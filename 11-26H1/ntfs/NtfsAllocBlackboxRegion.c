/*
 * XREFs of NtfsAllocBlackboxRegion @ 0x1400E01DC
 * Callers:
 *     NtfsPutBlackboxRecord @ 0x14026C060 (NtfsPutBlackboxRecord.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsFreeBlackboxRegion @ 0x1400E0400 (NtfsFreeBlackboxRegion.c)
 *     NtfsWriteBlackboxRegion @ 0x140288B1C (NtfsWriteBlackboxRegion.c)
 */

__int64 __fastcall NtfsAllocBlackboxRegion(__int64 a1, _WORD *a2, _WORD *a3)
{
  char v5; // r14
  __int16 v6; // r12
  int v7; // r15d
  signed int v8; // edi
  _WORD *v9; // rbx
  unsigned int v10; // r8d
  __int64 i; // rax
  unsigned __int16 v12; // cx
  __int64 v13; // rcx
  _QWORD *v14; // rax
  unsigned __int16 v15; // dx
  __int16 v16; // dx
  unsigned __int16 v17; // cx
  signed int v18; // eax
  __int16 v19; // cx
  __int64 Src; // [rsp+78h] [rbp+20h] BYREF

  v5 = 0;
  v6 = 0;
  LOWORD(v7) = 0;
  v8 = 0;
  v9 = 0LL;
  if ( !*(_WORD *)(a1 + 2) )
  {
    v8 = -1073741811;
    if ( !NtfsStatusDebugFlags )
      goto LABEL_27;
    v10 = 4653468;
    goto LABEL_4;
  }
  ExAcquireFastMutex(&FastMutex);
  v5 = 1;
  for ( i = qword_140099DA0; (__int64 *)i != &qword_140099DA0; i = *(_QWORD *)i )
  {
    v12 = *(_WORD *)(i + 18);
    if ( v12 >= *(_WORD *)(a1 + 2) && (!v9 || v9[9] > v12) )
      v9 = (_WORD *)i;
  }
  if ( v9 )
  {
    v13 = *(_QWORD *)v9;
    v14 = (_QWORD *)*((_QWORD *)v9 + 1);
    if ( *(_WORD **)(*(_QWORD *)v9 + 8LL) != v9 || (_WORD *)*v14 != v9 )
      __fastfail(3u);
    *v14 = v13;
    *(_QWORD *)(v13 + 8) = v14;
    ExReleaseFastMutex(&FastMutex);
    v5 = 0;
    v6 = v9[8];
    v7 = *(unsigned __int16 *)(a1 + 2);
    v15 = v9[9];
    if ( v15 - v7 <= 64 )
    {
      LOWORD(v7) = v9[9];
      v19 = v15 + v6;
      if ( (unsigned __int16)(v15 + v6) >= (unsigned __int16)word_140099D98 )
        v19 = 0;
      *(_WORD *)(a1 + 4) = v19;
      ExFreePoolWithTag(v9, 0);
    }
    else
    {
      v16 = v15 - v7;
      *(_WORD *)(a1 + 4) = v7 + v6;
      v9[8] = v7 + v6;
      v9[9] = v16;
      Src = 0LL;
      v17 = v16 + v7 + v6;
      if ( v17 >= (unsigned __int16)word_140099D98 )
        v17 = 0;
      WORD2(Src) = v17;
      v8 = NtfsWriteBlackboxRegion(&Src);
      if ( v8 < 0 )
      {
        v9[8] = v6;
        v9[9] += v7;
      }
      v18 = NtfsFreeBlackboxRegion(v9);
      if ( v8 >= 0 )
        v8 = v18;
    }
  }
  else
  {
    v8 = -1073741670;
    if ( NtfsStatusDebugFlags )
    {
      v10 = 4653495;
LABEL_4:
      NtfsStatusTraceAndDebugInternal(0LL, v8, v10);
    }
  }
LABEL_27:
  if ( v5 )
    ExReleaseFastMutex(&FastMutex);
  if ( v8 >= 0 )
  {
    *a2 = v6;
    *a3 = v7;
  }
  return (unsigned int)v8;
}
