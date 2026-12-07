/*
 * XREFs of NtfsDecideCorruption
 * Callers:
 *     NtfsCorruptLogDecideCorruptionBatch
 *     NtfsProcessAttachedCorruptions
 *     NtfsProcessPseudoCorruption
 *     NtfsRepairItem
 *     NtfsSpotFixCorruption
 *     NtfsVerifyCorruption
 * Callees:
 *     NtfsPostCorruptionWorkItem
 *     NtfsRemoveCorruptionLru
 *     NtfsTriggerFullChkdsk
 *     NtfsTriggerProactiveScan
 *     NtfsUninitializeCorruptionReference
 *     NtfsUntriggerProactiveScan
 */

__int64 __fastcall NtfsDecideCorruption(__int64 a1, __int64 a2, __int64 *a3, int a4, int a5, __int64 *a6, char a7)
{
  bool v8; // r15
  bool v9; // si
  bool v10; // di
  __int64 v11; // r13
  __int16 v12; // ax
  char v13; // r8
  __int16 v14; // dx
  __int16 v15; // ax
  __int16 v16; // ax
  __int16 v17; // ax
  __int16 v18; // cx
  bool v19; // r14
  bool v20; // di
  __int16 v21; // ax
  __int64 v22; // rsi
  unsigned int v23; // eax
  unsigned int v24; // r15d
  int v25; // edx
  char v27; // [rsp+31h] [rbp-47h]
  bool v28; // [rsp+34h] [rbp-44h]

  v27 = 0;
  v8 = 0;
  v28 = 0;
  v9 = 0;
  v10 = 0;
  v11 = *a3;
  if ( !ExIsResourceAcquiredSharedLite((PERESOURCE)(a2 + 6800)) )
  {
    ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 6800), 1u);
    v27 = 1;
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
          {
            NtfsUntriggerProactiveScan(a1, a2, (__int64)a6);
          }
          break;
        case 14:
          v8 = (*(_WORD *)(v11 + 2) & 0x1000) == 0;
          break;
        case 15:
          v17 = *(_WORD *)(v11 + 2);
          v13 = 0;
          if ( (v17 & 0x40) == 0 )
          {
            v9 = (v17 & 2) != 0;
            v10 = 1;
          }
          goto LABEL_48;
        case 16:
          v8 = 1;
          break;
        default:
          v13 = 0;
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
      v16 = *(_WORD *)(v11 + 2);
      if ( (v16 & 2) != 0 )
      {
        v8 = (v16 & 0x1000) == 0;
      }
      else
      {
        v28 = (v16 & 4) != 0;
      }
LABEL_46:
      v10 = 1;
      goto LABEL_47;
    case 0:
      v15 = *(_WORD *)(v11 + 2);
      if ( (v15 & 0x1000) == 0 )
      {
        v9 = (v15 & 2) != 0;
      }
      v10 = v9;
      goto LABEL_47;
    case 1:
      NtfsRemoveCorruptionLru(a2, a3);
      v10 = (*(_BYTE *)(v11 + 2) & 2) != 0;
      goto LABEL_47;
    case 2:
      v14 = *(_WORD *)(v11 + 2);
      if ( (v14 & 2) != 0 )
      {
        v8 = (v14 & 0x1000) == 0;
        v13 = 0;
      }
      else
      {
        v13 = 1;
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
      v13 = v28;
      goto LABEL_48;
    }
    v12 = *(_WORD *)(v11 + 2);
    if ( (v12 & 2) != 0 )
    {
      v8 = (v12 & 0x1000) == 0;
      goto LABEL_47;
    }
    if ( (v12 & 4) == 0 )
    {
      goto LABEL_47;
    }
  }
  v13 = 1;
LABEL_48:
  v18 = *(_WORD *)(v11 + 24);
  v19 = v18 != 0 && v10;
  v20 = v18 != 0 && v9;
  if ( ((unsigned __int8)-(v18 != 0) & (unsigned __int8)v13) != 0 )
  {
    goto LABEL_55;
  }
  if ( (v8 & (unsigned __int8)-(v18 != 0)) == 0 )
  {
    v22 = a1;
    v24 = 0;
    goto LABEL_57;
  }
  v21 = *(_WORD *)(v11 + 2);
  if ( (v21 & 0x100) != 0 || (v21 & 0x800) != 0 && (*(_DWORD *)(a2 + 6904) & 0x400) != 0 )
  {
LABEL_55:
    v22 = a1;
    v23 = NtfsTriggerFullChkdsk(a1, a2);
  }
  else
  {
    v22 = a1;
    v23 = NtfsTriggerProactiveScan(a1, a2, a6);
  }
  v24 = v23;
LABEL_57:
  if ( v19 && _InterlockedIncrement(&dword_14009942C) > 50 )
  {
    v19 = 0;
  }
  v25 = (v19 ? 2 : 0) | v20;
  if ( v25 )
  {
    NtfsPostCorruptionWorkItem(v22, v25, (__int64)a3, a4, a5, *(_DWORD *)(a2 + 6908));
  }
  NtfsUninitializeCorruptionReference((__int64)a3);
  if ( v27 )
  {
    ExReleaseResourceLite((PERESOURCE)(a2 + 6800));
  }
  return v24;
}
