/*
 * XREFs of ?AllocatePoolWithPriority@?$UAFMitigationAllocator@VWin32UAFMAllocatorCollection@@@NSInstrumentation@@SAPEAX_K0IW4_EX_POOL_PRIORITY@@PEAI@Z
 * Callers:
 *     Win32UAFMAllocPoolWithPriority
 * Callees:
 *     ?AdjustSize@?$UAFMitigationAllocator@VWin32UAFMAllocatorCollection@@@NSInstrumentation@@CA_K_K@Z
 *     ?AllocatePriority@CLeakTrackingAllocator@NSInstrumentation@@QEAAPEAX_K0IW4_EX_POOL_PRIORITY@@@Z
 *     ?GenerateCookie@?$UAFMitigationAllocator@VWin32UAFMAllocatorCollection@@@NSInstrumentation@@CAIXZ
 */

char *__fastcall NSInstrumentation::UAFMitigationAllocator<Win32UAFMAllocatorCollection>::AllocatePoolWithPriority(
        __int64 a1,
        unsigned __int64 a2,
        unsigned int a3,
        enum _EX_POOL_PRIORITY a4,
        _DWORD *a5)
{
  char *v8; // rbx
  __int64 v9; // rdx
  __int64 v10; // rcx
  SIZE_T v11; // rdi
  __int64 UserSessionState; // rax
  char *Priority; // rax
  ULONG Cookie; // eax

  v8 = 0LL;
  v11 = NSInstrumentation::UAFMitigationAllocator<Win32UAFMAllocatorCollection>::AdjustSize(a2);
  if ( v11 )
  {
    UserSessionState = W32GetUserSessionState(v10, v9);
    Priority = (char *)NSInstrumentation::CLeakTrackingAllocator::AllocatePriority(
                         (NSInstrumentation::CLeakTrackingAllocator *)(UserSessionState + 73296),
                         a1,
                         v11,
                         a3,
                         a4);
    if ( Priority )
    {
      v8 = Priority + 16;
      Cookie = NSInstrumentation::UAFMitigationAllocator<Win32UAFMAllocatorCollection>::GenerateCookie();
      *((_DWORD *)v8 - 1) = Cookie;
      *a5 = Cookie - 1;
    }
  }
  return v8;
}
