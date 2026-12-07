/*
 * XREFs of ?ProcessDelayZonePalmRejection@CTouchProcessor@@AEAA_NPEAUCPointerInputFrame@@@Z
 * Callers:
 *     ?ProcessInput@CTouchProcessor@@QEAAXPEAX0KHHPEA_N@Z
 * Callees:
 *     ?GetInstance@DelayZonePalmRejection@@SAPEAV1@XZ
 *     ?ProcessInput@DelayZonePalmRejection@@QEAA_NPEAX@Z
 *     ?ReferenceAndThreadLock@CRefUnRefPointerMsgId@@QEAAXXZ
 *     ?ThreadUnlockAndUnReference@CRefUnRefPointerMsgId@@QEAAXXZ
 *     RIMAbIsDeviceArbitrationEnabled
 *     WPP_RECORDER_AND_TRACE_SF_
 */

unsigned __int8 __fastcall CTouchProcessor::ProcessDelayZonePalmRejection(
        CTouchProcessor *this,
        struct CPointerInputFrame *a2,
        __int64 a3)
{
  struct CPointerInputFrame *v3; // rsi
  WPP_TRACE_CONTROL_BLOCK *v5; // rcx
  char v6; // bl
  unsigned __int8 v7; // bp
  struct DelayZonePalmRejection *Instance; // rax
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  DelayZonePalmRejection *v12; // rdi
  __int64 v13; // rdx
  __int64 v14; // r8
  __int64 v15; // r8
  __int64 v16; // r9
  __int64 v17; // rdx
  char v18; // dl
  char v20; // di
  char v21; // si
  __int64 UserSessionState; // rax
  _QWORD v23[4]; // [rsp+40h] [rbp-48h] BYREF
  char v24; // [rsp+60h] [rbp-28h]
  PERESOURCE *v25; // [rsp+68h] [rbp-20h]

  v3 = a2;
  v5 = WPP_GLOBAL_Control;
  v6 = 1;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
    || (LOBYTE(a2) = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    LOBYTE(a2) = 0;
  }
  if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
    || (LOBYTE(a3) = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    LOBYTE(a3) = 0;
  }
  if ( (_BYTE)a2 || (_BYTE)a3 )
  {
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      (char)a2,
      a3,
      WPP_GLOBAL_Control->AutoLogContext,
      5u,
      4u,
      0x1Eu,
      (GUID *)&WPP_002489b91c75318a8815ad7799b6d157_Traceguids);
  }
  v7 = 1;
  Instance = DelayZonePalmRejection::GetInstance((__int64)v5, (__int64)a2, a3);
  v12 = Instance;
  if ( Instance )
  {
    if ( *((_DWORD *)Instance + 24) && RIMAbIsDeviceArbitrationEnabled(v10, v9, v11) )
    {
      v23[0] = 0LL;
      v25 = (PERESOURCE *)((char *)this + 32);
      v24 = 0;
      CRefUnRefPointerMsgId::ReferenceAndThreadLock((CRefUnRefPointerMsgId *)v23, v13, v14);
      ExReleaseResourceAndLeaveCriticalRegion(*v25);
      v7 = DelayZonePalmRejection::ProcessInput(v12, (signed __int64)v3, v15, v16);
      ExEnterCriticalRegionAndAcquireResourceExclusive(*v25);
      CRefUnRefPointerMsgId::ThreadUnlockAndUnReference((CRefUnRefPointerMsgId *)v23, v17);
    }
  }
  else
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v20 = 1, WPP_GLOBAL_Control->Level < 2u) )
    {
      v20 = 0;
    }
    v21 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v20 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v9, v11);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v20,
        v21,
        *(void **)(UserSessionState + 70512),
        2u,
        4u,
        0x1Fu,
        (GUID *)&WPP_002489b91c75318a8815ad7799b6d157_Traceguids);
    }
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
    || (v18 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v18 = 0;
  }
  if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
  {
    v6 = 0;
  }
  if ( v18 || v6 )
  {
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v18,
      v6,
      WPP_GLOBAL_Control->AutoLogContext,
      5u,
      4u,
      0x20u,
      (GUID *)&WPP_002489b91c75318a8815ad7799b6d157_Traceguids);
  }
  return v7;
}
