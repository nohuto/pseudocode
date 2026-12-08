/*
 * XREFs of NtfsCommonSetVolumeInfo
 * Callers:
 *     NtfsFsdDispatchSwitch
 *     NtfsFspDispatch
 * Callees:
 *     McTemplateU0pdpwwpidp_EtwWriteTransfer
 *     NtfsAcquireExclusiveVcb
 *     NtfsCleanupTransaction
 *     NtfsDecodeFileObject
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsReleaseVcb
 *     NtfsSetFsLabelInfo
 *     NtfsSetFsVolumeObjectIdInfo
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsUpdateQuotaDefaults
 */

__int64 __fastcall NtfsCommonSetVolumeInfo(_DWORD *a1, PIRP a2)
{
  unsigned int v4; // ebx
  _IO_STACK_LOCATION *CurrentStackLocation; // rdx
  ULONG Options; // r15d
  _IRP *MasterIrp; // r13
  int v8; // r12d
  __int64 v9; // rsi
  int v10; // ecx
  unsigned int v11; // r8d
  __int64 v13; // r9
  unsigned __int16 v14; // cx
  int v15; // ecx
  unsigned int v16; // r8d
  __int64 v17; // rax
  __int64 v18; // r8
  unsigned int v19; // eax
  unsigned __int16 v20; // cx
  unsigned int v21; // eax
  __int64 v22; // [rsp+70h] [rbp-68h] BYREF
  __int128 v23; // [rsp+80h] [rbp-58h]
  __int128 v24; // [rsp+90h] [rbp-48h]
  __int64 v25; // [rsp+E8h] [rbp+10h] BYREF
  __int64 v26; // [rsp+F0h] [rbp+18h] BYREF
  __int64 v27; // [rsp+F8h] [rbp+20h] BYREF

  v22 = 0LL;
  v27 = 0LL;
  v26 = 0LL;
  v4 = -1073741437;
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  Options = CurrentStackLocation->Parameters.Create.Options;
  MasterIrp = a2->AssociatedIrp.MasterIrp;
  v8 = NtfsDecodeFileObject(
         (__int64)a1,
         CurrentStackLocation->FileObject,
         &v22,
         (_IO_STATUS_BLOCK *)&v27,
         &v26,
         &v25,
         1);
  v9 = v22;
  v10 = *(_DWORD *)(v22 + 4);
  if ( (v10 & 0x2000000) != 0 )
  {
    v4 = -1073741662;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC00000A2, 0x2401D1u);
    }
    NtfsExtendedCompleteRequestInternal((__int64)a1, (__int64)a2, -1073741662, a2 != 0LL, 0);
    if ( NtfsStatusDebugFlags )
    {
      v11 = 2359762;
LABEL_6:
      NtfsStatusTraceAndDebugInternal(0LL, v4, v11);
      return v4;
    }
    return v4;
  }
  if ( (v10 & 0x8000021) == 1 )
  {
LABEL_19:
    if ( v8 != 4 && (v8 != 6 || Options != 6 || v26 != *(_QWORD *)(v22 + 136)) )
    {
      if ( (!a1 || (a1[4] & 0x100000) == 0)
        && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x20) != 0 )
      {
        v13 = *(_QWORD *)(v22 + 248);
        v14 = *(_WORD *)(v13 + 6);
        if ( v14 > 0x40u || (v14 & 1) != 0 )
        {
          v14 = 0;
        }
        McTemplateU0pdpwwpidp_EtwWriteTransfer(
          v14 >> 1,
          &volinfo_c512,
          (__int64)KeGetCurrentThread(),
          v8,
          v22,
          *(_WORD *)(v22 + 7872) >> 1,
          *(_QWORD *)(v22 + 7880),
          v14 >> 1,
          v13 + 32,
          v27,
          *(_QWORD *)(*(_QWORD *)(v26 + 184) + 8LL),
          Options,
          v26);
      }
      v4 = -1073741790;
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000022, 0x24020Fu);
      }
      NtfsExtendedCompleteRequestInternal((__int64)a1, (__int64)a2, -1073741790, a2 != 0LL, 0);
      if ( NtfsStatusDebugFlags )
      {
        v11 = 2359824;
        goto LABEL_6;
      }
      return v4;
    }
    NtfsAcquireExclusiveVcb((GUID *)a1, v22, 1);
    v15 = *(_DWORD *)(v9 + 4);
    if ( (v15 & 0x8000021) != 1 )
    {
      if ( (v15 & 0x20) != 0 )
      {
        v4 = -1073741431;
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000189, 0x240225u);
        }
      }
      if ( (*(_DWORD *)(v9 + 4) & 0x8000001) == 1 )
      {
        goto LABEL_68;
      }
      v4 = -1073741202;
      if ( !NtfsStatusDebugFlags )
      {
        goto LABEL_68;
      }
      v16 = 2359857;
      goto LABEL_41;
    }
    if ( v8 != 4 && (Options != 6 || (v17 = *(_QWORD *)(v9 + 136)) == 0 || v27 != *(_QWORD *)(v17 + 184)) )
    {
      if ( (!a1 || (a1[4] & 0x100000) == 0)
        && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x20) != 0 )
      {
        v18 = *(_QWORD *)(v9 + 248);
        v19 = *(unsigned __int16 *)(v18 + 6);
        if ( v19 > 0x40 || (v19 & 1) != 0 )
        {
          v20 = 0;
          LODWORD(v25) = 0;
        }
        else
        {
          v20 = *(_WORD *)(v18 + 6);
          LODWORD(v25) = v20;
        }
        *(_QWORD *)&v23 = v20;
        *((_QWORD *)&v23 + 1) = v18 + 32;
        v24 = v23;
        McTemplateU0pdpwwpidp_EtwWriteTransfer(
          v20 >> 1,
          &volinfo_c579,
          (__int64)KeGetCurrentThread(),
          6,
          v9,
          *(_WORD *)(v9 + 7872) >> 1,
          *(_QWORD *)(v9 + 7880),
          v20 >> 1,
          v18 + 32,
          v27,
          *(_QWORD *)(*(_QWORD *)(v26 + 184) + 8LL),
          Options,
          v26);
      }
      v4 = -1073741790;
      if ( !NtfsStatusDebugFlags )
      {
        goto LABEL_68;
      }
      v16 = 2359890;
