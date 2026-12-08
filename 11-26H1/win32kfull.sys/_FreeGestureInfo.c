/*
 * XREFs of _FreeGestureInfo
 * Callers:
 *     ?CleanInputMessage@@YAXIPEAUtagQMSG@@@Z
 *     fnHkINLPMSG
 *     NtUserGetGestureExtArgs
 *     NtUserGetGestureInfo
 *     NtUserInjectGesture
 *     SendGestureMessage
 *     UnlinkSendListSms
 *     xxxSendTransformableMessageTimeout
 * Callees:
 *     ??$vInitAndLock@$$V@?$ObjectLockBase@$$V@?$DomainExclusiveBase@VDLT_HANDLEMANAGER@@@?$DomainSharedBase@$$V@@IEAAXXZ
 *     ??0?$ObjectLockBase@$$V@?$DomainExclusiveBase@VDLT_HANDLEMANAGER@@@?$DomainSharedBase@$$V@@IEAA@XZ
 *     ??1?$ObjectLock@$$V@?$DomainExclusive@VDLT_HANDLEMANAGER@@@?$DomainShared@$$V@SharedUserCritOnly@@QEAA@XZ
 *     ?IS_USERCRIT_OWNED_SHAREDONLY@@YA_NXZ
 *     __security_check_cookie
 *     HMValidateHandleNoSecure
 */

__int64 __fastcall FreeGestureInfo(int a1)
{
  __int64 v2; // rax
  __int64 v3; // rbx
  _BYTE v5[48]; // [rsp+20h] [rbp-48h] BYREF
  char v6; // [rsp+50h] [rbp-18h]

  DomainSharedBase<>::DomainExclusiveBase<DLT_HANDLEMANAGER>::ObjectLockBase<>::ObjectLockBase<>((__int64)v5);
  v6 = 0;
  if ( IS_USERCRIT_OWNED_SHAREDONLY() )
  {
    v6 = 1;
    DomainSharedBase<>::DomainExclusiveBase<DLT_HANDLEMANAGER>::ObjectLockBase<>::vInitAndLock<>((__int64)v5);
  }
  v2 = HMValidateHandleNoSecure(a1, 21);
  v3 = v2;
  if ( v2 && *(_BYTE *)(_HMPheFromObject(v2) + 24) == 21 )
  {
    HMDestroyObject(v3);
    SharedUserCritOnly::DomainShared<>::DomainExclusive<DLT_HANDLEMANAGER>::ObjectLock<>::~ObjectLock<>((__int64)v5);
    return 1LL;
  }
  else
  {
    SharedUserCritOnly::DomainShared<>::DomainExclusive<DLT_HANDLEMANAGER>::ObjectLock<>::~ObjectLock<>((__int64)v5);
    return 0LL;
  }
}
