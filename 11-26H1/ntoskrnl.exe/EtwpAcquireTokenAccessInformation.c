/*
 * XREFs of EtwpAcquireTokenAccessInformation
 * Callers:
 *     EtwpEnableGuid
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExfAcquirePushLockExclusiveEx
 *     ExFreePoolWithTag
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     ObfDereferenceObject
 *     PsReferencePrimaryTokenWithTag
 *     SeQueryInformationToken
 */

__int64 __fastcall EtwpAcquireTokenAccessInformation(__int64 a1)
{
  unsigned __int64 *v1; // rdi
  AutoBoost *v3; // rax
  void *v4; // rdx
  AutoBoost *v5; // rbx
  void *v6; // rcx
  void *v7; // rbx
  unsigned int InformationToken; // esi

  v1 = (unsigned __int64 *)(a1 + 688);
  v3 = (AutoBoost *)KeAbPreAcquire((struct _KTHREAD *)(a1 + 688), 0LL);
  v5 = v3;
  if ( _interlockedbittestandset64((volatile signed __int32 *)v1, 0LL) )
  {
    ExfAcquirePushLockExclusiveEx(v1, v3, (struct _KTHREAD *)v1);
  }
  if ( v5 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      AutoBoost::KiAbpPostAcquire(v5, v4);
    }
    else
    {
      *((_BYTE *)v5 + 10) = 1;
    }
  }
  v6 = *(void **)(a1 + 776);
  if ( v6 )
  {
    ExFreePoolWithTag(v6, 0);
    *(_QWORD *)(a1 + 776) = 0LL;
  }
  v7 = (void *)PsReferencePrimaryTokenWithTag((__int64)KeGetCurrentThread()->ApcState.Process, 0x746C6644u);
  InformationToken = SeQueryInformationToken(v7, TokenAccessInformation, (PVOID *)(a1 + 776));
  ObfDereferenceObject(v7);
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v1, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)v1);
  }
  KeAbPostRelease((ULONG_PTR)v1);
  return InformationToken;
}