LABEL_41:
      NtfsStatusTraceAndDebugInternal(0LL, v4, v16);
      goto LABEL_68;
    }
    switch ( Options )
    {
      case 2u:
        v21 = NtfsSetFsLabelInfo(a1, v9, MasterIrp);
        break;
      case 6u:
        if ( *(_QWORD *)(v9 + 136) )
        {
          NtfsUpdateQuotaDefaults(a1, v9, (__int64)MasterIrp);
          v4 = 0;
        }
        else
        {
          v4 = -1073741811;
        }
        goto LABEL_67;
      case 8u:
        v21 = NtfsSetFsVolumeObjectIdInfo((__int64)a1, v9, (__int128 *)&MasterIrp->Type);
        break;
      default:
        v4 = -1073741811;
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x240276u);
        }
        goto LABEL_67;
    }
    v4 = v21;
LABEL_67:
    NtfsCleanupTransaction((__int64)a1, v4, 0);
LABEL_68:
    NtfsReleaseVcb((__int64)a1, v9);
    if ( NtfsStatusDebugFlags
      && v4
      && v4 != 294
      && v4 - 298 > 1
      && v4 < 0xFFFFFFED
      && v4 != -1073741802
      && v4 + 2147483643 > 1
      && v4 != -1073741807
      && v4 != 259
      && v4 != -1073741608 )
    {
      NtfsStatusTraceAndDebugInternal((__int64)a1, v4, 0x240288u);
    }
    NtfsExtendedCompleteRequestInternal((__int64)a1, (__int64)a2, v4, a2 != 0LL, (v4 & 0x80000000) == 0);
    return v4;
  }
  if ( (v10 & 0x20) == 0 )
  {
    if ( (v10 & 0x8000001) != 1 )
    {
      v4 = -1073741202;
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC000026E, 0x2401EFu);
      }
      NtfsExtendedCompleteRequestInternal((__int64)a1, (__int64)a2, -1073741202, a2 != 0LL, 0);
      if ( NtfsStatusDebugFlags )
      {
        v11 = 2359792;
        goto LABEL_6;
      }
      return v4;
    }
    goto LABEL_19;
  }
  v4 = -1073741431;
  if ( NtfsStatusDebugFlags )
  {
    NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000189, 0x2401E3u);
  }
  NtfsExtendedCompleteRequestInternal((__int64)a1, (__int64)a2, -1073741431, a2 != 0LL, 0);
  if ( NtfsStatusDebugFlags )
  {
    v11 = 2359780;
    goto LABEL_6;
  }
  return v4;
}
