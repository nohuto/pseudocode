/*
 * XREFs of IovpCallDriver1
 * Callers:
 *     VfBeforeCallDriver
 * Callees:
 *     IovpAdvanceStackDownwards
 *     IovpExamineDevObjForwarding
 *     IovpExamineIrpStackForwarding
 *     IovpSessionDataCreate
 *     IovpSessionDataReference
 *     IovUtilGetBottomDeviceObjectWithTag
 *     IovUtilGetLowerDeviceObjectWithTag
 *     IovUtilIsDeviceObjectMarked
 *     KeAcquireQueuedSpinLock
 *     KeReleaseQueuedSpinLock
 *     MdlInvariantPreProcessing1
 *     ObfDereferenceObjectWithTag
 *     VfAvlCleanupLockContext
 *     VfAvlInitializeLockContext
 *     VfAvlLookupTreeNode
 *     VfGetPristineDispatchRoutine
 *     VfIrpDatabaseEntryFindAndLock
 *     VfIrpDatabaseEntryReleaseLock
 *     VfIrpLogRecordEvent
 *     VfMajorIsNewRequest
 *     VfMajorVerifyIrpStackDownward
 *     VfMajorVerifyNewIrp
 *     VfMajorVerifyNewRequest
 *     VfPacketCreateAndLock
 *     VfPendingFinishLogging
 *     VfPendingShouldForce
 *     VfPendingStartLogging
 *     ViErrorReport1
 *     ViWdBeforeCallDriver
 */

