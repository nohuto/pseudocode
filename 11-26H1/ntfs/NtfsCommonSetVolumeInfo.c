/*
 * XREFs of NtfsCommonSetVolumeInfo @ 0x140116E50
 * Callers:
 *     NtfsFspDispatch @ 0x1400259E0 (NtfsFspDispatch.c)
 *     NtfsFsdDispatchSwitch @ 0x140123FA0 (NtfsFsdDispatchSwitch.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x140004D80 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseVcb @ 0x14000CFB0 (NtfsReleaseVcb.c)
 *     NtfsCleanupTransaction @ 0x140011450 (NtfsCleanupTransaction.c)
 *     NtfsDecodeFileObject @ 0x140011BE0 (NtfsDecodeFileObject.c)
 *     McTemplateU0pdpwwpidp_EtwWriteTransfer @ 0x140056100 (McTemplateU0pdpwwpidp_EtwWriteTransfer.c)
 *     NtfsUpdateQuotaDefaults @ 0x1400E8788 (NtfsUpdateQuotaDefaults.c)
 *     NtfsSetFsLabelInfo @ 0x14011740C (NtfsSetFsLabelInfo.c)
 *     NtfsSetFsVolumeObjectIdInfo @ 0x1401895C0 (NtfsSetFsVolumeObjectIdInfo.c)
 *     NtfsAcquireExclusiveVcb @ 0x1401BFCFC (NtfsAcquireExclusiveVcb.c)
 */

__int64 __fastcall NtfsCommonSetVolumeInfo(__int64 a1, __int64 a2)
{
  unsigned int v4; // ebx
  __int64 v5; // rdx
  int v6; // r15d
  __int64 v7; // r13
  __int64 v8; // r8
  int v9; // r12d
  __int64 v10; // rsi
  int v11; // ecx
  unsigned int v12; // r8d
  __int64 v14; // r9
  unsigned __int16 v15; // cx
  int v16; // ecx
  unsigned int v17; // r8d
  __int64 v18; // rax
  __int64 v19; // r8
  unsigned int v20; // eax
  unsigned __int16 v21; // cx
  unsigned int v22; // eax
  __int64 v23; // [rsp+70h] [rbp-68h] BYREF
  __int128 v24; // [rsp+80h] [rbp-58h]
  __int128 v25; // [rsp+90h] [rbp-48h]
  __int64 v26; // [rsp+E8h] [rbp+10h] BYREF
  __int64 v27; // [rsp+F0h] [rbp+18h] BYREF
  __int64 v28; // [rsp+F8h] [rbp+20h] BYREF

  v23 = 0LL;
  v28 = 0LL;
  v27 = 0LL;
  v4 = -1073741437;
  v5 = *(_QWORD *)(a2 + 184);
  v6 = *(_DWORD *)(v5 + 16);
  v7 = *(_QWORD *)(a2 + 24);
  v9 = NtfsDecodeFileObject(a1, *(_QWORD *)(v5 + 48), &v23, &v28, &v27, &v26, 1);
  v10 = v23;
  v11 = *(_DWORD *)(v23 + 4);
  if ( (v11 & 0x2000000) != 0 )
  {
    v4 = -1073741662;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC00000A2, 0x2401D1u);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741662, a2 != 0, 0);
    if ( NtfsStatusDebugFlags )
    {
      v12 = 2359762;
LABEL_6:
      NtfsStatusTraceAndDebugInternal(0LL, v4, v12);
      return v4;
    }
    return v4;
  }
  if ( (v11 & 0x8000021) == 1 )
  {
LABEL_19:
    if ( v9 != 4 && (v9 != 6 || v6 != 6 || v27 != *(_QWORD *)(v23 + 136)) )
    {
      if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
        && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x20) != 0 )
      {
        v14 = *(_QWORD *)(v23 + 248);
        v15 = *(_WORD *)(v14 + 6);
        if ( v15 > 0x40u || (v15 & 1) != 0 )
          v15 = 0;
        McTemplateU0pdpwwpidp_EtwWriteTransfer(
          v15 >> 1,
          &volinfo_c512,
          (__int64)KeGetCurrentThread(),
          v9,
          v23,
          *(_WORD *)(v23 + 7872) >> 1,
          *(_QWORD *)(v23 + 7880),
          v15 >> 1,
          v14 + 32,
          v28,
          *(_QWORD *)(*(_QWORD *)(v27 + 184) + 8LL),
          v6,
          v27);
      }
      v4 = -1073741790;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000022, 0x24020Fu);
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741790, a2 != 0, 0);
      if ( NtfsStatusDebugFlags )
      {
        v12 = 2359824;
        goto LABEL_6;
      }
      return v4;
    }
    LOBYTE(v8) = 1;
    NtfsAcquireExclusiveVcb(a1, v23, v8);
    v16 = *(_DWORD *)(v10 + 4);
    if ( (v16 & 0x8000021) != 1 )
    {
      if ( (v16 & 0x20) != 0 )
      {
        v4 = -1073741431;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000189, 0x240225u);
      }
      if ( (*(_DWORD *)(v10 + 4) & 0x8000001) == 1 )
        goto LABEL_68;
      v4 = -1073741202;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_68;
      v17 = 2359857;
      goto LABEL_41;
    }
    if ( v9 != 4 && (v6 != 6 || (v18 = *(_QWORD *)(v10 + 136)) == 0 || v28 != *(_QWORD *)(v18 + 184)) )
    {
      if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
        && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x20) != 0 )
      {
        v19 = *(_QWORD *)(v10 + 248);
        v20 = *(unsigned __int16 *)(v19 + 6);
        if ( v20 > 0x40 || (v20 & 1) != 0 )
        {
          v21 = 0;
          LODWORD(v26) = 0;
        }
        else
        {
          v21 = *(_WORD *)(v19 + 6);
          LODWORD(v26) = v21;
        }
        *(_QWORD *)&v24 = v21;
        *((_QWORD *)&v24 + 1) = v19 + 32;
        v25 = v24;
        McTemplateU0pdpwwpidp_EtwWriteTransfer(
          v21 >> 1,
          &volinfo_c579,
          (__int64)KeGetCurrentThread(),
          6,
          v10,
          *(_WORD *)(v10 + 7872) >> 1,
          *(_QWORD *)(v10 + 7880),
          v21 >> 1,
          v19 + 32,
          v28,
          *(_QWORD *)(*(_QWORD *)(v27 + 184) + 8LL),
          v6,
          v27);
      }
      v4 = -1073741790;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_68;
      v17 = 2359890;
