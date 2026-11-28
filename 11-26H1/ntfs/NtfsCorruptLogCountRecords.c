/*
 * XREFs of NtfsCorruptLogCountRecords @ 0x1400C6B10
 * Callers:
 *     NtfsCorruptLogDeleteRecords @ 0x1400C70D8 (NtfsCorruptLogDeleteRecords.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsCorruptLogSkipRecord @ 0x1400C81B4 (NtfsCorruptLogSkipRecord.c)
 */

__int64 __fastcall NtfsCorruptLogCountRecords(__int64 a1, int a2, __int64 a3, unsigned __int64 a4, int *a5)
{
  unsigned __int64 v5; // r11
  unsigned __int64 v7; // rbp
  unsigned __int64 v8; // rdx
  unsigned __int64 v9; // r10
  unsigned __int64 v10; // rcx
  int v11; // esi
  unsigned int v12; // r8d
  unsigned __int64 v14; // rax
  unsigned __int64 v15; // rcx
  unsigned int v16; // ebx
  unsigned int v17; // r8d
  int v18; // edi
  __int64 v19; // [rsp+50h] [rbp+8h] BYREF

  v19 = a1;
  v5 = *(unsigned __int16 *)(a3 + 46);
  v7 = *(_QWORD *)(a3 + 56);
  v8 = (unsigned int)(*(_DWORD *)(a3 + 4) + 5);
  v9 = HIWORD(a4);
  v10 = v5 - HIWORD(a4);
  v19 = 0LL;
  v11 = a3;
  if ( HIWORD(a4) >= v5 )
    v10 = HIWORD(a4) - v5;
  if ( v10 <= v8 )
  {
    if ( v9 < v5 )
      goto LABEL_5;
  }
  else if ( v9 > v5 )
  {
LABEL_5:
    if ( !NtfsStatusDebugFlags )
      return 3221226021LL;
    v12 = 4395485;
LABEL_7:
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0000225, v12);
    return 3221226021LL;
  }
  if ( v9 == v5 && (a4 & 0xFFFFFFFFFFFFLL) < (*(_QWORD *)(a3 + 40) & 0xFFFFFFFFFFFFuLL) )
    goto LABEL_5;
  v14 = HIWORD(v7);
  if ( HIWORD(v7) >= v9 )
    v15 = v14 - v9;
  else
    v15 = v9 - v14;
  if ( v15 <= v8 )
  {
    if ( v14 < v9 )
      goto LABEL_5;
  }
  else if ( v14 > v9 )
  {
    goto LABEL_5;
  }
  if ( v14 == v9 )
  {
    LODWORD(v15) = v7;
    if ( (v7 & 0xFFFFFFFFFFFFLL) < (a4 & 0xFFFFFFFFFFFFLL) )
      goto LABEL_5;
  }
  v16 = NtfsCorruptLogSkipRecord(v15, a2, a3, a4, (__int64)&v19);
  if ( (v16 & 0x80000000) == 0 )
  {
    v18 = 1;
    while ( v19 != v7 )
    {
      v16 = NtfsCorruptLogSkipRecord((unsigned int)&v19, a2, v11, v19, (__int64)&v19);
      if ( (v16 & 0x80000000) != 0 )
      {
        if ( NtfsStatusDebugFlags
          && v16 < 0xFFFFFFED
          && v16 != -1073741802
          && v16 != -1073741807
          && v16 + 2147483643 > 1
          && v16 != -1073741608 )
        {
          v17 = 4395541;
          goto LABEL_32;
        }
        return v16;
      }
      ++v18;
    }
    *a5 = v18;
    if ( NtfsStatusDebugFlags && v16 != 294 && v16 && v16 - 298 > 1 && v16 != 259 )
    {
      v17 = 4395563;
      goto LABEL_32;
    }
  }
  else
  {
    if ( v16 == -1073739766 )
    {
      if ( !NtfsStatusDebugFlags )
        return 3221226021LL;
      v12 = 4395511;
      goto LABEL_7;
    }
    if ( NtfsStatusDebugFlags
      && v16 < 0xFFFFFFED
      && v16 != -1073741802
      && v16 != -1073741807
      && v16 + 2147483643 > 1
      && v16 != -1073741608 )
    {
      v17 = 4395515;
LABEL_32:
      NtfsStatusTraceAndDebugInternal(0LL, v16, v17);
    }
  }
  return v16;
}
