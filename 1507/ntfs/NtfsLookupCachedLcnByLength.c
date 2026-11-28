/*
 * XREFs of NtfsLookupCachedLcnByLength @ 0x1C00FC44C
 * Callers:
 *     NtfsAllocateClustersPriv @ 0x1C00B6740 (NtfsAllocateClustersPriv.c)
 *     NtfsInitializeMftZone @ 0x1C00FBFD0 (NtfsInitializeMftZone.c)
 * Callees:
 *     NtfsPositionCachedLcnByLength @ 0x1C00B5114 (NtfsPositionCachedLcnByLength.c)
 *     NtfsGetDelWindow @ 0x1C00B5784 (NtfsGetDelWindow.c)
 */

char __fastcall NtfsLookupCachedLcnByLength(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        char a4,
        __int64 a5,
        _QWORD *a6,
        _QWORD *a7,
        unsigned __int16 *a8)
{
  __int64 v9; // rdi
  char v10; // al
  unsigned __int16 v11; // r10
  char v12; // bl
  __int64 v13; // rdx
  __int64 v14; // r8
  unsigned __int16 v16; // ax
  _WORD *DelWindow; // rax
  __int64 v18; // [rsp+40h] [rbp+8h] BYREF

  v18 = a1;
  v9 = a2 + 4904;
  v10 = NtfsPositionCachedLcnByLength(a2, a3, &a5, 0LL, 1, (unsigned __int16 *)&v18);
  v11 = v18;
  v12 = v10;
  if ( !v10 )
  {
    v16 = *(_WORD *)(v9 + 54);
    if ( (unsigned __int16)v18 >= v16 )
    {
      if ( !a4 || !v16 )
        return v12;
      v11 = v16 - 1;
    }
    v12 = 1;
    if ( *(_WORD *)(*(_QWORD *)(v9 + 8) + 2LL * v11) == 0xFFFF )
    {
      DelWindow = (_WORD *)NtfsGetDelWindow(v9, v11, v11, 0, 0LL);
      if ( !*DelWindow )
        return 0;
      v11 = *DelWindow - 1;
    }
  }
  v13 = *(_QWORD *)v9;
  v14 = 3LL * *(unsigned __int16 *)(*(_QWORD *)(v9 + 8) + 2LL * v11);
  *a6 = *(_QWORD *)(*(_QWORD *)v9 + 24LL * *(unsigned __int16 *)(*(_QWORD *)(v9 + 8) + 2LL * v11));
  *a7 = *(_QWORD *)(v13 + 8 * v14 + 8);
  if ( a8 )
    *a8 = v11;
  return v12;
}