LABEL_41:
      NtfsStatusTraceAndDebugInternal(0LL, v4, v17);
      goto LABEL_68;
    }
    switch ( v6 )
    {
      case 2:
        v22 = NtfsSetFsLabelInfo(a1);
        break;
      case 6:
        if ( *(_QWORD *)(v10 + 136) )
        {
          NtfsUpdateQuotaDefaults(a1, v10, v7);
          v4 = 0;
        }
        else
        {
          v4 = -1073741811;
        }
        goto LABEL_67;
      case 8:
        v22 = NtfsSetFsVolumeObjectIdInfo(a1);
        break;
      default:
        v4 = -1073741811;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x240276u);
        goto LABEL_67;
    }
    v4 = v22;
LABEL_67:
    NtfsCleanupTransaction(a1, v4, 0);
LABEL_68:
    NtfsReleaseVcb(a1, v10);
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
      NtfsStatusTraceAndDebugInternal(a1, v4, 0x240288u);
    }
    NtfsExtendedCompleteRequestInternal(a1, a2, v4, a2 != 0, (v4 & 0x80000000) == 0);
    return v4;
  }
  if ( (v11 & 0x20) == 0 )
  {
    if ( (v11 & 0x8000001) != 1 )
    {
      v4 = -1073741202;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000026E, 0x2401EFu);
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741202, a2 != 0, 0);
      if ( NtfsStatusDebugFlags )
      {
        v12 = 2359792;
        goto LABEL_6;
      }
      return v4;
    }
    goto LABEL_19;
  }
  v4 = -1073741431;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, 0xC0000189, 0x2401E3u);
  NtfsExtendedCompleteRequestInternal(a1, a2, -1073741431, a2 != 0, 0);
  if ( NtfsStatusDebugFlags )
  {
    v12 = 2359780;
    goto LABEL_6;
  }
  return v4;
}
