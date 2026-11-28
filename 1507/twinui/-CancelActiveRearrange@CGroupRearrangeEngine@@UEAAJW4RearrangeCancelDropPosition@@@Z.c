/*
 * XREFs of ?CancelActiveRearrange@CGroupRearrangeEngine@@UEAAJW4RearrangeCancelDropPosition@@@Z @ 0x1802F4920
 * Callers:
 *     <none>
 * Callees:
 *     ?CancelActiveRearrange@CRearrangeBehavior@@QEAAXXZ @ 0x18027E1B4 (-CancelActiveRearrange@CRearrangeBehavior@@QEAAXXZ.c)
 *     ?_HandleCancel@CGroupRearrangeEngine@@AEAAJXZ @ 0x1802F5814 (-_HandleCancel@CGroupRearrangeEngine@@AEAAJXZ.c)
 */

__int64 __fastcall CGroupRearrangeEngine::CancelActiveRearrange(CGroupRearrangeEngine *a1)
{
  __int64 result; // rax
  __int64 v3; // rcx

  result = 0LL;
  v3 = *((_QWORD *)a1 + 7);
  if ( v3 )
  {
    CRearrangeBehavior::CancelActiveRearrange(*(CRearrangeBehavior **)(v3 + 288));
    return CGroupRearrangeEngine::_HandleCancel(a1);
  }
  return result;
}
