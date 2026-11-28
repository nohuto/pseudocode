/*
 * XREFs of HidpIrpMajorRead @ 0x1C0003E00
 * Callers:
 *     HidpMajorHandler @ 0x1C0002640 (HidpMajorHandler.c)
 * Callees:
 *     HidpCopyInputReportToUser @ 0x1C00018AC (HidpCopyInputReportToUser.c)
 *     WPP_RECORDER_SF_ @ 0x1C0004400 (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_q @ 0x1C00048F4 (WPP_RECORDER_SF_q.c)
 *     GetDeviceRecorderLog @ 0x1C00060A0 (GetDeviceRecorderLog.c)
 *     WPP_RECORDER_SF_qd @ 0x1C0007080 (WPP_RECORDER_SF_qd_ea_1C0007080.c)
 *     memmove @ 0x1C0007940 (memmove.c)
 *     EnqueueInterruptReadIrp @ 0x1C000ECD4 (EnqueueInterruptReadIrp.c)
 *     TraceLoggingIoAllocateWorkItemFailed @ 0x1C000EDDC (TraceLoggingIoAllocateWorkItemFailed.c)
 *     WPP_RECORDER_SF_D @ 0x1C000EE34 (WPP_RECORDER_SF_D_ea_1C000EE34.c)
 *     TraceLoggingGetClassCollectionFailed @ 0x1C000F6FC (TraceLoggingGetClassCollectionFailed.c)
 *     TraceLoggingGetCollectionDescFailed @ 0x1C000F7C0 (TraceLoggingGetCollectionDescFailed.c)
 *     EnqueuePolledReadIrp @ 0x1C0010C78 (EnqueuePolledReadIrp.c)
 *     ReadPolledDevice @ 0x1C0011108 (ReadPolledDevice.c)
 */

