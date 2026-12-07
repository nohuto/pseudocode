/*
 * XREFs of PsReferenceEffectiveToken
 * Callers:
 *     ExpWnfQueryCurrentUserSID
 *     PsConvertToGuiThread
 *     PspAllocateNotificationChannel
 *     RtlpAllowsLowBoxAccess
 *     RtlpQueryLowBoxId
 *     SeCaptureAtomTableCallout
 *     SeLogAccessFailure
 *     SepCreateAppContainerToken
 *     SepDesktopAppxSubProcessToken
 *     SepReferenceTokenByHandle
 *     SepVerifyDesktopAppPolicyOverrideCaller
 *     SeSetLearningModeObjectInformation
 *     SeSubProcessToken
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExfAcquirePushLockSharedEx
 *     KeAbPreAcquire
 *     ObfReferenceObjectWithTag
 *     PspUnlockThreadSecurityShared
 *     PsReferencePrimaryTokenWithTag
 */

ULONG_PTR __fastcall PsReferenceEffectiveToken(__int64 a1, ULONG a2, _DWORD *a3, bool *a4, int *a5, _BYTE *a6)
{
  struct _KTHREAD *CurrentThread; // rsi
  __int64 Process; // rsi
  void *v12; // rdx
  AutoBoost *v13; // r13
  void *v14; // r12
  ULONG_PTR result; // rax
  __int64 v16; // [rsp+20h] [rbp-38h]
  struct _KTHREAD *v17; // [rsp+60h] [rbp+8h]

  CurrentThread = KeGetCurrentThread();
  if ( (struct _KTHREAD *)a1 == CurrentThread )
  {
    Process = (__int64)CurrentThread->ApcState.Process;
  }
  else
  {
    Process = *(_QWORD *)(a1 + 544);
  }
  if ( (*(_DWORD *)(a1 + 1440) & 8) != 0 )
  {
    v16 = *(_QWORD *)(a1 + 544);
    v17 = KeGetCurrentThread();
    --v17->SpecialApcDisable;
    v13 = (AutoBoost *)KeAbPreAcquire((struct _KTHREAD *)(a1 + 1424), 0LL);
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 1424), 17LL, 0LL) )
    {
      ExfAcquirePushLockSharedEx(a1 + 1424, 0LL, v13, a1 + 1424);
    }
    if ( v13 )
    {
      if ( (KiAbpGlobalState & 1) != 0 )
      {
        AutoBoost::KiAbpPostAcquire(v13, v12);
      }
      else
      {
        *((_BYTE *)v13 + 10) = 1;
      }
    }
    if ( (*(_DWORD *)(a1 + 1440) & 8) != 0 )
    {
      v14 = (void *)(*(_QWORD *)(a1 + 1336) & 0xFFFFFFFFFFFFFFF8uLL);
      ObfReferenceObjectWithTag(v14, a2);
      *a5 = *(_DWORD *)(a1 + 1336) & 3;
      *a4 = (*(_BYTE *)(a1 + 1336) & 4) != 0;
      if ( a6 )
      {
        *a6 = *(_BYTE *)(v16 + 1530);
      }
      PspUnlockThreadSecurityShared(a1, (__int64)v17);
      if ( v14 )
      {
        *a3 = 2;
        return (ULONG_PTR)v14;
      }
    }
    else
    {
      PspUnlockThreadSecurityShared(a1, (__int64)v17);
    }
  }
  result = PsReferencePrimaryTokenWithTag(Process, a2);
  *a3 = 1;
  *a4 = 0;
  if ( a6 )
  {
    *a6 = *(_BYTE *)(Process + 1530);
  }
  return result;
}
