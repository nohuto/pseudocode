/*
 * XREFs of NtfsUpdateProjectedCorruptionState @ 0x1C0109138
 * Callers:
 *     NtfsSetVolumeInformationFlags @ 0x1C0022024 (NtfsSetVolumeInformationFlags.c)
 *     NtfsMountVolume @ 0x1C010A078 (NtfsMountVolume.c)
 *     NtfsCorruptLogDeleteRecords @ 0x1C0166C14 (NtfsCorruptLogDeleteRecords.c)
 *     NtfsCorruptLogPutRecord @ 0x1C0167438 (NtfsCorruptLogPutRecord.c)
 *     NtfsUpdateCorruptionHandlingVolumeSetting @ 0x1C0170C90 (NtfsUpdateCorruptionHandlingVolumeSetting.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsSendVolumeCorruptionActionEvent @ 0x1C0109624 (NtfsSendVolumeCorruptionActionEvent.c)
 *     NtfsSendGlobalCorruptionActionEvent @ 0x1C011EBE4 (NtfsSendGlobalCorruptionActionEvent.c)
 *     NtfsComputeCorruptionActionState @ 0x1C016D178 (NtfsComputeCorruptionActionState.c)
 */

void __fastcall NtfsUpdateProjectedCorruptionState(__int64 a1, __int64 a2)
{
  char v3; // r12
  struct _ERESOURCE *v4; // r13
  int v5; // edi
  unsigned int v6; // ebx
  int v7; // r8d
  char v8; // si
  unsigned int v9; // ebx
  unsigned int v10; // ebx
  unsigned int v11; // ebx
  int v12; // eax
  int v13; // edx
  int v14; // r9d
  int v15; // r10d
  int v16; // r9d
  int v17; // r10d
  int v18; // r11d
  __int64 v19; // rcx
  int v20; // eax
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // r8
  int v25; // [rsp+90h] [rbp+18h]

  v3 = 0;
  v4 = (struct _ERESOURCE *)(a2 + 6816);
  if ( !ExIsResourceAcquiredSharedLite((PERESOURCE)(a2 + 6816)) )
  {
    ExAcquireResourceExclusiveLite(v4, 1u);
    v3 = 1;
  }
  v5 = *(_DWORD *)(a2 + 6928);
  if ( (*(_DWORD *)(a2 + 4) & 0x8000823) != 1 || (*(_DWORD *)(a2 + 4) & 0x12000004) != 0x10000000 )
  {
    v6 = 0;
    goto LABEL_9;
  }
  v6 = *(_DWORD *)(a2 + 6924);
  v7 = *(_DWORD *)(a2 + 6920);
  if ( (v6 & 0xE) != 0 && (v7 & 0x1000) != 0 )
  {
    v9 = v6 & 0xFFFFFFF1;
LABEL_13:
    if ( (v9 & 7) == 0 )
      v9 &= ~0x10u;
    v6 = v9 | 1;
    if ( (v6 & 7) != 0 )
      v6 |= 0x10u;
    goto LABEL_9;
  }
  if ( (v7 & 0x8000) != 0 && (v6 & 8) != 0 )
  {
    v10 = v6 & 0xFFFFFFF7;
    if ( (v10 & 7) == 0 )
      v10 &= ~0x10u;
    v6 = v10 | 4;
    if ( (v6 & 7) != 0 )
      v6 |= 0x10u;
  }
  if ( (v7 & 0x4000) != 0 && (v6 & 4) != 0 )
  {
    v11 = v6 & 0xFFFFFFFB;
    if ( (v11 & 7) == 0 )
      v11 &= ~0x10u;
    v6 = v11 | 1;
    if ( (v6 & 7) != 0 )
      v6 |= 0x10u;
  }
  if ( (v7 & 0x2000) != 0 && (v6 & 2) != 0 )
  {
    v9 = v6 & 0xFFFFFFFD;
    goto LABEL_13;
  }
LABEL_9:
  if ( v6 == v5 )
    goto LABEL_10;
  *(_DWORD *)(a2 + 6928) = v6;
  v12 = NtfsComputeCorruptionActionState(v6);
  if ( v12 != v15 )
  {
    *(_DWORD *)(a2 + 6932) = v12;
    if ( v14 == 1 && (v13 & 0x12000004) == 0x10000000 )
      NtfsSendVolumeCorruptionActionEvent(a1, a2);
  }
  if ( (*(_DWORD *)(a2 + 4) & 0x4000000) != 0 )
  {
    v5 &= 0xFFFFFFFC;
    if ( (v5 & 7) == 0 )
      v5 &= ~0x10u;
  }
  if ( (*(_DWORD *)(a2 + 4) & 0x4000000) != 0 )
  {
    v6 &= 0xFFFFFFFC;
    if ( (v6 & 7) == 0 )
      v6 &= ~0x10u;
  }
  if ( v6 == v5 )
  {
LABEL_10:
    v8 = 0;
  }
  else
  {
    ExAcquireResourceExclusiveLite(&stru_1C0070C80, 1u);
    v8 = 1;
    v25 = dword_1C0070D00;
    dword_1C0070CE8 = (v6 & 1) + dword_1C0070CE8 - (v5 & 1);
    dword_1C0070CEC = ((v6 & 2) != 0) + dword_1C0070CEC - ((v5 & 2) != 0);
    v16 = ((v6 & 4) != 0) + dword_1C0070CF0 - ((v5 & 4) != 0);
    dword_1C0070CF0 = v16;
    v17 = ((v6 & 8) != 0) + dword_1C0070CF4 - ((v5 & 8) != 0);
    dword_1C0070CF4 = v17;
    v18 = ((v6 & 0x10) != 0) + dword_1C0070CF8 - ((v5 & 0x10) != 0);
    dword_1C0070CF8 = v18;
    v19 = dword_1C0070CE8 != 0;
    if ( dword_1C0070CEC )
      v19 = (unsigned int)v19 | 2;
    if ( v16 )
      v19 = (unsigned int)v19 | 4;
    if ( v17 )
      v19 = (unsigned int)v19 | 8;
    if ( v18 )
      v19 = (unsigned int)v19 | 0x10;
    if ( (_DWORD)v19 != dword_1C0070CFC )
    {
      dword_1C0070CFC = v19;
      v20 = NtfsComputeCorruptionActionState(v19);
      if ( v20 != v25 )
      {
        dword_1C0070D00 = v20;
        if ( !dword_1C0070D10 )
          NtfsSendGlobalCorruptionActionEvent(v22, v21, v23);
      }
    }
  }
  if ( v8 )
    ExReleaseResourceLite(&stru_1C0070C80);
  if ( v3 )
    ExReleaseResourceLite(v4);
}