__int64 __fastcall HidpIrpMajorRead(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rdi
  __int64 v4; // rsi
  __int64 v5; // r12
  _IRP *v6; // rbp
  __int64 v7; // r14
  __int64 v8; // rax
  __int64 v9; // r15
  int v10; // edx
  int v11; // ecx
  char v12; // r10
  _DWORD *v13; // r8
  unsigned int v14; // ebx
  char *v15; // r14
  unsigned int v16; // r9d
  unsigned int v17; // eax
  __int64 v18; // r14
  bool v19; // zf
  __int64 v20; // r9
  __int64 v21; // rsi
  __int64 v22; // r8
  unsigned int v23; // edx
  unsigned int v24; // edx
  __int64 v25; // rdx
  bool v26; // bl
  __int64 v27; // rdx
  __int64 v28; // r8
  _MDL *MdlAddress; // rcx
  int v30; // esi
  char *MappedSystemVa; // rbp
  char *v32; // r12
  int v33; // r14d
  int v34; // ebx
  __int64 v35; // rcx
  __int64 **v36; // rdi
  __int64 v37; // rcx
  _QWORD *v38; // rdx
  __int64 *v40; // r13
  __int64 v41; // rax
  unsigned int v42; // r12d
  unsigned __int32 v43; // eax
  CCHAR v44; // dl
  _MDL *v45; // rcx
  PVOID v46; // rsi
  KIRQL v47; // bl
  __int64 v48; // rdx
  __int64 v49; // r8
  int v50; // eax
  int v51; // r9d
  int v52; // eax
  int v53; // edx
  int v54; // r8d
  int v55; // r9d
  __int64 *v56; // rax
  int v57; // eax
  int v58; // r9d
  __int64 v59; // rdx
  PVOID PoolWithTag; // rdi
  __int64 v61; // r8
  int v62; // eax
  int v63; // r9d
  int v64; // edx
  PIO_WORKITEM WorkItem; // rax
  __int64 v66; // rdx
  __int64 v67; // r8
  int v68; // eax
  int v69; // r9d
  int v70; // edx
  int v71; // eax
  int v72; // r9d
  int v73; // edx
  int DeviceRecorderLog; // eax
  int v75; // r9d
  int v76; // edx
  int BugCheckOnFailure; // [rsp+20h] [rbp-88h]
  __int64 v78; // [rsp+40h] [rbp-68h]
  volatile signed __int32 *v79; // [rsp+50h] [rbp-58h]
  int v82; // [rsp+C0h] [rbp+18h] BYREF
  KIRQL v83; // [rsp+C8h] [rbp+20h]

  v3 = *(_QWORD *)(a1 + 96);
  v4 = a1 + 32;
  v5 = *(_QWORD *)(a2 + 184);
  v6 = (_IRP *)a2;
  v78 = a1 + 32;
  v7 = a1;
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      5,
      5,
      17,
      (__int64)&WPP_d865506b90d5d6b09e3df1402f560934_Traceguids);
  v8 = *(_QWORD *)(v5 + 48);
  if ( !v8 || (v9 = *(_QWORD *)(v8 + 24)) == 0 )
  {
    DeviceRecorderLog = GetDeviceRecorderLog(v7, a2, a3, 18LL);
    LOBYTE(v76) = 3;
    WPP_RECORDER_SF_(DeviceRecorderLog, v76, v75 - 13, v75, (__int64)&WPP_d865506b90d5d6b09e3df1402f560934_Traceguids);
    v6->IoStatus.Status = -1073741727;
    IofCompleteRequest(v6, 0);
    return 3221225569LL;
  }
  v10 = *(_DWORD *)(v3 + 1656);
  if ( (unsigned int)(v10 - 1) > 1 )
    goto LABEL_104;
  v11 = *(_DWORD *)(v4 + 4);
  if ( (unsigned int)(v11 - 3) > 2 )
    goto LABEL_104;
  v12 = v10 == 2 || (unsigned int)(v11 - 4) <= 1;
  LOBYTE(v82) = v12;
  v6->IoStatus.Information = 0LL;
  v13 = *(_DWORD **)(v3 + 112);
  v14 = *(_DWORD *)(v7 + 40);
  v15 = 0LL;
  v79 = 0LL;
  if ( !v13 )
    goto LABEL_67;
  if ( v13 == MmBadPointer )
    goto LABEL_67;
  v16 = *(_DWORD *)(v3 + 128);
  v17 = 0;
  if ( !v16 )
    goto LABEL_67;
  while ( v13[78 * v17] != v14 )
  {
    if ( ++v17 >= v16 )
      goto LABEL_67;
  }
  v18 = 78LL * v17;
  v19 = &v13[v18] == 0LL;
  v15 = (char *)&v13[v18];
  v79 = (volatile signed __int32 *)v15;
  if ( v19 )
  {
LABEL_67:
    TraceLoggingGetClassCollectionFailed(v3 + 32, v14);
    v12 = v82;
  }
  v20 = *(_QWORD *)(v3 + 120);
  v21 = 0LL;
  if ( !v20 )
    goto LABEL_68;
  v22 = *(unsigned int *)(v3 + 128);
  v23 = 0;
  if ( !(_DWORD)v22 )
    goto LABEL_68;
  while ( *(unsigned __int8 *)(v20 + 40LL * v23 + 4) != v14 )
  {
    if ( ++v23 >= (unsigned int)v22 )
      goto LABEL_68;
  }
  v21 = v20 + 40LL * v23;
  if ( !v21 )
  {
LABEL_68:
    TraceLoggingGetCollectionDescFailed(v3 + 32, v14);
    v12 = v82;
  }
  if ( !v15 || !v21 )
  {
    v4 = v78;
    v7 = a1;
LABEL_104:
    v34 = -1073741667;
    goto LABEL_61;
  }
  v24 = *(_DWORD *)(v5 + 8);
  if ( v24 < *(unsigned __int16 *)(v21 + 20) )
  {
    v4 = v78;
    v7 = a1;
    v34 = -1073741306;
    goto LABEL_61;
  }
  if ( !v15[252] )
  {
    v25 = *(unsigned int *)(v3 + 324);
    if ( (_DWORD)v25 != 1 )
    {
      v52 = GetDeviceRecorderLog(a1, v25, v22, v20);
      WPP_RECORDER_SF_D(v52, v53, v54, v55, BugCheckOnFailure, v53);
    }
    v26 = *(_DWORD *)(v3 + 324) != 1;
    v83 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v9 + 64));
    if ( (unsigned __int8)v82 | v26 )
    {
      v34 = EnqueueInterruptReadIrp(v15, v9, v6);
      goto LABEL_46;
    }
    MdlAddress = v6->MdlAddress;
    v30 = *(_DWORD *)(v5 + 8);
    if ( MdlAddress )
    {
      if ( (MdlAddress->MdlFlags & 5) != 0 )
        MappedSystemVa = (char *)MdlAddress->MappedSystemVa;
      else
        MappedSystemVa = (char *)MmMapLockedPagesSpecifyCache(MdlAddress, 0, MmCached, 0LL, 0, 0x40000010u);
      if ( MappedSystemVa )
      {
        v32 = MappedSystemVa;
        v33 = 0;
        v34 = 0;
        if ( v30 )
        {
          v35 = v9;
          v36 = (__int64 **)(v9 + 32);
          while ( 1 )
          {
            v82 = v30;
            if ( *v36 == (__int64 *)v36 )
              break;
            v40 = *v36;
            v41 = **v36;
            if ( (__int64 **)(*v36)[1] != v36 || *(__int64 **)(v41 + 8) != v40 )
              __fastfail(3u);
            *v36 = (__int64 *)v41;
            *(_QWORD *)(v41 + 8) = v36;
            if ( v30 > 0 && *((_DWORD *)v40 + 4) > (unsigned int)v30 )
            {
              v56 = *v36;
              *v40 = (__int64)*v36;
              v40[1] = (__int64)v36;
              if ( (__int64 **)v56[1] != v36 )
                __fastfail(3u);
              v56[1] = (__int64)v40;
              *v36 = v40;
              break;
            }
            v40[1] = (__int64)v40;
            *v40 = (__int64)v40;
            --*(_DWORD *)(v35 + 80);
            v34 = HidpCopyInputReportToUser(v35, (unsigned __int8 *)v40 + 20, v28, (unsigned int *)&v82, v32);
            ExFreePoolWithTag(v40, 0);
            if ( v34 < 0 )
            {
              v6 = (_IRP *)a2;
              goto LABEL_46;
            }
            ++v33;
            v32 += (unsigned int)v82;
            v30 -= v82;
            if ( !v30 )
              break;
            v35 = v9;
          }
          if ( !v33 )
            goto LABEL_38;
          v42 = (_DWORD)v32 - (_DWORD)MappedSystemVa;
          v6 = (_IRP *)a2;
          *(_QWORD *)(a2 + 56) = v42;
          if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
          {
            v7 = a1;
            v57 = GetDeviceRecorderLog(a1, v27, v28, 21LL);
            WPP_RECORDER_SF_qd(v57, 5, 5, v58, (__int64)&WPP_d865506b90d5d6b09e3df1402f560934_Traceguids, a2, v34);
            goto LABEL_47;
          }
LABEL_46:
          v7 = a1;
LABEL_47:
          KeReleaseSpinLock((PKSPIN_LOCK)(v9 + 64), v83);
          v4 = v78;
          goto LABEL_48;
        }
LABEL_38:
        if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
          WPP_RECORDER_SF_(
            WPP_GLOBAL_Control->DeviceExtension,
            5,
            5,
            13,
            (__int64)&WPP_d865506b90d5d6b09e3df1402f560934_Traceguids);
        v6 = (_IRP *)a2;
        _InterlockedExchange64((volatile __int64 *)(a2 + 104), (__int64)&HidpCancelReadIrp);
        if ( *(_BYTE *)(a2 + 68) )
        {
          if ( _InterlockedExchange64((volatile __int64 *)(a2 + 104), 0LL) )
          {
            v34 = -1073741536;
LABEL_44:
            if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
              WPP_RECORDER_SF_(
                WPP_GLOBAL_Control->DeviceExtension,
                5,
                5,
                14,
                (__int64)&WPP_d865506b90d5d6b09e3df1402f560934_Traceguids);
            goto LABEL_46;
          }
          *(_QWORD *)(a2 + 176) = a2 + 168;
          *(_QWORD *)(a2 + 168) = a2 + 168;
        }
        else
        {
          v37 = a2 + 168;
          v38 = *(_QWORD **)(v9 + 24);
          *(_QWORD *)(a2 + 168) = v9 + 16;
          *(_QWORD *)(a2 + 176) = v38;
          if ( *v38 != v9 + 16 )
            __fastfail(3u);
          *v38 = v37;
          *(_QWORD *)(v9 + 24) = v37;
        }
        _InterlockedIncrement(v79 + 2);
        v34 = 259;
        *(_BYTE *)(*(_QWORD *)(a2 + 184) + 3LL) |= 1u;
        goto LABEL_44;
      }
      v6 = (_IRP *)a2;
    }
    v34 = -1073741592;
    goto LABEL_46;
  }
  if ( v12 )
  {
    v34 = EnqueuePolledReadIrp(v15, v6);
    goto LABEL_71;
  }
  if ( *(_BYTE *)(v9 + 109) && !v15[212] && v24 >= *((_DWORD *)v15 + 52) )
  {
    v45 = v6->MdlAddress;
    if ( v45
      && ((v45->MdlFlags & 5) == 0
        ? (v46 = MmMapLockedPagesSpecifyCache(v45, 0, MmCached, 0LL, 0, 0x40000010u))
        : (v46 = v45->MappedSystemVa),
          v46) )
    {
      v47 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)v15 + 24);
      memmove(v46, *((const void **)v15 + 25), *((unsigned int *)v15 + 52));
      v6->IoStatus.Information = *((unsigned int *)v15 + 52);
      KeReleaseSpinLock((PKSPIN_LOCK)v15 + 24, v47);
      v34 = 0;
      v7 = a1;
      if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
      {
        v50 = GetDeviceRecorderLog(a1, v48, v49, 19LL);
        WPP_RECORDER_SF_qd(v50, 5, 5, v51, (__int64)&WPP_d865506b90d5d6b09e3df1402f560934_Traceguids, (char)v6, 0);
      }
      v4 = v78;
    }
    else
    {
      v4 = v78;
      v7 = a1;
      v34 = -1073741592;
    }
