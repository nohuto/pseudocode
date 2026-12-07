/*
 * XREFs of Win32AllocPagedLookasideList
 * Callers:
 *     <none>
 * Callees:
 *     ?AllocatePagedLookasideList@CLeakTrackingAllocator@NSInstrumentation@@QEAAPEAX_KIII@Z
 */

unsigned __int64 __fastcall Win32AllocPagedLookasideList(SIZE_T Size, __int64 a2, __int64 a3, USHORT a4)
{
  unsigned int v5; // edi
  ULONG v6; // esi
  __int64 UserSessionState; // rax

  v5 = a3;
  v6 = a2;
  UserSessionState = W32GetUserSessionState(Size, a2, a3);
  return NSInstrumentation::CLeakTrackingAllocator::AllocatePagedLookasideList(
           (NSInstrumentation::CPointerHashTable **)(UserSessionState + 73296),
           Size,
           v6,
           v5,
           a4);
}
