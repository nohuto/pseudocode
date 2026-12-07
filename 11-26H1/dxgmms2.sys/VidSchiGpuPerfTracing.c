/*
 * XREFs of ?VidSchiGpuPerfTracing@@YAXPEAU_VIDSCH_NODE@@@Z
 * Callers:
 *     ?VidSchiNodePerfTracingThread@@YAXPEAX@Z
 * Callees:
 *     ?DdiQueryAdapterInfo@DXGADAPTER@@QEAAJPEAU_DXGKARG_QUERYADAPTERINFO@@@Z
 *     __security_check_cookie
 *     McTemplateK0xqxxxxqxqxx_EtwWriteTransfer
 *     RtlULongLongMult
 */

void __fastcall VidSchiGpuPerfTracing(struct _VIDSCH_NODE *a1)
{
  __int64 v1; // rdi
  LARGE_INTEGER PerformanceCounter; // rbx
  int v4; // ecx
  int v5; // esi
  LARGE_INTEGER v6; // rax
  unsigned __int64 v7; // rcx
  unsigned __int64 v8; // r9
  ULONGLONG v9; // rbx
  int v10; // [rsp+70h] [rbp-90h] BYREF
  ULONGLONG pullResult; // [rsp+78h] [rbp-88h] BYREF
  _DXGKARG_QUERYADAPTERINFO v12; // [rsp+80h] [rbp-80h] BYREF
  _OWORD v13[2]; // [rsp+B0h] [rbp-50h] BYREF
  __int128 v14; // [rsp+D0h] [rbp-30h]
  unsigned int v15; // [rsp+E0h] [rbp-20h]
  char v16; // [rsp+E4h] [rbp-1Ch]
  __int128 v17; // [rsp+E8h] [rbp-18h] BYREF
  __int128 v18; // [rsp+F8h] [rbp-8h]
  _QWORD v19[2]; // [rsp+108h] [rbp+8h] BYREF

  v1 = *((_QWORD *)a1 + 3);
  *((_DWORD *)&v12.Type + 1) = 0;
  memset(v19, 0, 12);
  v17 = 0LL;
  v15 = 0;
  v18 = 0LL;
  v16 = 0;
  memset(v13, 0, sizeof(v13));
  *(&v12.InputDataSize + 1) = 0;
  *(_QWORD *)&v12.Flags.0 = 0LL;
  v14 = 0LL;
  HIDWORD(v12.hKmdProcessHandle) = 0;
  PerformanceCounter = KeQueryPerformanceCounter(0LL);
  v4 = *((_DWORD *)a1 + 1);
  v12.Type = DXGKQAITYPE_NODEPERFDATA;
  v10 = v4;
  v12.pInputData = &v10;
  v12.pOutputData = &v17;
  v12.InputDataSize = 4;
  v12.OutputDataSize = 44;
  v5 = DXGADAPTER::DdiQueryAdapterInfo(*(DXGADAPTER **)(v1 + 16), &v12);
  if ( v5 >= 0 )
  {
    v10 = 0;
    v12.pInputData = &v10;
    v12.Type = DXGKQAITYPE_ADAPTERPERFDATA;
    v12.pOutputData = v13;
    v12.InputDataSize = 4;
    v12.OutputDataSize = 53;
    v5 = DXGADAPTER::DdiQueryAdapterInfo(*(DXGADAPTER **)(v1 + 16), &v12);
  }
  v6 = KeQueryPerformanceCounter(0LL);
  if ( v5 >= 0 && (byte_14008C2C4 & 0x40) != 0 )
  {
    pullResult = 0LL;
    if ( RtlULongLongMult(v6.QuadPart - PerformanceCounter.QuadPart, 0x3E8uLL, &pullResult) >= 0 )
    {
      v9 = pullResult / v8;
    }
    else
    {
      v9 = 1000 * (v7 / v8) + 1000 * (v7 % v8) / v8;
    }
    McTemplateK0xqxxxxqxqxx_EtwWriteTransfer(
      *((unsigned __int16 *)a1 + 2),
      DWORD2(v14),
      v15,
      *(_QWORD *)(*(_QWORD *)(v1 + 16) + 412LL),
      *((unsigned __int16 *)a1 + 3),
      *(_QWORD *)&v13[0],
      HIDWORD(v14),
      v15,
      DWORD2(v14),
      *((unsigned __int16 *)a1 + 2),
      (_QWORD)v17,
      DWORD2(v18),
      *(_QWORD *)((char *)v19 + 4),
      v9);
  }
}
