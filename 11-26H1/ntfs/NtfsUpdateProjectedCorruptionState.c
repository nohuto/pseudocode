/*
 * XREFs of NtfsUpdateProjectedCorruptionState @ 0x140245564
 * Callers:
 *     NtfsSetVolumeInformationFlags @ 0x140035B04 (NtfsSetVolumeInformationFlags.c)
 *     NtfsCorruptLogDeleteRecords @ 0x1400C70D8 (NtfsCorruptLogDeleteRecords.c)
 *     NtfsCorruptLogPutRecord @ 0x1400C79D0 (NtfsCorruptLogPutRecord.c)
 *     NtfsMountVolume @ 0x1401DAEC8 (NtfsMountVolume.c)
 *     NtfsUpdateCorruptionHandlingVolumeSetting @ 0x140245380 (NtfsUpdateCorruptionHandlingVolumeSetting.c)
 * Callees:
 *     NtfsComputeCorruptionActionState @ 0x1400C9D54 (NtfsComputeCorruptionActionState.c)
 *     NtfsSendVolumeCorruptionActionEvent @ 0x14025BE2C (NtfsSendVolumeCorruptionActionEvent.c)
 *     NtfsSendGlobalCorruptionActionEvent @ 0x14028C48C (NtfsSendGlobalCorruptionActionEvent.c)
 */

void __fastcall NtfsUpdateProjectedCorruptionState(__int64 a1, __int64 a2)
{
  char v3; // r15
  char v4; // r13
  struct _ERESOURCE *v5; // r12
  unsigned int v6; // edi
  int v7; // edx
  unsigned int v8; // ebx
  int v9; // eax
  char v10; // dl
  int v11; // r8d
  int v12; // r9d
  int v13; // r10d
  int v14; // r11d
  int v15; // r13d
  int v16; // r11d
  int v17; // edx
  int v18; // ebx
  int v19; // eax
  int v20; // eax
  __int64 v21; // rcx
  int v22; // eax
  unsigned int v23; // ebx
  unsigned int v24; // ebx
  unsigned int v25; // ebx

  v3 = 0;
  v4 = 0;
  v5 = (struct _ERESOURCE *)(a2 + 6800);
  if ( !ExIsResourceAcquiredSharedLite((PERESOURCE)(a2 + 6800)) )
  {
    ExAcquireResourceExclusiveLite(v5, 1u);
    v3 = 1;
  }
  v6 = *(_DWORD *)(a2 + 6912);
  v7 = *(_DWORD *)(a2 + 4);
  if ( (v7 & 0x8000823) != 1 || (v7 & 0x10000000) == 0 || (v7 & 0x2000000) != 0 || (v7 & 4) != 0 )
  {
    v8 = 0;
    goto LABEL_5;
  }
  v8 = *(_DWORD *)(a2 + 6908);
  v22 = *(_DWORD *)(a2 + 6904);
  if ( (v22 & 0x1000) != 0 && (v8 & 0xE) != 0 )
  {
    v23 = v8 & 0xFFFFFFF1;
LABEL_52:
    if ( (v23 & 7) == 0 )
      v23 &= ~0x10u;
    v8 = v23 | 0x11;
    goto LABEL_5;
  }
  if ( (v22 & 0x8000) != 0 && (v8 & 8) != 0 )
  {
    v24 = v8 & 0xFFFFFFF7;
    if ( (v24 & 7) == 0 )
      v24 &= ~0x10u;
    v8 = v24 | 0x14;
  }
  if ( (v22 & 0x4000) != 0 && (v8 & 4) != 0 )
  {
    v25 = v8 & 0xFFFFFFFB;
    if ( (v25 & 7) == 0 )
      v25 &= ~0x10u;
    v8 = v25 | 0x11;
  }
  if ( (v22 & 0x2000) != 0 && (v8 & 2) != 0 )
  {
    v23 = v8 & 0xFFFFFFFD;
    goto LABEL_52;
  }
LABEL_5:
  if ( v8 != v6 )
  {
    *(_DWORD *)(a2 + 6912) = v8;
    v9 = NtfsComputeCorruptionActionState(v8);
    if ( v9 != v14 )
    {
      *(_DWORD *)(a2 + 6916) = v9;
      if ( v13 == 1 && v11 && !v12 && (v10 & 4) == 0 )
        NtfsSendVolumeCorruptionActionEvent(a1, a2);
    }
    if ( (*(_DWORD *)(a2 + 4) & 0x4000000) != 0 )
    {
      v6 &= 0xFFFFFFFC;
      if ( (v6 & 7) == 0 )
        v6 &= ~0x10u;
    }
    if ( (*(_DWORD *)(a2 + 4) & 0x4000000) != 0 )
    {
      v8 &= 0xFFFFFFFC;
      if ( (v8 & 7) == 0 )
        v8 &= ~0x10u;
    }
    if ( v8 != v6 )
    {
      ExAcquireResourceExclusiveLite(&stru_1400995C0, 1u);
      v15 = dword_140099640;
      dword_140099628 = (v8 & 1) + dword_140099628 - (v6 & 1);
      dword_14009962C = ((v8 >> 1) & 1) + dword_14009962C - ((v6 >> 1) & 1);
      v16 = dword_140099630 - ((v6 >> 2) & 1) + ((v8 >> 2) & 1);
      dword_140099630 = v16;
      v17 = dword_140099634 - ((v6 >> 3) & 1) + ((v8 >> 3) & 1);
      dword_140099634 = v17;
      v18 = dword_140099638 - ((v6 >> 4) & 1) + ((v8 >> 4) & 1);
      dword_140099638 = v18;
      v19 = dword_140099628 != 0;
      if ( dword_14009962C )
        v19 |= 2u;
      if ( v16 )
        v19 |= 4u;
      if ( v17 )
        v19 |= 8u;
      if ( v18 )
        v19 |= 0x10u;
      if ( v19 != dword_14009963C )
      {
        dword_14009963C = v19;
        v20 = NtfsComputeCorruptionActionState(v19);
        if ( v20 != v15 )
        {
          dword_140099640 = v20;
          if ( !dword_140099650 )
            NtfsSendGlobalCorruptionActionEvent(v21);
        }
      }
      v4 = 1;
    }
  }
  if ( v4 )
    ExReleaseResourceLite(&stru_1400995C0);
  if ( v3 )
    ExReleaseResourceLite(v5);
}
