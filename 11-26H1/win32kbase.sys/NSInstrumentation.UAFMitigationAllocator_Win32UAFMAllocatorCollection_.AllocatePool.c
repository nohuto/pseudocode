/*
 * XREFs of ?AllocatePool@?$UAFMitigationAllocator@VWin32UAFMAllocatorCollection@@@NSInstrumentation@@SAPEAX_K0IPEAI@Z
 * Callers:
 *     ?AllocatePagedLookasideList@?$UAFMitigationAllocator@VWin32UAFMAllocatorCollection@@@NSInstrumentation@@SAPEAX_KIIIPEAI@Z
 *     Win32UAFMAllocPool
 *     Win32UAFMAllocPoolNonPaged
 *     Win32UAFMAllocPoolZInit
 * Callees:
 *     ?AdjustSize@?$UAFMitigationAllocator@VWin32UAFMAllocatorCollection@@@NSInstrumentation@@CA_K_K@Z
 *     ?Allocate@CLeakTrackingAllocator@NSInstrumentation@@QEAAPEAX_K0I@Z
 *     ?GenerateCookie@?$UAFMitigationAllocator@VWin32UAFMAllocatorCollection@@@NSInstrumentation@@CAIXZ
 */

unsigned __int64 __fastcall NSInstrumentation::UAFMitigationAllocator<Win32UAFMAllocatorCollection>::AllocatePool(
        __int64 a1,
        unsigned __int64 a2,
        ULONG a3,
        _DWORD *a4)
{
  unsigned __int64 v7; // rbx
  __int64 v8; // rdx
  __int64 v9; // rcx
  SIZE_T v10; // rsi
  __int64 UserSessionState; // rax
  unsigned __int64 v12; // rax
  ULONG Cookie; // eax

  v7 = 0LL;
  v10 = NSInstrumentation::UAFMitigationAllocator<Win32UAFMAllocatorCollection>::AdjustSize(a2);
  if ( v10 )
  {
    UserSessionState = W32GetUserSessionState(v9, v8);
    v12 = NSInstrumentation::CLeakTrackingAllocator::Allocate(
            (NSInstrumentation::CLeakTrackingAllocator *)(UserSessionState + 73296),
            a1,
            v10,
            a3);
    if ( v12 )
    {
      v7 = v12 + 16;
      Cookie = NSInstrumentation::UAFMitigationAllocator<Win32UAFMAllocatorCollection>::GenerateCookie();
      *(_DWORD *)(v7 - 4) = Cookie;
      *a4 = Cookie - 1;
    }
  }
  return v7;
}
