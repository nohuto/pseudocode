/*
 * XREFs of HalpDmaCvmMakeMdlDeviceShared
 * Callers:
 *     HalpDmaAllocateScatterMemory
 * Callees:
 *     HalpDmaCvmSetPageShareability
 */

__int64 __fastcall HalpDmaCvmMakeMdlDeviceShared(__int64 a1)
{
  bool v1; // zf
  __int64 v4; // rbp
  unsigned __int64 v5; // rdi
  unsigned __int64 v6; // rbx
  __int64 v7; // rcx
  int v8; // eax
  unsigned int v9; // r14d
  unsigned __int64 i; // rbp
  ULONG_PTR BugCheckParameter4; // rbx
  int v12; // eax
  __int64 v13; // [rsp+50h] [rbp+8h] BYREF

  v1 = *(_QWORD *)a1 == 0LL;
  v13 = 0LL;
  if ( !v1 )
  {
    return 3221225474LL;
  }
  v4 = qword_140FBBEA8;
  v5 = 0LL;
  v6 = (unsigned int)((*(_DWORD *)(a1 + 40) & 0xFFF) != 0) + (*(_DWORD *)(a1 + 40) >> 12);
  while ( 1 )
  {
    if ( v5 >= v6 )
    {
      return 0LL;
    }
    v7 = *(_QWORD *)(a1 + 8 * v5 + 48) << 12;
    if ( (v4 & v7) == 0 )
    {
      break;
    }
LABEL_8:
    ++v5;
  }
  HalpDmaCvmSetPageShareability(v7, 1LL, 1, &v13);
  v9 = v8;
  if ( v8 >= 0 )
  {
    *(_QWORD *)(a1 + 8 * v5 + 48) = v13 >> 12;
    goto LABEL_8;
  }
  for ( i = 0LL; i < v5; ++i )
  {
    BugCheckParameter4 = *(_QWORD *)(a1 + 8 * i + 48) << 12;
    HalpDmaCvmSetPageShareability(BugCheckParameter4, 1LL, 0, &v13);
    if ( v12 < 0 )
    {
      KeBugCheckEx(0xACu, 0x1000uLL, 0xEF08uLL, v12, BugCheckParameter4);
    }
    *(_QWORD *)(a1 + 8 * i + 48) = v13 >> 12;
  }
  return v9;
}