LABEL_61:
    v43 = _InterlockedIncrement((volatile signed __int32 *)(v9 + 120));
    v6->IoStatus.Status = v34;
    if ( v43 > 4 )
    {
      PoolWithTag = ExAllocatePoolWithTag(NonPagedPoolNx, 0x18uLL, 0x43646948u);
      if ( PoolWithTag )
      {
        *(_QWORD *)PoolWithTag = 0LL;
        *((_QWORD *)PoolWithTag + 1) = 0LL;
        *((_QWORD *)PoolWithTag + 2) = 0LL;
        v62 = GetDeviceRecorderLog(v7, v59, v61, 22LL);
        LOBYTE(v64) = 3;
        WPP_RECORDER_SF_qd(
          v62,
          v64,
          v63 - 17,
          v63,
          (__int64)&WPP_d865506b90d5d6b09e3df1402f560934_Traceguids,
          (char)v6,
          v34);
        WorkItem = IoAllocateWorkItem(*(PDEVICE_OBJECT *)(v4 + 48));
        *((_QWORD *)PoolWithTag + 1) = WorkItem;
        if ( WorkItem )
        {
          *(_DWORD *)PoolWithTag = 1668182849;
          *((_QWORD *)PoolWithTag + 2) = v6;
          v6->Tail.Overlay.CurrentStackLocation->Control |= 1u;
          IoQueueWorkItem(
            *((PIO_WORKITEM *)PoolWithTag + 1),
            AynchronousReadCompletionWorker,
            DelayedWorkQueue,
            PoolWithTag);
          v34 = 259;
        }
        else
        {
          v68 = GetDeviceRecorderLog(v7, v66, v67, 23LL);
          LOBYTE(v70) = 2;
          WPP_RECORDER_SF_q(
            v68,
            v70,
            v69 - 18,
            v69,
            (__int64)&WPP_d865506b90d5d6b09e3df1402f560934_Traceguids,
            (char)v6);
          TraceLoggingIoAllocateWorkItemFailed();
          IofCompleteRequest(v6, 0);
          ExFreePoolWithTag(PoolWithTag, 0);
        }
        goto LABEL_64;
      }
      v71 = GetDeviceRecorderLog(v7, v59, v61, 24LL);
      LOBYTE(v73) = 2;
      WPP_RECORDER_SF_q(v71, v73, v72 - 19, v72, (__int64)&WPP_d865506b90d5d6b09e3df1402f560934_Traceguids, (char)v6);
      v44 = 0;
    }
    else
    {
      v44 = 6;
    }
    IofCompleteRequest(v6, v44);
LABEL_64:
    _InterlockedDecrement((volatile signed __int32 *)(v9 + 120));
    goto LABEL_49;
  }
  v34 = EnqueuePolledReadIrp(v15, v6);
  if ( v34 >= 0 )
  {
    v4 = v78;
    if ( *(_BYTE *)(v9 + 109) )
      ReadPolledDevice(v78, 0LL);
    goto LABEL_72;
  }
LABEL_71:
  v4 = v78;
LABEL_72:
  v7 = a1;
LABEL_48:
  if ( v34 != 259 )
    goto LABEL_61;
LABEL_49:
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      5,
      5,
      25,
      (__int64)&WPP_d865506b90d5d6b09e3df1402f560934_Traceguids);
  return (unsigned int)v34;
}
