/*
 * XREFs of ?LockRefactorStagingAssertOwned@@YAXAEBUtagObjLock@@@Z
 * Callers:
 *     _BuildPropList
 *     _GetProp
 *     InternalRemoveProp
 *     InternalSetProp
 * Callees:
 *     ?IS_USERCRIT_OWNED_AT_ALL@@YA_NXZ
 *     ?IS_USERCRIT_OWNED_EXCLUSIVE@@YA_NXZ
 */

void __fastcall LockRefactorStagingAssertOwned(struct _KTHREAD **a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // rdx
  __int64 v8; // rcx

  if ( !*(_DWORD *)(W32GetUserSessionState(a1, a2, a3, a4) + 20928)
    && !IS_USERCRIT_OWNED_EXCLUSIVE(v6, v5)
    && (!IS_USERCRIT_OWNED_AT_ALL(v8, v7) || KeGetCurrentThread() != a1[1]) )
  {
    __int2c();
  }
}
