/*
 * XREFs of CmLockHiveSecurityExclusive
 * Callers:
 *     CmpAssignKeySecurity
 *     CmpCopyMergeOfLayeredKeyNode
 *     CmpCreateChild
 *     CmpCreateHiveRootCell
 *     CmpCreateTombstone
 *     CmpFreeKeyByCell
 *     CmpLockTwoSecurityCachesExclusiveShared
 *     CmpSetKeySecurity
 *     CmpUndoDeleteKeyForTrans
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExfAcquirePushLockExclusiveEx
 *     KeAbPreAcquire
 */

void __fastcall CmLockHiveSecurityExclusive(__int64 a1)
{
  unsigned __int64 *v1; // rdi
  AutoBoost *v2; // rax
  void *v3; // rdx
  AutoBoost *v4; // rbx

  v1 = (unsigned __int64 *)(a1 + 1792);
  v2 = (AutoBoost *)KeAbPreAcquire((struct _KTHREAD *)(a1 + 1792), 0LL);
  v4 = v2;
  if ( _interlockedbittestandset64((volatile signed __int32 *)v1, 0LL) )
  {
    ExfAcquirePushLockExclusiveEx(v1, v2, (struct _KTHREAD *)v1);
  }
  if ( v4 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      AutoBoost::KiAbpPostAcquire(v4, v3);
    }
    else
    {
      *((_BYTE *)v4 + 10) = 1;
    }
  }
}
