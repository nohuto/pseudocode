/*
 * XREFs of NtfsDecideCorruption @ 0x1C016D398
 * Callers:
 *     NtfsCorruptLogDecideCorruptionBatch @ 0x1C01668E8 (NtfsCorruptLogDecideCorruptionBatch.c)
 *     NtfsProcessAttachedCorruptions @ 0x1C016F404 (NtfsProcessAttachedCorruptions.c)
 *     NtfsProcessPseudoCorruption @ 0x1C016F5AC (NtfsProcessPseudoCorruption.c)
 *     NtfsSpotFixCorruption @ 0x1C016FB98 (NtfsSpotFixCorruption.c)
 *     NtfsVerifyCorruption @ 0x1C0170DC4 (NtfsVerifyCorruption.c)
 *     NtfsRepairItem @ 0x1C01A09DC (NtfsRepairItem.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsPostCorruptionWorkItem @ 0x1C016F26C (NtfsPostCorruptionWorkItem.c)
 *     NtfsRemoveCorruptionLru @ 0x1C016F710 (NtfsRemoveCorruptionLru.c)
 *     NtfsTriggerFullChkdsk @ 0x1C0170548 (NtfsTriggerFullChkdsk.c)
 *     NtfsTriggerProactiveScan @ 0x1C01706D4 (NtfsTriggerProactiveScan.c)
 *     NtfsUninitializeCorruptionReference @ 0x1C0170A5C (NtfsUninitializeCorruptionReference.c)
 *     NtfsUntriggerProactiveScan @ 0x1C0170A8C (NtfsUntriggerProactiveScan.c)
 */

__int64 __fastcall NtfsDecideCorruption(__int64 a1, __int64 a2, __int64 *a3, int a4, int a5, __int64 a6, char a7)
{
  bool v8; // r14
  bool v9; // r12
  bool v10; // r15
  bool v11; // di
  __int64 v12; // r13
  __int16 v13; // ax
  __int16 v14; // ax
  __int16 v15; // ax
  __int16 v16; // ax
  __int16 v17; // ax
  __int64 v18; // r13
  bool v19; // zf
  int v20; // r14d
  unsigned int v21; // eax
  int v22; // edx
  char v24; // [rsp+30h] [rbp-48h]
  char v25; // [rsp+32h] [rbp-46h]
  char v26; // [rsp+34h] [rbp-44h]
  unsigned int v27; // [rsp+38h] [rbp-40h]

  v27 = 0;
  v26 = 0;
  v8 = 0;
  v9 = 0;
  v10 = 0;
  v25 = 0;
  v11 = 0;
  v24 = 0;
  v12 = *a3;
  if ( !ExIsResourceAcquiredSharedLite((PERESOURCE)(a2 + 6816)) )
  {
    ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 6816), 1u);
    v26 = 1;
  }
  ++*(_DWORD *)(a2 + 4LL * a4 + 7268);
  if ( a4 > 10 )
  {
    if ( a4 == 11 )
    {
LABEL_45:
      v24 = 1;
      v10 = 1;
      v25 = 1;
      v11 = 1;
      goto LABEL_46;
    }
    if ( a4 != 12 )
    {
      if ( a4 == 13 )
      {
        if ( a6 && a7 )
          NtfsUntriggerProactiveScan(a1, a2, a6);
        goto LABEL_47;
      }
      if ( a4 == 14 )
      {
        v8 = (*(_WORD *)(v12 + 2) & 0x1000) == 0;
        goto LABEL_47;
      }
      if ( a4 != 15 )
      {
        if ( a4 == 16 )
        {
LABEL_46:
          v8 = 1;
          goto LABEL_47;
        }
        if ( a4 != 17 )
          goto LABEL_47;
        goto LABEL_37;
      }
      v16 = *(_WORD *)(v12 + 2);
      if ( (v16 & 0x40) != 0 )
        goto LABEL_47;
      v10 = (v16 & 2) != 0;
      v25 = v10;
    }
    v11 = 1;
    v24 = 1;
    goto LABEL_47;
  }
  switch ( a4 )
  {
    case 10:
      v15 = *(_WORD *)(v12 + 2);
      if ( (v15 & 2) != 0 )
        v8 = (v15 & 0x1000) == 0;
      else
        v9 = (v15 & 4) != 0;
      goto LABEL_29;
    case 0:
      if ( (*(_WORD *)(v12 + 2) & 0x1000) == 0 )
      {
        v10 = (*(_WORD *)(v12 + 2) & 2) != 0;
        v25 = v10;
        v11 = v10;
        v24 = v10;
      }
      goto LABEL_47;
    case 1:
      NtfsRemoveCorruptionLru(a2, a3);
      v11 = (*(_BYTE *)(v12 + 2) & 2) != 0;
      v24 = v11;
      goto LABEL_47;
    case 2:
      v14 = *(_WORD *)(v12 + 2);
      if ( (v14 & 2) == 0 )
      {
LABEL_22:
        v9 = 1;
        goto LABEL_47;
      }
      if ( (v14 & 0x1000) != 0 )
        goto LABEL_47;
      v8 = 1;
LABEL_37:
      v10 = 1;
      v25 = 1;
LABEL_29:
      v11 = 1;
      v24 = 1;
      goto LABEL_47;
    case 3:
    case 4:
      if ( (*(_WORD *)(v12 + 2) & 0x1000) != 0 )
        goto LABEL_47;
      goto LABEL_45;
    case 6:
    case 7:
      goto LABEL_22;
  }
  if ( a4 != 9 )
    goto LABEL_47;
  v13 = *(_WORD *)(v12 + 2);
  if ( (v13 & 2) != 0 )
  {
    v8 = (v13 & 0x1000) == 0;
    goto LABEL_47;
  }
  if ( (v13 & 4) != 0 )
    goto LABEL_22;
LABEL_47:
  if ( !*(_WORD *)(v12 + 24) )
  {
    v11 = 0;
    v24 = 0;
    v10 = 0;
    v25 = 0;
    v9 = 0;
    v8 = 0;
  }
  if ( v9 )
  {
    v18 = a2;
    goto LABEL_59;
  }
  if ( v8 )
  {
    v17 = *(_WORD *)(v12 + 2);
    v18 = a2;
    if ( (v17 & 0x100) == 0 && ((v17 & 0x800) == 0 || (*(_DWORD *)(a2 + 6920) & 0x400) == 0) )
      goto LABEL_56;
LABEL_59:
    v20 = a1;
    v21 = NtfsTriggerFullChkdsk(a1, v18);
    goto LABEL_60;
  }
  v18 = a2;
LABEL_56:
  v19 = !v8;
  v20 = a1;
  if ( v19 )
    goto LABEL_61;
  v21 = NtfsTriggerProactiveScan(a1, v18, a6);
LABEL_60:
  v27 = v21;
LABEL_61:
  if ( v11 )
  {
    v11 = v24;
    if ( _InterlockedIncrement((volatile signed __int32 *)(v18 + 7064)) > 1000 )
      v11 = 0;
    v10 = v25;
  }
  v22 = v10 | (v11 ? 2 : 0);
  if ( v22 )
    NtfsPostCorruptionWorkItem(v20, v22, (_DWORD)a3, a4, a5, *(_DWORD *)(v18 + 6924));
  NtfsUninitializeCorruptionReference(a3);
  if ( v26 )
    ExReleaseResourceLite((PERESOURCE)(v18 + 6816));
  return v27;
}
