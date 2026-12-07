/*
 * XREFs of ?HmgInitializeLookAsideList@@YAHKKKG@Z
 * Callers:
 *     HmgCreate
 * Callees:
 *     ?AllocatePagedLookasideList@CLeakTrackingAllocator@NSInstrumentation@@QEAAPEAX_KIII@Z
 */

_BOOL8 __fastcall HmgInitializeLookAsideList(__int64 a1, unsigned int a2, __int64 a3, USHORT a4)
{
  ULONG v5; // r14d
  __int64 v7; // rbx
  __int64 v8; // rbp
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 UserSessionState; // rax
  unsigned __int64 PagedLookasideList; // rax
  _BOOL8 result; // rax

  v5 = ((_DWORD)a1 << 24) + 811691079;
  v7 = (unsigned int)a1;
  result = 0;
  if ( (_DWORD)a1 << 24 < 0xCF9E93B9 )
  {
    v8 = *(_QWORD *)(W32GetSessionState(a1) + 88);
    *(_DWORD *)(v8 + 4 * v7 + 2128) = a2;
    UserSessionState = W32GetUserSessionState(v10, v9, v11);
    PagedLookasideList = NSInstrumentation::CLeakTrackingAllocator::AllocatePagedLookasideList(
                           (NSInstrumentation::CPointerHashTable **)(UserSessionState + 73296),
                           a2,
                           v5,
                           v5,
                           a4);
    *(_QWORD *)(v8 + 8 * v7 + 1880) = PagedLookasideList;
    if ( PagedLookasideList )
    {
      return 1;
    }
  }
  return result;
}
