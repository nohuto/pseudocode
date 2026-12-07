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
  __int64 v8; // r8
  int v9; // r12d
  char v10; // r14
  char v11; // r15
  char *v12; // rdi
  __int64 v13; // rax
  __int64 v14; // r14
  _DWORD *v15; // r15
  int v16; // eax
  struct _KTHREAD *v17; // rcx
  _QWORD *v18; // r12
  void *v19; // rcx
  __int64 v20; // rdx
  __int64 v21; // r8
  _QWORD *v22; // rax
  __int64 v23; // r15
  __int64 v24; // r8
  __int64 v25; // r8
  unsigned int v26; // r15d
  char **v27; // r14
  _DWORD *v28; // r13
  __int64 v29; // rdx
  HANDLE *v30; // r14
  char *v31; // rcx
  char *v32; // rcx
  void *v33; // rcx
  __int64 v34; // rdx
  __int64 v35; // r8
  __int64 v36; // rdx
  __int64 v37; // r8
  char v38; // di
  char v39; // r14
  __int64 v40; // rax
  __int64 v42; // [rsp+40h] [rbp-68h]
  PVOID Object; // [rsp+58h] [rbp-50h] BYREF
  __int128 Source; // [rsp+60h] [rbp-48h] BYREF
  unsigned __int64 *v45; // [rsp+70h] [rbp-38h]
  unsigned __int64 *v46; // [rsp+78h] [rbp-30h]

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
    UserSessionState = W32GetUserSessionState(&WPP_RECORDER_INITIALIZED, WPP_GLOBAL_Control, a3);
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
  v9 = RawInputManagerObjectResolveHandle(a1, 3u, 1, &Object);
  if ( v9 >= 0 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
      || (v10 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v10 = 0;
    }
    v11 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v10 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v13 = W32GetUserSessionState(&WPP_RECORDER_INITIALIZED, v7, v8);
      v12 = (char *)Object;
      WPP_RECORDER_AND_TRACE_SF_q(
        WPP_GLOBAL_Control->Logger,
        v10,
        v11,
        *(void **)(v13 + 20504),
        4u,
        1u,
        0x5Fu,
        (GUID *)&WPP_76bd023edf843565ebc6bd4a1019c16b_Traceguids,
        Object);
    }
    else
    {
      v12 = (char *)Object;
    }
    v46 = (unsigned __int64 *)(v12 + 104);
    RIMLockExclusive((PULONG_PTR)v12 + 13);
    v45 = (unsigned __int64 *)(v12 + 760);
    RIMLockExclusive((PULONG_PTR)v12 + 95);
    v12[80] = 1;
    RIMFreeAllQueuedCompleteFrames((__int64)v12);
    v14 = *((_QWORD *)v12 + 53);
    *((_QWORD *)v12 + 53) = 0LL;
    while ( v14 )
    {
      *(_QWORD *)&Source = v14;
      v15 = (_DWORD *)(v14 + 168);
      v16 = *(_DWORD *)(v14 + 168);
      if ( (v16 & 0x10) != 0 )
      {
        if ( (v16 & 0x20) != 0 )
        {
          MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 2782);
        }
        *v15 &= ~0x10u;
        v17 = *(struct _KTHREAD **)(v14 + 296);
        if ( !v17 || v17 == KeGetCurrentThread() )
        {
          MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 2786);
        }
        KeSetEvent(*(PRKEVENT *)(v14 + 336), 1, 0);
      }
      v18 = (_QWORD *)(v14 + 232);
      v19 = *(void **)(v14 + 232);
      if ( (*v15 & 0x20) != 0 )
      {
        if ( v19 )
        {
          MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 2808);
        }
      }
      else if ( v19 )
      {
        IoUnregisterPlugPlayNotification(v19);
        *v18 = 0LL;
        ObfDereferenceObject(*(PVOID *)(v14 + 32));
      }
      RIMCloseDev(v14);
      v22 = (_QWORD *)(v14 + 40);
      v14 = *(_QWORD *)(v14 + 40);
      *v22 = 0LL;
      if ( (*v15 & 0x2000) != 0 )
      {
        RIMHandlePowerDeviceRemoval(Source, v20, v21);
      }
      else
      {
        rimResetPnpRemovePendingStateBits(Source, v20, v21);
        *v15 |= 8u;
        v23 = Source;
        rimOnPnpRemoveComplete((__int64)v12, Source, v24);
        if ( *v18 )
        {
          MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 2827);
        }
        rimDoRimDevChange((__int64)v12, v23, 3LL);
        RIMFreeSpecificDev((struct RawInputManagerObject *)v12, v23, v25);
      }
    }
    v26 = 0;
    v27 = (char **)(v12 + 312);
    v28 = v12 + 296;
    do
    {
      v9 = RIMUnRegisterForInputDeviceTypeClassNotifications((__int64)v12, v26);
      if ( !*v28 && *v27 )
      {
        GreDeleteFastMutex(*v27);
        *v27 = 0LL;
      }
      ++v26;
      ++v28;
      ++v27;
    }
    while ( v26 <= 2 );
    rimFreeAllUserMem((RTL_AVL_TABLE *)v12, v29);
    if ( v12[776] )
    {
      v30 = (HANDLE *)(v12 + 840);
      if ( *((_QWORD *)v12 + 105) )
      {
        Source = 0xC0000128uLL;
        if ( *((_DWORD *)v12 + 212) )
        {
          RtlCopyToUser(*((volatile void **)v12 + 109), &Source, 0x10uLL);
        }
        else
        {
          *(_OWORD *)*((_QWORD *)v12 + 109) = Source;
        }
        ZwSetEvent(*v30, 0LL);
        ZwClose(*v30);
      }
    }
    v31 = (char *)*((_QWORD *)v12 + 52);
    if ( v31 )
    {
      GreDeleteFastMutex(v31);
      *((_QWORD *)v12 + 52) = 0LL;
    }
    v32 = (char *)*((_QWORD *)v12 + 12);
    if ( v32 )
    {
      GreDeleteFastMutex(v32);
      *((_QWORD *)v12 + 12) = 0LL;
      *((_DWORD *)v12 + 22) = 0;
    }
    ZwCancelTimer(*((HANDLE *)v12 + 42), 0LL);
    ZwClose(*((HANDLE *)v12 + 42));
    *((_QWORD *)v12 + 42) = -1LL;
    ZwClose(*((HANDLE *)v12 + 43));
    *((_QWORD *)v12 + 43) = -1LL;
    v12[81] = 1;
    RIMLockExclusive((PULONG_PTR)v12 + 44);
    v12[10] = 1;
    v33 = (void *)*((_QWORD *)v12 + 46);
    if ( v33 != (void *)-1LL )
    {
      ZwClose(v33);
      *((_QWORD *)v12 + 46) = -1LL;
    }
    RIMDeleteAllAsyncWorkNotificationItems((__int64)v12);
    RIMUnlockExclusive((unsigned __int64 *)v12 + 44);
    rimRemoveFromObTrackList((__int64)v12, v34, v35);
    RIMSignalAllPriorPnpWorkToCompleteWaiters((__int64)v12, v36, v37);
    RIMSignalAllDispositionWaiters((__int64)v12);
    RIMUnlockExclusive(v45);
    RIMUnlockExclusive(v46);
    ObfDereferenceObject(v12);
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
    || (v38 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v38 = 0;
  }
  v39 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v38 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v40 = W32GetUserSessionState(&WPP_RECORDER_INITIALIZED, v7, v8);
    LODWORD(v42) = v9;
    WPP_RECORDER_AND_TRACE_SF_d(
      WPP_GLOBAL_Control->Logger,
      v38,
      v39,
      *(void **)(v40 + 20504),
      4u,
      1u,
      0x60u,
      (GUID *)&WPP_76bd023edf843565ebc6bd4a1019c16b_Traceguids,
      v42);
  }
  return (unsigned int)v9;
}
