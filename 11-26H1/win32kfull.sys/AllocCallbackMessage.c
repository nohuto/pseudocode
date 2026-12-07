/*
 * XREFs of ?AllocCallbackMessage@@YAPEAXKK_KPEAEH0@Z
 * Callers:
 *     ClientEventCallback
 *     fnHkINLPCBTCREATESTRUCT
 *     SfnCOPYGLOBALDATA
 *     SfnGETDBCSTEXTLENGTHS
 *     SfnIMECONTROL
 *     SfnINCNTOUTSTRING
 *     SfnINCNTOUTSTRINGNULL
 *     SfnINLPCREATESTRUCT
 *     SfnINLPHELPINFOSTRUCT
 *     SfnINLPHLPSTRUCT
 *     SfnINLPMDICREATESTRUCT
 *     SfnINPGESTURENOTIFYSTRUCT
 *     SfnINSTRING
 *     SfnINSTRINGNULL
 *     SfnPOPTINLPUINT
 *     SfnPOUTLPINT
 *     SfnPOWERBROADCAST
 *     SfnTOUCHHITTESTING
 *     xxxClientAddFontResourceW
 *     xxxClientExpandStringW
 *     xxxClientExtTextOutW
 *     xxxClientFindMnemChar
 *     xxxClientGetTextExtentPointW
 *     xxxClientLoadImage
 *     xxxClientLoadMenu
 *     xxxClientLoadStringW
 *     xxxClientLpkDrawTextEx
 *     xxxClientPSMTextOut
 * Callees:
 *     memset_0
 */

unsigned __int8 *__fastcall AllocCallbackMessage(
        int a1,
        unsigned int a2,
        __int64 a3,
        unsigned __int8 *a4,
        int a5,
        size_t Size)
{
  unsigned __int8 *v6; // rbx
  __int64 v7; // rdi
  unsigned int v8; // ebp
  ULONG_PTR v9; // rdx
  bool v10; // zf
  unsigned __int8 *result; // rax
  __int64 v12; // rax
  _QWORD *v13; // rsi
  ULONG_PTR RegionSize; // [rsp+50h] [rbp+18h] BYREF

  v6 = a4;
  if ( a2 )
  {
    v7 = ((a1 + 7) & 0xFFFFFFF8) + 8 * a2;
    v8 = (a1 + 7) & 0xFFFFFFF8;
    v9 = (a3 + 7LL * a2) & 0xFFFFFFFFFFFFFFF8uLL;
    RegionSize = v9;
    if ( v9 > 0x800 )
    {
      v12 = Win32AllocPoolWithQuotaZInit((unsigned int)v7, 1667461973LL);
      v6 = (unsigned __int8 *)v12;
      if ( v12 )
      {
        v13 = (_QWORD *)(v12 + 32);
        *(_QWORD *)(v12 + 32) = 0LL;
        if ( ZwAllocateVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, (PVOID *)(v12 + 32), 0LL, &RegionSize, 0x1000u, 4u) >= 0 )
        {
          *((_QWORD *)v6 + 2) = *v13;
          goto LABEL_13;
        }
        Win32FreePool(v6);
      }
    }
    else
    {
      if ( v7 + v9 <= Size )
      {
        memset_0(a4, 0, Size);
        goto LABEL_5;
      }
      v6 = (unsigned __int8 *)Win32AllocPoolWithQuotaZInit((unsigned int)(v9 + v7), 1667461973LL);
      if ( v6 )
      {
LABEL_5:
        v10 = a5 == 0;
        *((_QWORD *)v6 + 2) = &v6[v7];
        *((_QWORD *)v6 + 4) = 0LL;
        if ( !v10 )
        {
          *(_DWORD *)v6 = v7 + RegionSize;
LABEL_7:
          *((_DWORD *)v6 + 1) = RegionSize;
          result = v6;
          *((_DWORD *)v6 + 2) = 0;
          *((_DWORD *)v6 + 6) = v8;
          return result;
        }
LABEL_13:
        *(_DWORD *)v6 = v7;
        goto LABEL_7;
      }
    }
  }
  return 0LL;
}
