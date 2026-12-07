/*
 * XREFs of MiCheckLargePageOk
 * Callers:
 *     MiInitNucleus
 * Callees:
 *     MI_IS_PHYSICAL_ADDRESS
 *     MiCheckLargePageSystemImage
 *     MiVerifyLargeSectionLayout
 *     RtlImageNtHeaderEx
 */

__int64 __fastcall MiCheckLargePageOk(ULONG_PTR BugCheckParameter2)
{
  __int64 **v1; // r14
  ULONG_PTR v2; // rdi
  unsigned int v3; // esi
  __int64 *v5; // rbp
  int v6; // eax
  unsigned int v7; // ecx
  __int64 v8; // rcx
  _QWORD *v9; // r14
  __int64 i; // rsi
  void *v11; // rbp
  _QWORD *v13; // rsi
  int j; // ebp
  unsigned __int64 v15; // rdi
  int v16; // eax
  PIMAGE_NT_HEADERS OutHeaders; // [rsp+50h] [rbp+8h] BYREF

  v1 = *(__int64 ***)(BugCheckParameter2 + 16);
  LODWORD(v2) = 0;
  v3 = 0;
  do
  {
    while ( 1 )
    {
      v5 = v1[6];
      v6 = MI_IS_PHYSICAL_ADDRESS((unsigned __int64)v5);
      v7 = v2 + 1;
      if ( !v6 )
      {
        v7 = v2;
      }
      v2 = v7;
      v8 = (__int64)v5 + *((unsigned int *)v1 + 16);
      if ( v3 )
      {
        break;
      }
      PsNtosImageBase = v5;
      v3 = 1;
      v1 = (__int64 **)*v1;
      PsNtosImageEnd = v8;
    }
    ++v3;
    PsHalImageBase = v5;
    v1 = (__int64 **)*v1;
    PsHalImageEnd = v8;
  }
  while ( v3 < 2 );
  v9 = *(_QWORD **)(BugCheckParameter2 + 16);
  for ( i = 0LL; !(_DWORD)i; i = 1LL )
  {
    v11 = (void *)v9[6];
    stru_140E2D510.SchedulerApc.Reserved[i] = v9;
    OutHeaders = 0LL;
    RtlImageNtHeaderEx(1u, v11, 0LL, &OutHeaders);
    if ( OutHeaders->OptionalHeader.SectionAlignment != 4096 )
    {
      KeBugCheckEx(0x1Au, 0x3030307uLL, BugCheckParameter2, OutHeaders->OptionalHeader.SectionAlignment, 0LL);
    }
    MiVerifyLargeSectionLayout((ULONG_PTR)v11);
    v9 = (_QWORD *)*v9;
  }
  if ( !(_DWORD)v2 )
  {
    return 0LL;
  }
  if ( (_DWORD)v2 != 1 )
  {
    KeBugCheckEx(0x1Au, 0x3030302uLL, BugCheckParameter2, v2, 0LL);
  }
  v13 = *(_QWORD **)(BugCheckParameter2 + 16);
  for ( j = 0; !j; j = 1 )
  {
    v15 = v13[6];
    if ( (unsigned int)MI_IS_PHYSICAL_ADDRESS(v15) != 1 )
    {
      v16 = MI_IS_PHYSICAL_ADDRESS(v15);
      KeBugCheckEx(0x1Au, 0x3030304uLL, BugCheckParameter2, v15, v16);
    }
    if ( ((v15 + 0x1FFFFF) & 0xFFFFFFFFFFE00000uLL) != v15 )
    {
      KeBugCheckEx(0x1Au, 0x3030306uLL, BugCheckParameter2, v15, 0LL);
    }
    MiCheckLargePageSystemImage(BugCheckParameter2, (__int64)v13);
    v13 = (_QWORD *)*v13;
  }
  MiFlags |= 4uLL;
  return 1LL;
}
