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
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 v4; // rax
  __int64 v5; // rbx
  _BYTE v7[48]; // [rsp+20h] [rbp-48h] BYREF
  char v8; // [rsp+50h] [rbp-18h]

  DomainSharedBase<>::DomainExclusiveBase<DLT_HANDLEMANAGER>::ObjectLockBase<>::ObjectLockBase<>((__int64)v7);
  v8 = 0;
  if ( IS_USERCRIT_OWNED_SHAREDONLY(v3, v2) )
  {
    v8 = 1;
    DomainSharedBase<>::DomainExclusiveBase<DLT_HANDLEMANAGER>::ObjectLockBase<>::vInitAndLock<>((__int64)v7);
  }
  v4 = HMValidateHandleNoSecure(a1, 21);
  v5 = v4;
  if ( v4 && *(_BYTE *)(_HMPheFromObject(v4) + 24) == 21 )
  {
    HMDestroyObject(v5);
    SharedUserCritOnly::DomainShared<>::DomainExclusive<DLT_HANDLEMANAGER>::ObjectLock<>::~ObjectLock<>((__int64)v7);
    return 1LL;
  }
  else
  {
    SharedUserCritOnly::DomainShared<>::DomainExclusive<DLT_HANDLEMANAGER>::ObjectLock<>::~ObjectLock<>((__int64)v7);
    return 0LL;
  }
}
