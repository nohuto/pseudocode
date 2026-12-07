/*
 * XREFs of EtwTraceLifetimeAccum
 * Callers:
 *     <none>
 * Callees:
 *     ?GrepGetRegionPtrData@@YAKPEAVREGION@@KPEAU_RGNDATA@@@Z
 *     ?numRect@RGNCOREOBJ@@QEBAKXZ
 *     ?Win32AllocPoolImpl@@YAPEAX_K0K@Z
 *     _guard_dispatch_icall
 *     GreDeleteFastMutex
 *     McTemplateK0xqnqNR3_EtwWriteTransfer
 */

void __fastcall EtwTraceLifetimeAccum(__int64 a1, int a2, __int64 a3)
{
  int v6; // eax
  DWORD v7; // edi
  struct _RGNDATA *v8; // rax
  char *v9; // rbx
  __int64 v10; // r8
  REGION_CORE *v11; // [rsp+80h] [rbp+18h] BYREF

  if ( a3
    && (W32kEtwEnabledKeyword & 0x8000000000001000uLL) != 0
    && (unsigned __int8)(byte_1402ABDF8 - 1) > 2u
    && (qword_1402ABDE0 & 0x8000000000001000uLL) != 0
    && (qword_1402ABDE8 & 0x8000000000001000uLL) == qword_1402ABDE8 )
  {
    v11 = (REGION_CORE *)(a3 + 24);
    v6 = qword_1402ACAE8
       ? (*(__int64 (**)(void))(*qword_1402ACAE8 + 248LL))()
       : 16 * (unsigned int)RGNCOREOBJ::numRect(&v11);
    v7 = v6 + 32;
    if ( v6 != -32 )
    {
      v8 = (struct _RGNDATA *)Win32AllocPoolImpl(256LL, v7, 2037609301LL);
      v9 = (char *)v8;
      if ( v8 )
      {
        if ( (unsigned int)GrepGetRegionPtrData((struct REGION *)a3, v7, v8) )
        {
          if ( (Microsoft_Windows_Win32kEnableBits & 1) != 0 )
          {
            McTemplateK0xqnqNR3_EtwWriteTransfer((__int64)(v9 + 16), (const EVENT_DESCRIPTOR *)"5", v10, a1, a2);
          }
        }
        GreDeleteFastMutex(v9);
      }
    }
  }
}
