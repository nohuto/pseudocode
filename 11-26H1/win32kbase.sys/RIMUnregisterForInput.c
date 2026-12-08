/*
 * XREFs of RIMUnregisterForInput
 * Callers:
 *     ?CleanupHandles@CRIMBase@@IEAAXXZ
 *     NtRIMUnregisterForInput
 *     RIMRegisterForInputWithCallbacks
 *     RIMUnregisterCurrentProcessForInput
 * Callees:
 *     GreDeleteFastMutex
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     RawInputManagerObjectResolveHandle
 *     RIMCloseDev
 *     RIMDeleteAllAsyncWorkNotificationItems
 *     rimDoRimDevChange
 *     RIMFreeAllQueuedCompleteFrames
 *     rimFreeAllUserMem
 *     RIMFreeSpecificDev
 *     RIMHandlePowerDeviceRemoval
 *     RIMLockExclusive
 *     rimOnPnpRemoveComplete
 *     rimRemoveFromObTrackList
 *     rimResetPnpRemovePendingStateBits
 *     RIMSignalAllDispositionWaiters
 *     RIMSignalAllPriorPnpWorkToCompleteWaiters
 *     RIMUnlockExclusive
 *     RIMUnRegisterForInputDeviceTypeClassNotifications
 *     RtlCopyToUser
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_d
 *     WPP_RECORDER_AND_TRACE_SF_q
 */

