/*
 * XREFs of Win32UAFMAllocPoolWithQuotaZInit
 * Callers:
 *     <none>
 * Callees:
 *     ?AdjustSize@?$UAFMitigationAllocator@VWin32UAFMAllocatorCollection@@@NSInstrumentation@@CA_K_K@Z
 *     ?AllocateQuota@CLeakTrackingAllocator@NSInstrumentation@@QEAAPEAX_K0I@Z
 *     ?GenerateCookie@?$UAFMitigationAllocator@VWin32UAFMAllocatorCollection@@@NSInstrumentation@@CAIXZ
 *     memset
 */

_DWORD *__fastcall Win32UAFMAllocPoolWithQuotaZInit(size_t Size, unsigned int a2, _DWORD *a3)
{
  _DWORD *v6; // rbx
  __int64 v7; // rdx
  __int64 v8; // rcx
  SIZE_T v9; // rsi
  __int64 UserSessionState; // rax
  char *Quota; // rax
  ULONG Cookie; // eax

  v6 = 0LL;
  v9 = NSInstrumentation::UAFMitigationAllocator<Win32UAFMAllocatorCollection>::AdjustSize(Size);
  if ( v9 )
  {
    UserSessionState = W32GetUserSessionState(v8, v7);
    Quota = (char *)NSInstrumentation::CLeakTrackingAllocator::AllocateQuota(
                      (NSInstrumentation::CLeakTrackingAllocator *)(UserSessionState + 73296),
                      256LL,
                      v9,
                      a2);
    if ( Quota )
    {
      v6 = Quota + 16;
      Cookie = NSInstrumentation::UAFMitigationAllocator<Win32UAFMAllocatorCollection>::GenerateCookie();
      *(v6 - 1) = Cookie;
      *a3 = Cookie - 1;
      memset(v6, 0, Size);
    }
  }
  return v6;
}
