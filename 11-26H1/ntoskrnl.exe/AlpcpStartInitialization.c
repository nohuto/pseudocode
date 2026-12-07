/*
 * XREFs of AlpcpStartInitialization
 * Callers:
 *     AlpcpCreateReserve
 *     AlpcpCreateSection
 *     AlpcpCreateSecurityContext
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExfAcquirePushLockExclusiveEx
 *     KeAbPreAcquire
 */

void __fastcall AlpcpStartInitialization(__int64 a1)
{
  unsigned __int64 *v1; // rdi
  AutoBoost *v3; // rax
  void *v4; // rdx
  AutoBoost *v5; // rbx

  v1 = (unsigned __int64 *)(a1 - 16);
  v3 = (AutoBoost *)KeAbPreAcquire((struct _KTHREAD *)(a1 - 16), 0LL);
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
  *(_BYTE *)(a1 - 32) |= 4u;
}