__int16 __fastcall IovpCallDriver1(__int64 a1)
{
  unsigned __int64 v1; // rdi
  unsigned __int8 CurrentIrql; // bl
  volatile signed __int32 *v4; // rax
  _QWORD *v5; // rsi
  int v6; // eax
  int v7; // ecx
  unsigned __int16 *v8; // r15
  int ShouldForce; // eax
  _DWORD *v10; // r12
  int v11; // ecx
  unsigned __int64 v12; // r13
  int v13; // eax
  int v14; // ebx
  _DWORD *BottomDeviceObjectWithTag; // rbx
  __int64 v16; // r8
  int IsNewRequest; // eax
  char v18; // dl
  int v19; // eax
  __int64 v20; // rbx
  __int64 v21; // rcx
  bool v22; // zf
  void *LowerDeviceObjectWithTag; // rax
  _QWORD *v24; // rdx
  __int64 v25; // r8
  __int64 v26; // rcx
  __int64 v27; // rax
  PVOID v28; // rax
  __int64 v29; // r8
  KIRQL v30; // r9
  __int64 v31; // rax
  __int64 v32; // rdx
  char v33; // al
  __int64 v34; // rcx
  __int64 v36; // [rsp+40h] [rbp-29h] BYREF
  __int64 v37; // [rsp+48h] [rbp-21h] BYREF
  _QWORD *started; // [rsp+50h] [rbp-19h]
  __int64 v39; // [rsp+58h] [rbp-11h]
  __int64 v40; // [rsp+60h] [rbp-9h]
  __int128 v41; // [rsp+68h] [rbp-1h] BYREF
  __int64 v42; // [rsp+78h] [rbp+Fh]
  int v43; // [rsp+D0h] [rbp+67h]
  __int64 v44; // [rsp+D8h] [rbp+6Fh] BYREF
  int v45; // [rsp+E0h] [rbp+77h]
  const void *v46; // [rsp+E8h] [rbp+7Fh]

  v1 = *(_QWORD *)(a1 + 168);
  v37 = 0LL;
  v36 = 0LL;
  LODWORD(v44) = 0;
  CurrentIrql = KeGetCurrentIrql();
  LODWORD(v4) = *(_DWORD *)(v1 + 16) & 0xC0000000;
  if ( (_DWORD)v4 )
  {
    if ( (_DWORD)v4 != 0x40000000 )
    {
      return (__int16)v4;
    }
    v4 = VfIrpDatabaseEntryFindAndLock(v1);
    v5 = v4;
    if ( !v4 )
    {
      return (__int16)v4;
    }
  }
  else
  {
    v5 = VfIrpDatabaseEntryFindAndLock(v1);
    if ( v5 )
    {
      *(_DWORD *)(v1 + 16) |= 0x40000000u;
    }
    else
    {
      v5 = VfPacketCreateAndLock((IRP *)v1);
      v6 = *(_DWORD *)(v1 + 16);
      if ( !v5 )
      {
        LODWORD(v4) = v6 | 0x80000000;
        *(_DWORD *)(v1 + 16) = (_DWORD)v4;
        return (__int16)v4;
      }
      *(_DWORD *)(v1 + 16) = v6 | 0x40000000;
    }
  }
  v7 = *((_DWORD *)v5 + 58);
  *((_BYTE *)v5 + 61) = CurrentIrql;
  *((_BYTE *)v5 + 60) = CurrentIrql;
  v40 = *(_QWORD *)(v1 + 184);
  started = 0LL;
  v8 = (unsigned __int16 *)(v40 - 72);
  v46 = *(const void **)(a1 + 176);
  ShouldForce = VfPendingShouldForce(
                  v7,
                  CurrentIrql,
                  v1,
                  (unsigned __int8 *)(v40 - 72),
                  (__int64)v5,
                  (unsigned __int64)v46);
  v10 = (_DWORD *)v5[30];
  v11 = ShouldForce;
  v12 = *(_QWORD *)(a1 + 160);
  v45 = ShouldForce;
  if ( v10 || (v13 = *((_DWORD *)v5 + 14), (v13 & 1) != 0) )
  {
    v14 = 0;
    v43 = 0;
  }
  else
  {
    v14 = 1;
    *((_DWORD *)v5 + 14) = v13 | 1;
    v43 = 1;
    v10 = IovpSessionDataCreate(v12, v5, v11);
  }
  *(_QWORD *)a1 = v10;
  *(_QWORD *)(a1 + 16) = v5;
  if ( v10 )
  {
    v39 = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
    if ( v14 )
    {
      BottomDeviceObjectWithTag = IovUtilGetBottomDeviceObjectWithTag((_QWORD *)v12);
      VfIrpLogRecordEvent(*((_DWORD *)v5 + 58), BottomDeviceObjectWithTag, v1);
      ObfDereferenceObjectWithTag(BottomDeviceObjectWithTag, 'IfrV');
      _InterlockedIncrement((volatile signed __int32 *)v5 + 5);
      ++*((_DWORD *)v5 + 6);
      IovpSessionDataReference(v10);
      v14 = v43;
    }
    if ( *(_QWORD *)(v1 + 104) )
    {
      ViErrorReport1(515, v46, (const void *)v1);
      *(_QWORD *)(v1 + 104) = 0LL;
    }
    if ( (v5[7] & 0x10) != 0 )
    {
      ViErrorReport1(517, v46, (const void *)v1);
    }
    if ( *(_BYTE *)(v1 + 67) <= *(_BYTE *)(v1 + 66)
      && (unsigned __int8)(*(_BYTE *)v8 - 3) <= 1u
      && *(_QWORD *)(*(_QWORD *)(a1 + 168) + 8LL)
      && (MmVerifierData & 0x6000) != 0 )
    {
      MdlInvariantPreProcessing1(a1, (__int64)v5, (__int64)v8);
    }
    v10[14] = IovpExamineDevObjForwarding(v12, *((_QWORD *)v10 + 6));
    IovpExamineIrpStackForwarding((__int64)v5, v14, v16, v1, v46, v8, &v36, (int *)&v44);
    if ( v45 )
    {
      _InterlockedIncrement((volatile signed __int32 *)v5 + 5);
      ++*((_DWORD *)v5 + 6);
      v5[27] = v8;
      started = VfPendingStartLogging(v1);
    }
    IsNewRequest = VfMajorIsNewRequest(v36, v8);
    v18 = *(_BYTE *)(v1 + 67);
    v45 = IsNewRequest;
    v19 = IovpAdvanceStackDownwards((__int64)(v10 + 20), v18, (__int64)v8, v36, v44, IsNewRequest, 1, &v37);
    v20 = v37;
    v21 = v39;
    *(_QWORD *)(v37 + 48) = v39;
    if ( !v19 )
    {
      *(_DWORD *)(a1 + 24) |= 0x4000000u;
      v22 = v45 == 0;
      *(_QWORD *)(a1 + 40) = a1 + 32;
      *(_QWORD *)(a1 + 32) = a1 + 32;
      *(_QWORD *)(v20 + 56) = v21;
      *(_QWORD *)(v20 + 112) = KeGetCurrentThread();
      if ( !v22 )
      {
        *(_OWORD *)(v20 + 80) = *(_OWORD *)(v1 + 48);
        *(_OWORD *)(v20 + 96) = *(_OWORD *)(v1 + 48);
        if ( v43 )
        {
          *(_DWORD *)(v20 + 4) |= 0x8000000u;
        }
      }
    }
    LowerDeviceObjectWithTag = IovUtilGetLowerDeviceObjectWithTag(v12);
    if ( LowerDeviceObjectWithTag )
    {
      ObfDereferenceObjectWithTag(LowerDeviceObjectWithTag, 'IfrV');
    }
    else
    {
      *(_DWORD *)(v20 + 4) |= 0x10000000u;
    }
    *(_QWORD *)(v20 + 40) = VfGetPristineDispatchRoutine(*(struct _DRIVER_OBJECT **)(v12 + 8), *(unsigned __int8 *)v8);
    v24 = (_QWORD *)(v20 + 16);
    *(_DWORD *)(v20 + 4) &= ~0x40000000u;
    v25 = *(_QWORD *)(v20 + 16);
    if ( *(_QWORD *)(v25 + 8) != v20 + 16 )
    {
      __fastfail(3u);
    }
    v26 = v40;
    *(_QWORD *)(a1 + 32) = v25;
    *(_QWORD *)(a1 + 40) = v24;
    *(_QWORD *)(v25 + 8) = a1 + 32;
    *v24 = a1 + 32;
    *(_QWORD *)(a1 + 8) = v20;
    *(_QWORD *)(a1 + 72) = v1;
    v27 = *(_QWORD *)(v1 + 184);
    *(_OWORD *)(a1 + 80) = *(_OWORD *)(v27 - 72);
    *(_OWORD *)(a1 + 96) = *(_OWORD *)(v27 - 56);
    *(_OWORD *)(a1 + 112) = *(_OWORD *)(v27 - 40);
    *(_OWORD *)(a1 + 128) = *(_OWORD *)(v27 - 24);
    *(_QWORD *)(a1 + 144) = *(_QWORD *)(v27 - 8);
    if ( (*(_BYTE *)(v26 - 69) & 1) != 0 )
    {
      *(_DWORD *)(a1 + 24) |= 0x1000000u;
    }
    if ( *(_BYTE *)v8 == 27 && *(_BYTE *)(v26 - 71) == 2 )
    {
      *(_DWORD *)(a1 + 24) |= 0x20000000u;
      v28 = IovUtilGetBottomDeviceObjectWithTag((_QWORD *)v12);
      *(_QWORD *)(a1 + 64) = v28;
      ObfDereferenceObjectWithTag(v28, 'IfrV');
      KeAcquireQueuedSpinLock(0xAuLL);
      v29 = v12;
      do
      {
        if ( IovUtilIsDeviceObjectMarked(v29, 1) )
        {
          break;
        }
        v29 = *(_QWORD *)(*(_QWORD *)(v29 + 312) + 48LL);
      }
      while ( v29 );
      v44 = v29;
      KeReleaseQueuedSpinLock(0xAuLL, v30);
      if ( v44 && !IovUtilIsDeviceObjectMarked(v12, 3) )
      {
        *(_DWORD *)(a1 + 24) |= 0x10000000u;
      }
      v42 = 0LL;
      v41 = 0LL;
      if ( (MmVerifierData & 0x10) != 0 )
      {
        VfAvlInitializeLockContext((__int64)&v41, 1);
        v31 = VfAvlLookupTreeNode(ViDevObjAvl, (__int64)&v41, v12, 0LL);
        if ( v31 )
        {
          _InterlockedOr((volatile signed __int32 *)(v31 + 16), 2u);
        }
        VfAvlCleanupLockContext((__int64)&v41, v32);
      }
    }
    if ( v43 )
    {
      VfMajorVerifyNewIrp((__int64)v5, v1, v8, v20, (__int64)v46);
    }
    if ( v45 && (v5[7] & 0x80000) == 0 )
    {
      VfMajorVerifyNewRequest((__int64)v5, v12, v36, v8, v20, (__int64)v46);
    }
    VfMajorVerifyIrpStackDownward((__int64)v5, v12, v36, v8, v20, (__int64)v46);
    *((_QWORD *)v10 + 6) = v12;
    *((_BYTE *)v5 + 186) = *(_BYTE *)(v1 + 67);
    *(_OWORD *)(*(_QWORD *)(v20 + 8) + 96LL) = *(_OWORD *)(v1 + 48);
    v33 = *(_BYTE *)(v1 + 67);
    if ( v33 > 2 )
    {
      v34 = *(_QWORD *)(v1 + 184);
      *(_BYTE *)(v1 + 67) = v33 - 1;
      *(_QWORD *)(v1 + 184) = v34 - 72;
      *(_BYTE *)(v34 - 141) |= 0x10u;
      ++*(_BYTE *)(v1 + 67);
      *(_QWORD *)(v1 + 184) += 72LL;
    }
    IovpSessionDataReference(v10);
    _InterlockedIncrement((volatile signed __int32 *)v5 + 5);
    if ( VfWdCancelTimeoutTicks )
    {
      ViWdBeforeCallDriver(v1, *(_QWORD *)(a1 + 48), v5 + 31);
    }
  }
  VfIrpDatabaseEntryReleaseLock(v5);
  LOWORD(v4) = (_WORD)started;
  if ( started )
  {
    LOWORD(v4) = VfPendingFinishLogging((__int64)started);
  }
  return (__int16)v4;
}
