/*
 * XREFs of NtfsCompactCachedRuns @ 0x140140FE0
 * Callers:
 *     NtfsInsertCachedLcn @ 0x14013E330 (NtfsInsertCachedLcn.c)
 *     NtfsInsertCachedLcnAtIndex @ 0x14013F3A0 (NtfsInsertCachedLcnAtIndex.c)
 *     NtfsRemoveCachedLcn @ 0x1401414A0 (NtfsRemoveCachedLcn.c)
 *     NtfsDeleteCachedLcnAtIndex @ 0x140142130 (NtfsDeleteCachedLcnAtIndex.c)
 *     NtfsAddDelWindow @ 0x140142720 (NtfsAddDelWindow.c)
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredMsgKM @ 0x1400073C0 (MicrosoftTelemetryAssertTriggeredMsgKM.c)
 *     memmove @ 0x14005A340 (memmove.c)
 */

unsigned __int64 __fastcall NtfsCompactCachedRuns(
        __int64 a1,
        __int64 a2,
        unsigned __int16 a3,
        unsigned __int16 a4,
        char a5)
{
  __int64 v7; // r14
  unsigned __int16 v8; // r15
  __int64 v9; // rax
  unsigned __int16 v10; // bx
  __int64 v11; // r11
  __int64 v12; // rax
  unsigned __int16 v13; // dx
  _WORD *v14; // rcx
  unsigned __int16 v15; // r8
  unsigned __int16 *v16; // rbp
  __int64 v17; // rax
  unsigned __int16 v18; // si
  __int64 v19; // r9
  __int64 v20; // rcx
  __int16 v21; // r8
  __int64 v22; // rcx
  int v23; // edi
  unsigned int v24; // eax
  unsigned __int16 v25; // di
  __int64 v26; // rcx
  __int64 v27; // rbx
  int v28; // edx
  unsigned __int64 result; // rax
  __int64 v30; // rcx
  unsigned __int16 v31; // r14
  __int64 v32; // r15
  __int64 v33; // rdi
  __int64 v34; // rax
  unsigned __int16 v35; // di
  __int64 v36; // r12
  int v37; // edx
  unsigned int v38; // eax
  unsigned __int16 v39; // dx
  __int64 v40; // rax
  __int64 v41; // rcx
  __int16 v42; // [rsp+50h] [rbp+8h]

  v42 = -1;
  v7 = 32LL;
  v8 = -1;
  v9 = 32LL;
  v10 = -1;
  if ( !a5 )
    v9 = 40LL;
  v11 = *(_QWORD *)(v9 + a2);
  v12 = 64LL;
  if ( !a5 )
    v12 = 66LL;
  v13 = 1;
  v14 = (_WORD *)(v11 + 4);
  v15 = *(_WORD *)(v12 + a2);
  if ( v15 > 1u )
  {
    do
    {
      if ( v10 <= 1u )
        break;
      if ( (*(v14 - 2) > a4 || v14[1] < a3) && (unsigned __int16)(*v14 + ~*(v14 - 1)) < v10 )
      {
        v10 = *v14 + ~*(v14 - 1);
        v8 = v13;
      }
      ++v13;
      v14 += 2;
    }
    while ( v13 < v15 );
    v42 = v8;
  }
  v16 = (unsigned __int16 *)(v11 + 4LL * v8);
  v17 = *(v16 - 1) + 1LL;
  if ( a5 )
  {
    memmove(
      (void *)(*(_QWORD *)(a2 + 8) + 24LL * *(v16 - 2)),
      (const void *)(*(_QWORD *)(a2 + 8) + 24 * v17),
      24LL * v10);
    v31 = 0;
    if ( v10 )
    {
      v32 = 0LL;
      do
      {
        v33 = *(v16 - 2);
        v34 = v32 + v33;
        v35 = v31 + v33;
        v36 = *(unsigned __int16 *)(*(_QWORD *)(a2 + 8) + 24 * v34 + 16);
        if ( (unsigned __int16)v36 >= *(_WORD *)(a2 + 60) )
          MicrosoftTelemetryAssertTriggeredMsgKM((__int64)"LenIndex < CachedRuns->Avail");
        if ( v35 != 0xFFFF && v35 >= *(_WORD *)(a2 + 60) )
          MicrosoftTelemetryAssertTriggeredMsgKM((__int64)"(LcnIndex >= NTFS_CACHED_RUNS_LOWEST_SPECIAL_INDEX) || (LcnInd"
                                                          "ex < CachedRuns->Avail)");
        ++v31;
        ++v32;
        *(_WORD *)(*(_QWORD *)(a2 + 16) + 2 * v36) = v35;
      }
      while ( v31 < v10 );
      v8 = v42;
    }
    v37 = *(v16 - 1);
    v38 = v37 + 1;
    v39 = v37 + 1;
    if ( (unsigned __int16)(*(v16 - 2) + v10) >= v38 )
      v39 = *(v16 - 2) + v10;
    for ( ; v39 < *v16; *(_QWORD *)(*(_QWORD *)(a2 + 8) + 8 * v41 + 8) = 0LL )
    {
      v40 = v39++;
      v41 = 3 * v40;
      *(_WORD *)(*(_QWORD *)(a2 + 8) + 8 * v41 + 16) = -1;
    }
    v7 = 32LL;
  }
  else
  {
    memmove(
      (void *)(*(_QWORD *)(a2 + 16) + 2LL * *(v16 - 2)),
      (const void *)(*(_QWORD *)(a2 + 16) + 2 * v17),
      2LL * v10);
    v18 = 0;
    if ( v10 )
    {
      v19 = 0LL;
      do
      {
        v20 = *(v16 - 2);
        v21 = v18 + v20;
        v22 = v19 + v20;
        ++v18;
        ++v19;
        *(_WORD *)(*(_QWORD *)(a2 + 8) + 24LL * *(unsigned __int16 *)(*(_QWORD *)(a2 + 16) + 2 * v22) + 16) = v21;
      }
      while ( v18 < v10 );
    }
    v23 = *(v16 - 1);
    v24 = v23 + 1;
    v25 = v23 + 1;
    if ( (unsigned __int16)(*(v16 - 2) + v10) >= v24 )
      v25 = *(v16 - 2) + v10;
    for ( ; v25 < *v16; *(_WORD *)(*(_QWORD *)(a2 + 16) + 2 * v26) = -1 )
    {
      if ( v25 >= *(_WORD *)(a2 + 60) )
        MicrosoftTelemetryAssertTriggeredMsgKM((__int64)"LenIndex < CachedRuns->Avail");
      v26 = v25++;
    }
  }
  *(v16 - 2) += v10;
  v27 = 64LL;
  *(v16 - 1) = v16[1];
  if ( !a5 )
    v27 = 66LL;
  v28 = *(unsigned __int16 *)(v27 + a2);
  result = (unsigned int)(v28 - 1);
  if ( v8 < (int)result )
  {
    if ( !a5 )
      v7 = 40LL;
    v30 = *(_QWORD *)(v7 + a2) + 4LL * v8;
    result = (unsigned __int64)memmove((void *)v30, (const void *)(v30 + 4), 4LL * (v28 - v8 - 1));
  }
  --*(_WORD *)(v27 + a2);
  return result;
}
