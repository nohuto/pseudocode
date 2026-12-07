/*
 * XREFs of Win32UAFMAllocPoolWithQuota
 * Callers:
 *     <none>
 * Callees:
 *     ?AdjustSize@?$UAFMitigationAllocator@VWin32UAFMAllocatorCollection@@@NSInstrumentation@@CA_K_K@Z
 *     ?AllocateQuota@CLeakTrackingAllocator@NSInstrumentation@@QEAAPEAX_K0I@Z
 *     ?GenerateCookie@?$UAFMitigationAllocator@VWin32UAFMAllocatorCollection@@@NSInstrumentation@@CAIXZ
 */

char *__fastcall Win32UAFMAllocPoolWithQuota(unsigned __int64 a1, unsigned int a2, _DWORD *a3)
{
  char *v5; // rbx
  __int64 v6; // rdx
  __int64 v7; // rcx
  SIZE_T v8; // rdi
  __int64 UserSessionState; // rax
  char *Quota; // rax
  ULONG Cookie; // eax

  v5 = 0LL;
  v8 = NSInstrumentation::UAFMitigationAllocator<Win32UAFMAllocatorCollection>::AdjustSize(a1);
  if ( v8 )
  {
    UserSessionState = W32GetUserSessionState(v7, v6);
    Quota = (char *)NSInstrumentation::CLeakTrackingAllocator::AllocateQuota(
                      (NSInstrumentation::CLeakTrackingAllocator *)(UserSessionState + 73296),
                      256LL,
                      v8,
                      a2);
    if ( Quota )
    {
      v5 = Quota + 16;
      Cookie = NSInstrumentation::UAFMitigationAllocator<Win32UAFMAllocatorCollection>::GenerateCookie();
      *((_DWORD *)v5 - 1) = Cookie;
      *a3 = Cookie - 1;
    }
  }
  return v5;
}
