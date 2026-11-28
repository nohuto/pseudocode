/*
 * XREFs of WfpAlepSetPeerTarget @ 0x140176E9C
 * Callers:
 *     WfpAleProcessSocketOption @ 0x140102568 (WfpAleProcessSocketOption.c)
 * Callees:
 *     WfpAllocateFromPerProcessorLookasideList @ 0x140014B60 (WfpAllocateFromPerProcessorLookasideList.c)
 *     WfpReportSysErrorAsNtStatus @ 0x140014C30 (WfpReportSysErrorAsNtStatus.c)
 *     AleAcquireEndpointLockEx @ 0x14007AE90 (AleAcquireEndpointLockEx.c)
 *     AleReleaseEndpointLock @ 0x14007B000 (AleReleaseEndpointLock.c)
 *     WfpReportError @ 0x14008ED40 (WfpReportError.c)
 *     WfpAleCopyPeerTargetName @ 0x1400ED65C (WfpAleCopyPeerTargetName.c)
 *     WfpAleDereferencePeerInformation @ 0x1400ED75C (WfpAleDereferencePeerInformation.c)
 *     WfpAleFreePeerTargetName @ 0x1400ED7EC (WfpAleFreePeerTargetName.c)
 *     WfpUINT32Add @ 0x1400ED998 (WfpUINT32Add.c)
 *     WfpUINT32Multiply @ 0x14012FEBC (WfpUINT32Multiply.c)
 *     WfpAleReleasePeerInformation @ 0x140151C90 (WfpAleReleasePeerInformation.c)
 *     Feature_1196844344__private_IsEnabledDeviceUsageNoInline @ 0x140176118 (Feature_1196844344__private_IsEnabledDeviceUsageNoInline.c)
 *     WfpAleInsertPeerInformation @ 0x14017CC80 (WfpAleInsertPeerInformation.c)
 *     memset @ 0x1401C60C0 (memset.c)
 */

