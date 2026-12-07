/*
 * XREFs of VidSchDestroyPeriodicFrameNotification
 * Callers:
 *     VidSchCreatePeriodicFrameNotification
 *     VidSchiClearPeriodicFrameNotifications
 * Callees:
 *     ??1HwQueueStagingList@@QEAA@XZ
 *     ?Acquire@AcquireSpinLock@@QEAAXXZ
 *     ?Release@AcquireSpinLock@@QEAAXXZ
 *     ?SetToAlwaysSignaled@_VIDSCH_SYNC_OBJECT@@QEAAXPEAVHwQueueStagingList@@_N@Z
 *     _guard_dispatch_icall
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0pqxxqpp_EtwWriteTransfer
 *     VidSchControlVSyncAdapter
 *     VidSchiReleaseSyncObjectReference
 */

void __fastcall VidSchDestroyPeriodicFrameNotification(_DWORD *P, __int64 a2, __int64 a3)
{
  unsigned int *v3; // rsi
  _EX_TIMER *v5; // rcx
  unsigned int *v6; // rbx
  __int64 v7; // rcx
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // rbx
  __int64 v12; // rax
  int v13; // eax
  __int64 v14; // rbx
  __int64 v15; // rcx
  __int64 v16; // r8
  unsigned int v17; // esi
  unsigned int v18; // eax
  __int64 v19; // r8
  __int64 v20; // rax
  __int64 v21; // rcx
  __int64 v22; // rcx
  __int64 v23; // r8
  unsigned int v24; // [rsp+28h] [rbp-39h]
  int v25; // [rsp+40h] [rbp-21h]
  _KEVENT *v26; // [rsp+58h] [rbp-9h] BYREF
  _QWORD v27[2]; // [rsp+60h] [rbp-1h] BYREF
  char v28; // [rsp+70h] [rbp+Fh]
  int v29; // [rsp+74h] [rbp+13h]
  _QWORD v30[4]; // [rsp+78h] [rbp+17h] BYREF
  __int16 v31; // [rsp+98h] [rbp+37h]

  v3 = P + 2;
  if ( (byte_14008C2C1 & 4) != 0 )
  {
    v25 = P[6];
    v24 = *v3;
    McTemplateK0pqxxqpp_EtwWriteTransfer(
      (__int64)P,
      &EventDestroyPeriodicFrameNotification,
      a3,
      *(_QWORD *)P,
      v24,
      *((_QWORD *)P + 2),
      0LL,
      v25,
      *((_QWORD *)P + 4),
      *((_QWORD *)P + 5));
  }
  v5 = (_EX_TIMER *)*((_QWORD *)P + 5);
  if ( v5 )
  {
    ExDeleteTimer(v5, 1u, 1u, 0LL);
  }
  v6 = v3;
  if ( *((_QWORD *)P + 4) )
  {
    v26 = (_KEVENT *)*((_QWORD *)P + 4);
    v12 = *(_QWORD *)P;
    v27[0] = 0LL;
    v13 = ((__int64 (__fastcall *)(_QWORD, _KEVENT **))DxgCoreInterface[75])(
            *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v12 + 8) + 16LL) + 3232LL),
            &v26);
    if ( v13 < 0 )
    {
      v14 = v13;
      WdLogSingleEntry1(1LL, v13);
      WdLogGlobalForLineNumber = 14802;
      DxgkLogInternalTriageEvent(
        v15,
        0x40000LL,
        v16,
        (__int64)L"Periodic monitored fence failed to destroy KMD notification, Status: 0x%I64x",
        v14,
        0LL,
        0LL,
        0LL);
      v6 = P + 2;
    }
  }
  if ( (int)VidSchControlVSyncAdapter(*(struct _VIDSCH_GLOBAL **)(*(_QWORD *)P + 8LL), 3u, 0, *v3) < 0 )
  {
    v17 = -3;
    if ( *(_BYTE *)(*(_QWORD *)(*(_QWORD *)P + 8LL) + 2500LL) )
    {
      v18 = *v6;
    }
    else
    {
      v18 = -3;
    }
    WdLogSingleEntry1(1LL, v18);
    v20 = *(_QWORD *)P;
    WdLogGlobalForLineNumber = 14813;
    v21 = *(_QWORD *)(v20 + 8);
    if ( *(_BYTE *)(v21 + 2500) )
    {
      v17 = *v6;
    }
    DxgkLogInternalTriageEvent(
      v21,
      0x40000LL,
      v19,
      (__int64)L"Periodic monitored fence failed to release VSync for VidPnSourceID:0x%I64x.",
      v17,
      0LL,
      0LL,
      0LL);
  }
  v7 = *(_QWORD *)(*(_QWORD *)P + 8LL);
  v31 = 0;
  v30[0] = v7 + 2016;
  AcquireSpinLock::Acquire((Acquire *)v30);
  v8 = *(_QWORD *)P;
  v9 = *v6;
  LOBYTE(v10) = 1;
  v26 = *(_KEVENT **)(*(_QWORD *)P + 8LL);
  v27[1] = v27;
  v27[0] = v27;
  v28 = 0;
  v29 = 2;
  *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v8 + 8) + 8 * v9 + 3448) + 78960LL) + 8LL * (unsigned __int8)P[6]) = 0LL;
  _VIDSCH_SYNC_OBJECT::SetToAlwaysSignaled(*(_VIDSCH_SYNC_OBJECT **)P, (struct HwQueueStagingList *)&v26, v10);
  HwQueueStagingList::~HwQueueStagingList(&v26);
  AcquireSpinLock::Release((AcquireSpinLock *)v30);
  VidSchiReleaseSyncObjectReference(*(char **)P);
  v11 = *(_QWORD *)(*(_QWORD *)P + 16LL);
  if ( *(_DWORD *)(v11 + 420) != 6 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 507;
    DxgkLogInternalTriageEvent(
      v22,
      262146LL,
      v23,
      (__int64)L"GetSyncObjectType() == D3DDDI_PERIODIC_MONITORED_FENCE",
      507LL,
      0LL,
      0LL,
      0LL);
  }
  *(_QWORD *)(v11 + 192) = 0LL;
  ExFreePoolWithTag(P, 'baiV');
}
