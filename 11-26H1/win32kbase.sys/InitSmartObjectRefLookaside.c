/*
 * XREFs of InitSmartObjectRefLookaside
 * Callers:
 *     Win32kBaseDriverEntry
 * Callees:
 *     ?AllocatePagedLookasideList@CLeakTrackingAllocator@NSInstrumentation@@QEAAPEAX_KIII@Z
 */

unsigned __int64 __fastcall InitSmartObjectRefLookaside(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 UserSessionState; // rax
  unsigned __int64 result; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8

  UserSessionState = W32GetUserSessionState(a1, a2, a3);
  result = NSInstrumentation::CLeakTrackingAllocator::AllocatePagedLookasideList(
             (NSInstrumentation::CPointerHashTable **)(UserSessionState + 73296),
             0x10uLL,
             0x616C7355u,
             0x6C6F7355u,
             0xFFFEu);
  if ( result )
  {
    *(_QWORD *)(W32GetUserSessionState(v6, v5, v7) + 43728) = result;
    return 1LL;
  }
  return result;
}
