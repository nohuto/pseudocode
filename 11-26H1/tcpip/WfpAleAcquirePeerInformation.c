/*
 * XREFs of WfpAleAcquirePeerInformation @ 0x140041480
 * Callers:
 *     WfpAleFindPeerInformationForPeerName @ 0x140041208 (WfpAleFindPeerInformationForPeerName.c)
 *     WfpAleHandleSendCompletion @ 0x1400BC51C (WfpAleHandleSendCompletion.c)
 *     WfpUpdateConnectionContext @ 0x1400C952C (WfpUpdateConnectionContext.c)
 *     WfpAlepAuthorizeSend @ 0x140142F40 (WfpAlepAuthorizeSend.c)
 * Callees:
 *     WPP_SF_sd @ 0x140079E10 (WPP_SF_sd.c)
 *     WfpAlepLookupPeerInformation @ 0x140144940 (WfpAlepLookupPeerInformation.c)
 *     Feature_3648230714__private_IsEnabledDeviceUsageNoInline @ 0x14017CB28 (Feature_3648230714__private_IsEnabledDeviceUsageNoInline.c)
 */

__int64 __fastcall WfpAleAcquirePeerInformation(
        __int64 a1,
        unsigned __int16 a2,
        __int64 a3,
        unsigned __int16 a4,
        _QWORD *a5)
{
  int IsEnabledDeviceUsageNoInline; // eax
  __int64 v10; // rdi
  unsigned int v11; // r9d
  __int64 v12; // r8
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // rcx
  __int64 v16; // rbx
  int v17; // eax
  _DWORD *v18; // rcx
  struct _LOCK_STATE_EX LockState; // [rsp+68h] [rbp+10h] BYREF
  __int64 v22; // [rsp+70h] [rbp+18h] BYREF
  unsigned __int16 v23; // [rsp+78h] [rbp+20h]

  v23 = a4;
  *(_WORD *)&LockState.OldIrql = 0;
  LockState.Flags = 0;
  if ( (Feature_3648230714__private_featureState & 0x10) != 0 )
    IsEnabledDeviceUsageNoInline = Feature_3648230714__private_featureState & 1;
  else
    IsEnabledDeviceUsageNoInline = Feature_3648230714__private_IsEnabledDeviceUsageNoInline();
  v10 = (__int64)a5;
  if ( IsEnabledDeviceUsageNoInline )
    *a5 = 0LL;
  v11 = 4;
  v12 = HIBYTE(a1)
      + 37
      * (BYTE6(a1)
       + 37
       * (BYTE5(a1)
        + 37 * (BYTE4(a1) + 37 * (BYTE3(a1) + 37 * (BYTE2(a1) + 37 * (BYTE1(a1) + 37LL * (unsigned __int8)a1))))));
  if ( a2 != 2 )
    v11 = 16;
  if ( a3 )
  {
    v13 = 0LL;
    do
    {
      v14 = *(unsigned __int8 *)(a3 + v13);
      v13 = (unsigned int)(v13 + 1);
      v12 = v14 + 37 * v12;
    }
    while ( (unsigned int)v13 < v11 );
  }
  v22 = ((HIBYTE(v23) + 37 * ((unsigned __int8)a4 + 37 * v12)) << gAleNumHashEntryBits) | 2;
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
      *(_QWORD *)(v15 + 8) = MEMORY[0xFFFFF78000000008];
      *(_DWORD *)v15 = 4;
    }
  }
  v16 = WfpAlepLookupPeerInformation(a1, a2, a3, a4, &v22, v10);
  if ( !v16 )
  {
    if ( *(_QWORD *)(*(_QWORD *)v10 + 64LL) )
    {
      _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)v10 + 24LL));
    }
    else
    {
      if ( (Feature_3648230714__private_featureState & 0x10) != 0 )
        v17 = Feature_3648230714__private_featureState & 1;
      else
        v17 = Feature_3648230714__private_IsEnabledDeviceUsageNoInline();
      if ( v17 )
        *(_QWORD *)v10 = 0LL;
      v16 = -1073741275LL;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x1000) != 0 )
      {
        WPP_SF_sd(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          10,
          (unsigned int)&WPP_dc97c17fd6903ad537f842808d057dba_Traceguids,
          (unsigned int)"WfpAleAcquirePeerInformation",
          37);
      }
    }
  }
  if ( gWfpPerProContext )
  {
    v18 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
    if ( *v18 == 4 )
      *v18 = 0;
  }
  NdisReleaseRWLock(gAleHashtableLock, &LockState);
  return v16;
}
