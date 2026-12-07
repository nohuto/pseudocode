/*
 * XREFs of InitQEntryLookaside
 * Callers:
 *     Win32UserInitialize
 * Callees:
 *     ?AllocatePagedLookasideList@CLeakTrackingAllocator@NSInstrumentation@@QEAAPEAX_KIII@Z
 */

__int64 __fastcall InitQEntryLookaside(__int64 a1, __int64 a2)
{
  __int64 UserSessionState; // rax
  unsigned __int64 PagedLookasideList; // rbx
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // rax
  unsigned __int64 v11; // rbx
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // rdx
  __int64 v15; // rcx

  UserSessionState = W32GetUserSessionState(a1, a2);
  PagedLookasideList = NSInstrumentation::CLeakTrackingAllocator::AllocatePagedLookasideList(
                         (NSInstrumentation::CPointerHashTable **)(UserSessionState + 73296),
                         0xC0uLL,
                         0x616C7355u,
                         0x6D717355u,
                         0x10u);
  *(_QWORD *)(W32GetUserSessionState(v5, v4) + 17912) = PagedLookasideList;
  if ( !*(_QWORD *)(W32GetUserSessionState(v7, v6) + 17912) )
  {
    return 3221225495LL;
  }
  v10 = W32GetUserSessionState(v9, v8);
  v11 = NSInstrumentation::CLeakTrackingAllocator::AllocatePagedLookasideList(
          (NSInstrumentation::CPointerHashTable **)(v10 + 73296),
          0x298uLL,
          0x616C7355u,
          0x75717355u,
          0x10u);
  *(_QWORD *)(W32GetUserSessionState(v13, v12) + 17904) = v11;
  return *(_QWORD *)(W32GetUserSessionState(v15, v14) + 17904) == 0LL ? 0xC0000017 : 0;
}
