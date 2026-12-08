/*
 * XREFs of NtfsInitiateRepair
 * Callers:
 *     NtfsUserFsRequest
 * Callees:
 *     McTemplateU0ppwwpiwd_EtwWriteTransfer
 *     NtfsAcquireSharedVcb
 *     NtfsAttachCorruption_BadOrOrphanFRS
 *     NtfsAttachRepairInfoPriv
 *     NtfsDecodeFileObject
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsInitializeCorruptionReference
 *     NtfsIsCorruptionRecordWellFormed
 *     NtfsRaiseStatusInternal
 *     NtfsReleaseVcb
 *     NtfsSpotFixCorruption
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsTestCorruptionLru
 *     NtfsUninitializeCorruptionReference
 */

__int64 __fastcall NtfsInitiateRepair(__int64 a1, PIRP a2)
{
  unsigned int Length; // r12d
  _IO_STACK_LOCATION *CurrentStackLocation; // r15
  __int64 Options; // r9
  unsigned int v7; // r8d
  unsigned int fixed; // ebx
  unsigned int v9; // r8d
  __int64 v11; // r13
  int v12; // eax
  unsigned int v13; // r8d
  KIRQL v14; // cl
  __int16 v15; // ax
  _IRP *MasterIrp; // r15
  char v17; // [rsp+70h] [rbp-98h]
  __int64 v18; // [rsp+78h] [rbp-90h] BYREF
  __int64 v19; // [rsp+80h] [rbp-88h] BYREF
  __int64 v20; // [rsp+88h] [rbp-80h] BYREF
  __int64 v21; // [rsp+90h] [rbp-78h] BYREF
  __int64 v22; // [rsp+98h] [rbp-70h] BYREF
  __int128 v23; // [rsp+A0h] [rbp-68h] BYREF
  __int64 v24; // [rsp+B0h] [rbp-58h]
  _OWORD v25[2]; // [rsp+B8h] [rbp-50h] BYREF

  v24 = a1;
  v19 = 0LL;
  v22 = 0LL;
  v21 = 0LL;
  v18 = 0LL;
  v23 = 0LL;
  v17 = 0;
  Length = 0;
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  Options = CurrentStackLocation->Parameters.Create.Options;
  if ( (unsigned int)Options < 8 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x2E0FF1u);
    }
    NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741811, a2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return 3221225485LL;
    }
    v7 = 3018738;
LABEL_60:
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, v7);
    return 3221225485LL;
  }
  if ( (_DWORD)Options == 8 && CurrentStackLocation->Parameters.Read.Length )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x2E0FFCu);
    }
    NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741811, a2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return 3221225485LL;
    }
    v7 = 3018749;
    goto LABEL_60;
  }
  if ( (unsigned int)(Options - 9) <= 0x16 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x2E1009u);
    }
    NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741811, a2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return 3221225485LL;
    }
    v7 = 3018762;
    goto LABEL_60;
  }
  if ( (_DWORD)Options != 8 )
  {
    LODWORD(v20) = 0;
    Length = CurrentStackLocation->Parameters.Read.Length;
    if ( Length && Length < 0x20 )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x2E1038u);
      }
      NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741811, a2 != 0LL, 0);
      if ( !NtfsStatusDebugFlags )
      {
        return 3221225485LL;
      }
      v7 = 3018809;
      goto LABEL_60;
    }
    fixed = NtfsInitializeCorruptionReference((__int64)&v23, &a2->AssociatedIrp.MasterIrp->Type, 0, Options, 1);
    if ( (fixed & 0x80000000) != 0 )
    {
      if ( NtfsStatusDebugFlags
        && fixed < 0xFFFFFFED
        && fixed != -1073741802
        && fixed + 2147483643 > 1
        && fixed != -1073741807
        && fixed != -1073741608 )
      {
        NtfsStatusTraceAndDebugInternal(a1, fixed, 0x2E1048u);
      }
      NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, fixed, a2 != 0LL, (fixed & 0x80000000) == 0);
      if ( !NtfsStatusDebugFlags
        || fixed >= 0xFFFFFFED
        || fixed == -1073741802
        || fixed + 2147483643 <= 1
        || fixed == -1073741807
        || fixed == -1073741608 )
      {
        return fixed;
      }
      v9 = 3018825;
      goto LABEL_110;
    }
    if ( !NtfsIsCorruptionRecordWellFormed(v23, (_DWORD *)&v23 + 3, (int *)&v20) )
    {
      NtfsUninitializeCorruptionReference((__int64)&v23);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x2E1052u);
      }
      NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741811, a2 != 0LL, 0);
      if ( !NtfsStatusDebugFlags )
      {
        return 3221225485LL;
      }
      v7 = 3018835;
      goto LABEL_60;
    }
    *(_OWORD *)(a1 + 368) = v23;
