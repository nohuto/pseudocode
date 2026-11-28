/*
 * XREFs of NtfsDecideCorruption @ 0x1400BA7C0
 * Callers:
 *     NtfsProcessPseudoCorruption @ 0x1400B9740 (NtfsProcessPseudoCorruption.c)
 *     NtfsCorruptLogDecideCorruptionBatch @ 0x1400C6D54 (NtfsCorruptLogDecideCorruptionBatch.c)
 *     NtfsSpotFixCorruption @ 0x1400CB0E0 (NtfsSpotFixCorruption.c)
 *     NtfsRepairItem @ 0x1400EFACC (NtfsRepairItem.c)
 *     NtfsProcessAttachedCorruptions @ 0x1401BFB3C (NtfsProcessAttachedCorruptions.c)
 *     NtfsVerifyCorruption @ 0x1402873C0 (NtfsVerifyCorruption.c)
 * Callees:
 *     NtfsUninitializeCorruptionReference @ 0x1400BAB94 (NtfsUninitializeCorruptionReference.c)
 *     NtfsPostCorruptionWorkItem @ 0x1400CAC90 (NtfsPostCorruptionWorkItem.c)
 *     NtfsRemoveCorruptionLru @ 0x1400CAE7C (NtfsRemoveCorruptionLru.c)
 *     NtfsUntriggerProactiveScan @ 0x1400CB7D4 (NtfsUntriggerProactiveScan.c)
 *     NtfsTriggerProactiveScan @ 0x14026263C (NtfsTriggerProactiveScan.c)
 *     NtfsTriggerFullChkdsk @ 0x140262D0C (NtfsTriggerFullChkdsk.c)
 */

__int64 __fastcall NtfsDecideCorruption(__int64 a1, __int64 a2, __int64 *a3, int a4, int a5, __int64 a6, char a7)
{
  bool v8; // r15
  bool v9; // si
  bool v10; // di
  __int64 v11; // r13
  __int64 v12; // r8
  __int16 v13; // ax
  char v14; // r8
  __int16 v15; // dx
  __int16 v16; // ax
  __int16 v17; // ax
  __int16 v18; // ax
  __int16 v19; // cx
  bool v20; // r14
  bool v21; // di
  __int16 v22; // ax
  int v23; // esi
  unsigned int v24; // eax
  unsigned int v25; // r15d
  int v26; // edx
  char v28; // [rsp+31h] [rbp-47h]
  bool v29; // [rsp+34h] [rbp-44h]

  v28 = 0;
  v8 = 0;
  v29 = 0;
  v9 = 0;
  v10 = 0;
  v11 = *a3;
  if ( !ExIsResourceAcquiredSharedLite((PERESOURCE)(a2 + 6800)) )
  {
    ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 6800), 1u);
    v28 = 1;
  }
  ++*(_DWORD *)(a2 + 4LL * a4 + 7252);
  if ( a4 > 10 )
  {
    if ( a4 == 11 )
    {
      v8 = 1;
      v9 = 1;
    }
    else if ( a4 != 12 )
    {
      switch ( a4 )
      {
        case 13:
          if ( a6 && a7 )
            NtfsUntriggerProactiveScan(a1, a2, a6, 0LL);
          break;
        case 14:
          v8 = (*(_WORD *)(v11 + 2) & 0x1000) == 0;
          break;
        case 15:
          v18 = *(_WORD *)(v11 + 2);
          v14 = 0;
          if ( (v18 & 0x40) == 0 )
          {
            v9 = (v18 & 2) != 0;
            v10 = 1;
          }
          goto LABEL_48;
        case 16:
          v8 = 1;
          break;
        default:
          v14 = 0;
          if ( a4 == 17 )
          {
            v9 = 1;
            v10 = 1;
          }
          goto LABEL_48;
      }
      goto LABEL_47;
    }
    goto LABEL_46;
  }
  switch ( a4 )
  {
    case 10:
      v17 = *(_WORD *)(v11 + 2);
      if ( (v17 & 2) != 0 )
        v8 = (v17 & 0x1000) == 0;
      else
        v29 = (v17 & 4) != 0;
LABEL_46:
      v10 = 1;
      goto LABEL_47;
    case 0:
      v16 = *(_WORD *)(v11 + 2);
      if ( (v16 & 0x1000) == 0 )
        v9 = (v16 & 2) != 0;
      v10 = v9;
      goto LABEL_47;
    case 1:
      NtfsRemoveCorruptionLru(a2, a3, v12, 0LL);
      v10 = (*(_BYTE *)(v11 + 2) & 2) != 0;
      goto LABEL_47;
    case 2:
      v15 = *(_WORD *)(v11 + 2);
      if ( (v15 & 2) != 0 )
      {
        v8 = (v15 & 0x1000) == 0;
        v14 = 0;
      }
      else
      {
        v14 = 1;
      }
      v9 = v8;
      v10 = v8;
      goto LABEL_48;
    case 3:
    case 4:
      v9 = (*(_WORD *)(v11 + 2) & 0x1000) == 0;
      v10 = v9;
      v8 = v9;
      goto LABEL_47;
  }
  if ( a4 != 6 && a4 != 7 )
  {
    if ( a4 != 9 )
    {
LABEL_47:
      v14 = v29;
      goto LABEL_48;
    }
    v13 = *(_WORD *)(v11 + 2);
    if ( (v13 & 2) != 0 )
    {
      v8 = (v13 & 0x1000) == 0;
      goto LABEL_47;
    }
    if ( (v13 & 4) == 0 )
      goto LABEL_47;
  }
  v14 = 1;
LABEL_48:
  v19 = *(_WORD *)(v11 + 24);
  v20 = v19 != 0 && v10;
  v21 = v19 != 0 && v9;
  if ( ((unsigned __int8)-(v19 != 0) & (unsigned __int8)v14) != 0 )
    goto LABEL_55;
  if ( (v8 & (unsigned __int8)-(v19 != 0)) == 0 )
  {
    v23 = a1;
    v25 = 0;
    goto LABEL_57;
  }
  v22 = *(_WORD *)(v11 + 2);
  if ( (v22 & 0x100) != 0 || (v22 & 0x800) != 0 && (*(_DWORD *)(a2 + 6904) & 0x400) != 0 )
  {
LABEL_55:
    v23 = a1;
    v24 = NtfsTriggerFullChkdsk(a1, a2);
  }
  else
  {
    v23 = a1;
    v24 = NtfsTriggerProactiveScan(a1, a2, a6);
  }
  v25 = v24;
LABEL_57:
  if ( v20 && _InterlockedIncrement(&dword_14009942C) > 50 )
    v20 = 0;
  v26 = (v20 ? 2 : 0) | v21;
  if ( v26 )
    NtfsPostCorruptionWorkItem(v23, v26, (_DWORD)a3, a4, a5, *(_DWORD *)(a2 + 6908));
  NtfsUninitializeCorruptionReference(a3);
  if ( v28 )
    ExReleaseResourceLite((PERESOURCE)(a2 + 6800));
  return v25;
}