__int64 __fastcall RIMUnregisterForInput(char *a1, __int64 a2, __int64 a3)
{
  char v4; // di
  char v5; // r14
  __int64 UserSessionState; // rax
  __int64 v7; // rdx
  int v8; // r12d
  char v9; // r14
  char v10; // r15
  char *v11; // rdi
  __int64 v12; // rax
  __int64 v13; // r14
  _DWORD *v14; // r15
  int v15; // eax
  struct _KTHREAD *v16; // rcx
  _QWORD *v17; // r12
  void *v18; // rcx
  __int64 v19; // rdx
  __int64 v20; // r8
  _QWORD *v21; // rax
  __int64 v22; // r15
  __int64 v23; // r8
  __int64 v24; // r8
  unsigned int v25; // r15d
  char **v26; // r14
  _DWORD *v27; // r13
  __int64 v28; // rdx
  HANDLE *v29; // r14
  char *v30; // rcx
  char *v31; // rcx
  void *v32; // rcx
  __int64 v33; // rdx
  __int64 v34; // r8
  __int64 v35; // rdx
  __int64 v36; // r8
  char v37; // di
  char v38; // r14
  __int64 v39; // rax
  __int64 v41; // [rsp+40h] [rbp-68h]
  PVOID Object; // [rsp+58h] [rbp-50h] BYREF
  __int128 Source; // [rsp+60h] [rbp-48h] BYREF
  unsigned __int64 *v44; // [rsp+70h] [rbp-38h]
  unsigned __int64 *v45; // [rsp+78h] [rbp-30h]

  Object = 0LL;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
    || (v4 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v4 = 0;
  }
  v5 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v4 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    UserSessionState = W32GetUserSessionState(&WPP_RECORDER_INITIALIZED, WPP_GLOBAL_Control);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v4,
      v5,
      *(void **)(UserSessionState + 20504),
      4u,
      1u,
      0x5Eu,
      (GUID *)&WPP_76bd023edf843565ebc6bd4a1019c16b_Traceguids);
  }
  v8 = RawInputManagerObjectResolveHandle(a1, 3u, 1, &Object);
  if ( v8 >= 0 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
      || (v9 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v9 = 0;
    }
    v10 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v9 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v12 = W32GetUserSessionState(&WPP_RECORDER_INITIALIZED, v7);
      v11 = (char *)Object;
      WPP_RECORDER_AND_TRACE_SF_q(
        WPP_GLOBAL_Control->Logger,
        v9,
        v10,
        *(void **)(v12 + 20504),
        4u,
        1u,
        0x5Fu,
        (GUID *)&WPP_76bd023edf843565ebc6bd4a1019c16b_Traceguids,
        Object);
    }
    else
    {
      v11 = (char *)Object;
    }
    v45 = (unsigned __int64 *)(v11 + 104);
    RIMLockExclusive((PULONG_PTR)v11 + 13);
    v44 = (unsigned __int64 *)(v11 + 760);
    RIMLockExclusive((PULONG_PTR)v11 + 95);
    v11[80] = 1;
    RIMFreeAllQueuedCompleteFrames((__int64)v11);
    v13 = *((_QWORD *)v11 + 53);
    *((_QWORD *)v11 + 53) = 0LL;
    while ( v13 )
    {
      *(_QWORD *)&Source = v13;
      v14 = (_DWORD *)(v13 + 168);
      v15 = *(_DWORD *)(v13 + 168);
      if ( (v15 & 0x10) != 0 )
      {
        if ( (v15 & 0x20) != 0 )
        {
          MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 2782);
        }
        *v14 &= ~0x10u;
        v16 = *(struct _KTHREAD **)(v13 + 296);
        if ( !v16 || v16 == KeGetCurrentThread() )
        {
          MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 2786);
        }
        KeSetEvent(*(PRKEVENT *)(v13 + 336), 1, 0);
      }
      v17 = (_QWORD *)(v13 + 232);
      v18 = *(void **)(v13 + 232);
      if ( (*v14 & 0x20) != 0 )
      {
        if ( v18 )
        {
          MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 2808);
        }
      }
      else if ( v18 )
      {
        IoUnregisterPlugPlayNotification(v18);
        *v17 = 0LL;
        ObfDereferenceObject(*(PVOID *)(v13 + 32));
      }
      RIMCloseDev(v13);
      v21 = (_QWORD *)(v13 + 40);
      v13 = *(_QWORD *)(v13 + 40);
      *v21 = 0LL;
      if ( (*v14 & 0x2000) != 0 )
      {
        RIMHandlePowerDeviceRemoval(Source, v19, v20);
      }
      else
      {
        rimResetPnpRemovePendingStateBits(Source, v19, v20);
        *v14 |= 8u;
        v22 = Source;
        rimOnPnpRemoveComplete((__int64)v11, Source, v23);
        if ( *v17 )
        {
          MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 2827);
        }
        rimDoRimDevChange((__int64)v11, v22, 3LL);
        RIMFreeSpecificDev((struct RawInputManagerObject *)v11, v22, v24);
      }
    }
    v25 = 0;
    v26 = (char **)(v11 + 312);
    v27 = v11 + 296;
    do
    {
      v8 = RIMUnRegisterForInputDeviceTypeClassNotifications((__int64)v11, v25);
      if ( !*v27 && *v26 )
      {
        GreDeleteFastMutex(*v26);
        *v26 = 0LL;
      }
      ++v25;
      ++v27;
      ++v26;
    }
    while ( v25 <= 2 );
    rimFreeAllUserMem((RTL_AVL_TABLE *)v11, v28);
    if ( v11[776] )
    {
      v29 = (HANDLE *)(v11 + 840);
      if ( *((_QWORD *)v11 + 105) )
      {
        Source = 0xC0000128uLL;
        if ( *((_DWORD *)v11 + 212) )
        {
          RtlCopyToUser(*((volatile void **)v11 + 109), &Source, 0x10uLL);
        }
        else
        {
          *(_OWORD *)*((_QWORD *)v11 + 109) = Source;
        }
        ZwSetEvent(*v29, 0LL);
        ZwClose(*v29);
      }
    }
    v30 = (char *)*((_QWORD *)v11 + 52);
    if ( v30 )
    {
      GreDeleteFastMutex(v30);
      *((_QWORD *)v11 + 52) = 0LL;
    }
    v31 = (char *)*((_QWORD *)v11 + 12);
    if ( v31 )
    {
      GreDeleteFastMutex(v31);
      *((_QWORD *)v11 + 12) = 0LL;
      *((_DWORD *)v11 + 22) = 0;
    }
    ZwCancelTimer(*((HANDLE *)v11 + 42), 0LL);
    ZwClose(*((HANDLE *)v11 + 42));
    *((_QWORD *)v11 + 42) = -1LL;
    ZwClose(*((HANDLE *)v11 + 43));
    *((_QWORD *)v11 + 43) = -1LL;
    v11[81] = 1;
    RIMLockExclusive((PULONG_PTR)v11 + 44);
    v11[10] = 1;
    v32 = (void *)*((_QWORD *)v11 + 46);
    if ( v32 != (void *)-1LL )
    {
      ZwClose(v32);
      *((_QWORD *)v11 + 46) = -1LL;
    }
    RIMDeleteAllAsyncWorkNotificationItems((__int64)v11);
    RIMUnlockExclusive((unsigned __int64 *)v11 + 44);
    rimRemoveFromObTrackList((__int64)v11, v33, v34);
    RIMSignalAllPriorPnpWorkToCompleteWaiters((__int64)v11, v35, v36);
    RIMSignalAllDispositionWaiters((__int64)v11);
    RIMUnlockExclusive(v44);
    RIMUnlockExclusive(v45);
    ObfDereferenceObject(v11);
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
    || (v37 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v37 = 0;
  }
  v38 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v37 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v39 = W32GetUserSessionState(&WPP_RECORDER_INITIALIZED, v7);
    LODWORD(v41) = v8;
    WPP_RECORDER_AND_TRACE_SF_d(
      WPP_GLOBAL_Control->Logger,
      v37,
      v38,
      *(void **)(v39 + 20504),
      4u,
      1u,
      0x60u,
      (GUID *)&WPP_76bd023edf843565ebc6bd4a1019c16b_Traceguids,
      v41);
  }
  return (unsigned int)v8;
}