LABEL_63:
    NtfsDecodeFileObject(a1, CurrentStackLocation->FileObject, &v19, (_IO_STATUS_BLOCK *)&v22, &v21, &v18, 0);
    if ( !v18 || !_bittest16((const signed __int16 *)(v18 + 104), 9u) )
    {
      NtfsUninitializeCorruptionReference(a1 + 368);
      if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
        && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x20) != 0 )
      {
        McTemplateU0ppwwpiwd_EtwWriteTransfer(*(_QWORD *)(v21 + 184), &selfheal_c4196, KeGetCurrentThread());
      }
      fixed = -1073741790;
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000022, 0x2E1073u);
      }
      NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741790, a2 != 0LL, 0);
      if ( !NtfsStatusDebugFlags )
      {
        return fixed;
      }
      v9 = 3018868;
      goto LABEL_110;
    }
    v11 = v19;
    NtfsAcquireSharedVcb(a1, v19, 1);
    v12 = *(_DWORD *)(v11 + 4);
    if ( (v12 & 1) == 0 )
    {
      fixed = -1073741202;
      if ( !NtfsStatusDebugFlags )
      {
        goto LABEL_90;
      }
      v13 = 3018881;
      goto LABEL_68;
    }
    if ( (v12 & 0x2000000) != 0 )
    {
      fixed = -1073741662;
      if ( NtfsStatusDebugFlags )
      {
        v13 = 3018889;
LABEL_68:
        NtfsStatusTraceAndDebugInternal(0LL, fixed, v13);
      }
    }
    else
    {
      v14 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v11 + 5536));
      if ( !v17 || ((*(_DWORD *)(v11 + 5564) & 3) != 0 || *(_DWORD *)(v11 + 5560)) && (dword_1400998B8 & 0x4000) == 0 )
      {
        v18 = *(_QWORD *)(a1 + 368);
        KeReleaseSpinLock((PKSPIN_LOCK)(v11 + 5536), v14);
        if ( (*(_BYTE *)(v18 + 2) & 4) != 0 )
        {
          v15 = *(_WORD *)(v18 + 24);
          if ( v15 )
          {
            if ( (unsigned __int16)(v15 - 1) > 1u )
            {
              NtfsTestCorruptionLru(*(_QWORD *)(a1 + 104), (_DWORD **)(a1 + 368));
            }
          }
        }
        NtfsAttachRepairInfoPriv(a1, 2048, 0LL, 0x25002E10C2LL);
        if ( *(_QWORD *)(a1 + 384) )
        {
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x2E10EDu);
          }
          NtfsRaiseStatusInternal(a1, -1073741566, 0, 0, 3018989LL);
        }
        memset(v25, 0, sizeof(v25));
        if ( Length )
        {
          MasterIrp = a2->AssociatedIrp.MasterIrp;
        }
        else
        {
          MasterIrp = (_IRP *)v25;
        }
        *(_OWORD *)&MasterIrp->Type = 0LL;
        *(_OWORD *)&MasterIrp->Flags = 0LL;
        if ( (*(_BYTE *)(v18 + 2) & 4) != 0 )
        {
          fixed = NtfsSpotFixCorruption(a1, *(_QWORD *)(a1 + 104), (_OWORD *)(a1 + 368), &MasterIrp->Flags);
          MasterIrp->AssociatedIrp.IrpCount = 1073743879;
        }
        else
        {
          MasterIrp->AssociatedIrp.IrpCount = -1073739768;
        }
        *(_QWORD *)&MasterIrp->Type |= 0x40uLL;
        a2->IoStatus.Information = Length != 0 ? 0x20 : 0;
        goto LABEL_90;
      }
      KeReleaseSpinLock((PKSPIN_LOCK)(v11 + 5536), v14);
      fixed = -1073739776;
      if ( NtfsStatusDebugFlags )
      {
        v13 = 3018901;
        goto LABEL_68;
      }
    }
LABEL_90:
    NtfsReleaseVcb(a1, v11);
    NtfsUninitializeCorruptionReference(a1 + 368);
    if ( NtfsStatusDebugFlags
      && fixed
      && fixed != 294
      && fixed - 298 > 1
      && fixed < 0xFFFFFFED
      && fixed != -1073741802
      && fixed + 2147483643 > 1
      && fixed != -1073741807
      && fixed != 259
      && fixed != -1073741608 )
    {
      NtfsStatusTraceAndDebugInternal(a1, fixed, 0x2E10FAu);
    }
    NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, fixed, a2 != 0LL, (fixed & 0x80000000) == 0);
    return fixed;
  }
  v20 = *(_QWORD *)a2->AssociatedIrp.MasterIrp;
  fixed = NtfsAttachCorruption_BadOrOrphanFRS(a1, 0, 0x16D002E101DLL, Options, &v20, 0LL, 0);
  if ( (fixed & 0x80000000) == 0 )
  {
    v17 = 1;
    goto LABEL_63;
  }
  if ( NtfsStatusDebugFlags
    && fixed < 0xFFFFFFED
    && fixed != -1073741802
    && fixed + 2147483643 > 1
    && fixed != -1073741807
    && fixed != -1073741608 )
  {
    NtfsStatusTraceAndDebugInternal(a1, fixed, 0x2E1025u);
  }
  NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, fixed, a2 != 0LL, (fixed & 0x80000000) == 0);
  if ( !NtfsStatusDebugFlags
    || fixed >= 0xFFFFFFED
    || fixed == -1073741802
    || fixed + 2147483643 <= 1
    || fixed == -1073741807
    || fixed == -1073741608 )
  {
    return fixed;
  }
  v9 = 3018790;
LABEL_110:
  NtfsStatusTraceAndDebugInternal(0LL, fixed, v9);
  return fixed;
}
