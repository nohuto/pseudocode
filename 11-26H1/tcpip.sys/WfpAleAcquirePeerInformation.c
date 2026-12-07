/*
 * XREFs of WfpAleAcquirePeerInformation
 * Callers:
 *     WfpAleFindPeerInformationForPeerName
 *     WfpAleHandleSendCompletion
 *     WfpAlepAuthorizeSend
 *     WfpUpdateConnectionContext
 * Callees:
 *     Feature_3648230714__private_IsEnabledDeviceUsageNoInline
 *     WfpAlepLookupPeerInformation
 *     WPP_SF_sd
 */

__int64 __fastcall WfpAleAcquirePeerInformation(
        _LIST_ENTRY *a1,
        __int16 a2,
        unsigned __int8 *a3,
        __int16 a4,
        ULONG_PTR **a5)
{
  int IsEnabledDeviceUsageNoInline; // eax
  ULONG_PTR **v10; // rdi
  unsigned int v11; // r9d
  __int64 v12; // r8
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // rcx
  __int64 v16; // rbx
  int v17; // eax
  _DWORD *v18; // rcx
  __int64 v20; // [rsp+20h] [rbp-38h]
  _LOCK_STATE_EX LockState; // [rsp+68h] [rbp+10h] BYREF
  __int64 v23; // [rsp+70h] [rbp+18h] BYREF
  __int16 v24; // [rsp+78h] [rbp+20h]

  v24 = a4;
  *(_WORD *)&LockState.OldIrql = 0;
  LockState.Flags = 0;
  if ( (Feature_3648230714__private_featureState & 0x10) != 0 )
  {
    IsEnabledDeviceUsageNoInline = Feature_3648230714__private_featureState & 1;
  }
  else
  {
    IsEnabledDeviceUsageNoInline = Feature_3648230714__private_IsEnabledDeviceUsageNoInline();
  }
  v10 = a5;
  if ( IsEnabledDeviceUsageNoInline )
  {
    *a5 = 0LL;
  }
  v11 = 4;
  v12 = HIBYTE(a1)
      + 37
      * (BYTE6(a1)
       + 37
       * (BYTE5(a1)
        + 37 * (BYTE4(a1) + 37 * (BYTE3(a1) + 37 * (BYTE2(a1) + 37 * (BYTE1(a1) + 37LL * (unsigned __int8)a1))))));
  if ( a2 != 2 )
  {
    v11 = 16;
  }
  if ( a3 )
  {
    v13 = 0LL;
    do
    {
      v14 = a3[v13];
      v13 = (unsigned int)(v13 + 1);
      v12 = v14 + 37 * v12;
    }
    while ( (unsigned int)v13 < v11 );
  }
  v23 = ((HIBYTE(v24) + 37 * ((unsigned __int8)a4 + 37 * v12)) << gAleNumHashEntryBits) | 2;
  if ( KeGetCurrentIrql() == 2 )
  {
    NdisAcquireRWLockRead(gAleHashtableLock, &LockState, 0);
  }
  else
  {
    NdisAcquireRWLockRead(gAleHashtableLock, &LockState, 0);
    if ( gWfpPerProContext )
    {
      v15 = *(_QWORD *)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
      *(_QWORD *)(v15 + 8) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
      *(_DWORD *)v15 = 4;
    }
  }
  v16 = WfpAlepLookupPeerInformation(a1, a2, a3, a4, (ULONG_PTR *)&v23, v10);
  if ( !v16 )
  {
    if ( (*v10)[8] )
    {
      _InterlockedIncrement((volatile signed __int32 *)*v10 + 6);
    }
    else
    {
      if ( (Feature_3648230714__private_featureState & 0x10) != 0 )
      {
        v17 = Feature_3648230714__private_featureState & 1;
      }
      else
      {
        v17 = Feature_3648230714__private_IsEnabledDeviceUsageNoInline();
      }
      if ( v17 )
      {
        *v10 = 0LL;
      }
      v16 = -1073741275LL;
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && WPP_GLOBAL_Control->Level >= 2u
        && (WPP_GLOBAL_Control->Flags[0] & 0x1000) != 0 )
      {
        LODWORD(v20) = -1073741275;
        WPP_SF_sd(
          WPP_GLOBAL_Control->Logger,
          0xAu,
          (__int64)&WPP_dc97c17fd6903ad537f842808d057dba_Traceguids,
          "WfpAleAcquirePeerInformation",
          v20);
      }
    }
  }
  if ( gWfpPerProContext )
  {
    v18 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
    if ( *v18 == 4 )
    {
      *v18 = 0;
    }
  }
  NdisReleaseRWLock(gAleHashtableLock, &LockState);
  return v16;
}
