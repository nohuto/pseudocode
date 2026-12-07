/*
 * XREFs of ?AllocatePagedLookasideList@?$UAFMitigationAllocator@VWin32UAFMAllocatorCollection@@@NSInstrumentation@@SAPEAX_KIIIPEAI@Z
 * Callers:
 *     Win32UAFMAllocPagedLookasideList
 * Callees:
 *     ?AdjustSize@?$UAFMitigationAllocator@VWin32UAFMAllocatorCollection@@@NSInstrumentation@@CA_K_K@Z
 *     ?AllocatePagedLookasideList@CLeakTrackingAllocator@NSInstrumentation@@QEAAPEAX_KIII@Z
 *     ?AllocatePool@?$UAFMitigationAllocator@VWin32UAFMAllocatorCollection@@@NSInstrumentation@@SAPEAX_K0IPEAI@Z
 *     ?FreePagedLookasideList@Win32UAFMAllocatorCollection@@SAXPEAX@Z
 */

_QWORD *__fastcall NSInstrumentation::UAFMitigationAllocator<Win32UAFMAllocatorCollection>::AllocatePagedLookasideList(
        unsigned __int64 a1,
        ULONG a2,
        unsigned int a3,
        USHORT a4,
        _DWORD *a5)
{
  __int64 v8; // rdx
  __int64 v9; // rcx
  SIZE_T v10; // rbx
  __int64 UserSessionState; // rax
  char *PagedLookasideList; // rbx
  _QWORD *result; // rax
  __int64 v14; // rdx

  v10 = NSInstrumentation::UAFMitigationAllocator<Win32UAFMAllocatorCollection>::AdjustSize(a1);
  if ( !v10 )
  {
    return 0LL;
  }
  UserSessionState = W32GetUserSessionState(v9, v8);
  PagedLookasideList = (char *)NSInstrumentation::CLeakTrackingAllocator::AllocatePagedLookasideList(
                                 (NSInstrumentation::CPointerHashTable **)(UserSessionState + 73296),
                                 v10,
                                 a2,
                                 a3,
                                 a4);
  if ( !PagedLookasideList )
  {
    return 0LL;
  }
  result = (_QWORD *)NSInstrumentation::UAFMitigationAllocator<Win32UAFMAllocatorCollection>::AllocatePool(
                       64LL,
                       8uLL,
                       a2,
                       a5);
  if ( !result )
  {
    Win32UAFMAllocatorCollection::FreePagedLookasideList(PagedLookasideList, v14);
    return 0LL;
  }
  *result = PagedLookasideList;
  return result;
}