__int64 __fastcall WfpAlepSetPeerTarget(__int64 SpinLock, unsigned __int64 a2, __int64 a3)
{
  int v3; // eax
  volatile signed __int32 *v7; // rsi
  int v8; // r8d
  unsigned int v9; // r15d
  __int64 inserted; // rbx
  int v11; // edx
  int IsEnabledDeviceUsageNoInline; // eax
  int v13; // eax
  __int64 v14; // rax
  __int16 v15; // ax
  unsigned __int16 v16; // r15
  int v17; // ebx
  bool v18; // zf
  _QWORD *v19; // rsi
  __int64 v20; // rcx
  void *v22; // [rsp+30h] [rbp-50h] BYREF
  __int64 v23; // [rsp+38h] [rbp-48h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+40h] [rbp-40h] BYREF
  struct _KLOCK_QUEUE_HANDLE v25; // [rsp+60h] [rbp-20h] BYREF
  unsigned int v26; // [rsp+C0h] [rbp+40h] BYREF
  unsigned int v27; // [rsp+D8h] [rbp+58h] BYREF

  v3 = *(_DWORD *)(SpinLock + 48);
  v22 = 0LL;
  v27 = 0;
  v26 = 0;
  HIDWORD(LockHandle.LockQueue.Next) = 0;
  v7 = 0LL;
  v23 = 0LL;
  if ( (v3 & 0x20) != 0 )
  {
    v8 = -1073741253;
LABEL_37:
    inserted = WfpReportSysErrorAsNtStatus(SpinLock, (int)"WfpAlepSetPeerTarget", v8);
    goto LABEL_38;
  }
  if ( *(_DWORD *)(SpinLock + 40) == 6 && (*(_DWORD *)(SpinLock + 48) & 0x10) == 0 && *(_WORD *)(a3 + 8) )
    goto LABEL_36;
  v9 = *(_DWORD *)(a3 + 136);
  if ( !v9 )
    goto LABEL_36;
  if ( *(_DWORD *)a3 == 2 )
  {
    if ( (Feature_1196844344__private_featureState & 0x10) != 0 )
      IsEnabledDeviceUsageNoInline = Feature_1196844344__private_featureState & 1;
    else
      IsEnabledDeviceUsageNoInline = Feature_1196844344__private_IsEnabledDeviceUsageNoInline();
    if ( IsEnabledDeviceUsageNoInline && (v9 & 1) != 0 )
      goto LABEL_36;
    v11 = 140;
  }
  else
  {
    inserted = WfpUINT32Multiply(v9, 2u, &v27);
    if ( inserted )
    {
LABEL_51:
      WfpReportError(inserted, "WfpAlepSetPeerTarget");
      return inserted;
    }
    v9 = v27;
    v11 = 144;
  }
  inserted = WfpUINT32Add(v9, v11, &v26);
  if ( inserted )
    goto LABEL_51;
  if ( a2 < v26 || *(_DWORD *)(a3 + 136) > 0x1000u )
  {
    v8 = -2147483643;
    goto LABEL_37;
  }
  LODWORD(LockHandle.LockQueue.Next) = v9;
  LockHandle.LockQueue.Lock = (volatile PKSPIN_LOCK)(a3 + 140);
  v13 = *(_DWORD *)(SpinLock + 52);
  v25.LockQueue = LockHandle.LockQueue;
  inserted = WfpAleCopyPeerTargetName(
               WfpAlepPeerInformationAllocateWithQuota2,
               &LockHandle,
               &v25,
               1,
               (v13 & 2) != 0,
               &v23);
  if ( inserted )
    goto LABEL_49;
  if ( *(_DWORD *)(SpinLock + 40) == 6 && (*(_DWORD *)(SpinLock + 48) & 0x10) == 0 )
  {
    memset(&LockHandle, 0, sizeof(LockHandle));
    AleAcquireEndpointLockEx((PKSPIN_LOCK)SpinLock, &LockHandle, (__int64)"WfpAlepSetPeerTarget");
    if ( !*(_QWORD *)(SpinLock + 256) )
    {
      v14 = WfpAllocateFromPerProcessorLookasideList((__int64)peerInfoPPLookasideList, &v22);
      v7 = (volatile signed __int32 *)v22;
      inserted = v14;
      if ( !v14 )
      {
        memset(v22, 0, 0x70uLL);
        _InterlockedIncrement(v7 + 6);
        *((_QWORD *)v7 + 8) = v23;
        *(_QWORD *)(SpinLock + 256) = v7;
        _InterlockedOr((volatile signed __int32 *)(SpinLock + 48), 0x10000u);
      }
    }
    AleReleaseEndpointLock(SpinLock, &LockHandle);
LABEL_38:
    if ( inserted )
    {
LABEL_42:
      if ( v7 )
      {
        if ( *((_BYTE *)v7 + 72) )
          WfpAleReleasePeerInformation((__int64)v7);
        else
          WfpAleDereferencePeerInformation((__int64)v7);
        goto LABEL_51;
      }
LABEL_49:
      if ( v23 )
        WfpAleFreePeerTargetName(v23);
      goto LABEL_51;
    }
    return inserted;
  }
  v15 = *(_WORD *)(a3 + 8);
  memset(&v25, 0, sizeof(v25));
  if ( v15 != 2 && v15 != 23 )
    goto LABEL_36;
  v16 = *(_WORD *)(a3 + 10);
  if ( v15 == 2 )
  {
    if ( v16 )
    {
      v17 = a3 + 12;
      v18 = *(_DWORD *)(a3 + 12) == 0;
      goto LABEL_35;
    }
LABEL_36:
    v8 = -1073741811;
    goto LABEL_37;
  }
  LockHandle.LockQueue = 0LL;
  if ( !v16 )
    goto LABEL_36;
  v17 = a3 + 16;
  if ( *(struct _KSPIN_LOCK_QUEUE *volatile *)(a3 + 16) != LockHandle.LockQueue.Next )
    goto LABEL_40;
  v18 = *(volatile PKSPIN_LOCK *)(a3 + 24) == LockHandle.LockQueue.Lock;
LABEL_35:
  if ( v18 )
    goto LABEL_36;
LABEL_40:
  AleAcquireEndpointLockEx((PKSPIN_LOCK)SpinLock, &v25, (__int64)"WfpAlepSetPeerTarget");
  inserted = WfpAleInsertPeerInformation(SpinLock, *(unsigned __int16 *)(a3 + 8), v17, v16, (__int64)&v22);
  if ( inserted )
  {
    AleReleaseEndpointLock(SpinLock, &v25);
    v7 = (volatile signed __int32 *)v22;
    goto LABEL_42;
  }
  v19 = v22;
  v20 = *((_QWORD *)v22 + 8);
  if ( v20 )
    WfpAleFreePeerTargetName(v20);
  v19[8] = v23;
  *(_BYTE *)v19 = 0;
  AleReleaseEndpointLock(SpinLock, &v25);
  return inserted;
}
