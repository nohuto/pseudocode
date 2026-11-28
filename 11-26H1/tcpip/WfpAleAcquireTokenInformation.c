/*
 * XREFs of WfpAleAcquireTokenInformation @ 0x1400AE960
 * Callers:
 *     WfpAlepCopyPeerTokenInformation @ 0x1400AF814 (WfpAlepCopyPeerTokenInformation.c)
 *     WfpAleQueryTokenById @ 0x1400AF938 (WfpAleQueryTokenById.c)
 *     WfpAleVerifyIdentitiesEqual @ 0x14014461C (WfpAleVerifyIdentitiesEqual.c)
 *     WfpAleSetOrClearPeerTokenInformation @ 0x14017C3C8 (WfpAleSetOrClearPeerTokenInformation.c)
 *     IPsecUpdateFwdStateTokenInfo @ 0x1402705F8 (IPsecUpdateFwdStateTokenInfo.c)
 *     IPsecAcquireTokenRefById @ 0x14027DD8C (IPsecAcquireTokenRefById.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x140014C30 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x14008ED40 (WfpReportError.c)
 *     WfpAcquireFastReadLock @ 0x1400AE5F0 (WfpAcquireFastReadLock.c)
 *     WfpFindAleUserIDByModifiedID @ 0x1400AE884 (WfpFindAleUserIDByModifiedID.c)
 *     WfpAlepLookupTokenInformationByUserTokenId @ 0x1400AEB54 (WfpAlepLookupTokenInformationByUserTokenId.c)
 *     WfpAleIncrementWaitRefEx @ 0x1400AF6D0 (WfpAleIncrementWaitRefEx.c)
 *     WfpUpdateHash @ 0x1400E11B0 (WfpUpdateHash.c)
 *     Feature_FWPS_BugFixes_25B__private_IsEnabledDeviceUsageNoInline @ 0x1401512E4 (Feature_FWPS_BugFixes_25B__private_IsEnabledDeviceUsageNoInline.c)
 */

__int64 __fastcall WfpAleAcquireTokenInformation(_DWORD *a1, _QWORD *a2)
{
  __int64 v2; // rax
  int IsEnabledDeviceUsageNoInline; // eax
  __int64 v6; // rdi
  __int64 v7; // rbx
  int v8; // eax
  __int64 v9; // rcx
  _DWORD *v10; // rcx
  __int64 i; // rdx
  __int64 v13; // rcx
  struct _LOCK_STATE_EX LockState; // [rsp+50h] [rbp+28h] BYREF
  __int64 v15; // [rsp+58h] [rbp+30h] BYREF
  __int64 v16; // [rsp+60h] [rbp+38h] BYREF
  __int64 v17; // [rsp+68h] [rbp+40h] BYREF

  v2 = 0LL;
  *(_WORD *)&LockState.OldIrql = 0;
  LockState.Flags = 0;
  *a2 = 0LL;
  if ( a1 )
  {
    for ( i = 0LL; i != 8; ++i )
    {
      v13 = *((unsigned __int8 *)a1 + i);
      v2 = v13 + 37 * v2;
    }
  }
  v16 = 0LL;
  v17 = (v2 << gAleNumHashEntryBits) | 7;
  v15 = 0LL;
  if ( (Feature_FWPS_BugFixes_25B__private_featureState & 0x10) != 0 )
    IsEnabledDeviceUsageNoInline = Feature_FWPS_BugFixes_25B__private_featureState & 1;
  else
    IsEnabledDeviceUsageNoInline = Feature_FWPS_BugFixes_25B__private_IsEnabledDeviceUsageNoInline();
  v6 = 0LL;
  if ( IsEnabledDeviceUsageNoInline && (unsigned int)WfpFindAleUserIDByModifiedID(a1, &v16) )
  {
    WfpUpdateHash(&v16, 8LL, &v15);
    v6 = (v15 << gAleNumHashEntryBits) | 7;
    v15 = v6;
  }
  WfpAcquireFastReadLock(&gAleHashtableLock, &LockState);
  v7 = WfpAlepLookupTokenInformationByUserTokenId(a1, &v17, a2);
  if ( (Feature_FWPS_BugFixes_25B__private_featureState & 0x10) != 0 )
    v8 = Feature_FWPS_BugFixes_25B__private_featureState & 1;
  else
    v8 = Feature_FWPS_BugFixes_25B__private_IsEnabledDeviceUsageNoInline();
  if ( v8 && (_DWORD)v7 == -1073741275 && v6 )
    v7 = WfpAlepLookupTokenInformationByUserTokenId(&v16, &v15, a2);
  if ( !v7 )
  {
    v15 = *a2 + 32LL;
    if ( !(unsigned __int8)WfpAleIncrementWaitRefEx(v15, 1LL) )
    {
      *a2 = 0LL;
      v7 = WfpReportSysErrorAsNtStatus(v9, (int)"WfpAleAcquireTokenInformation", -1073741275);
    }
  }
  if ( gWfpPerProContext )
  {
    v10 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
    if ( *v10 == 4 )
      *v10 = 0;
  }
  NdisReleaseRWLock(gAleHashtableLock, &LockState);
  if ( v7 )
    WfpReportError(v7, "WfpAleAcquireTokenInformation");
  return v7;
}
