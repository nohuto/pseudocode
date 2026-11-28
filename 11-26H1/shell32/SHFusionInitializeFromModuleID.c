/*
 * XREFs of SHFusionInitializeFromModuleID @ 0x180192894
 * Callers:
 *     SHActivateContext @ 0x1800C2F1C (SHActivateContext.c)
 * Callees:
 *     DelayLoadCC @ 0x1800C4A84 (DelayLoadCC.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

_BOOL8 SHFusionInitializeFromModuleID()
{
  HMODULE ModuleHandleW; // rbx
  unsigned __int16 v2; // di
  HANDLE v3; // rax
  ACTCTXW pActCtx; // [rsp+20h] [rbp-E0h] BYREF
  WCHAR Filename[264]; // [rsp+60h] [rbp-A0h] BYREF

  if ( g_hActCtx != (HANDLE)-1LL )
    return 1LL;
  ModuleHandleW = hModule;
  v2 = dword_180727298;
  memset(&pActCtx, 0, sizeof(pActCtx));
  if ( !hModule )
    ModuleHandleW = GetModuleHandleW(0LL);
  GetModuleFileNameW(ModuleHandleW, Filename, 0x104u);
  pActCtx.lpResourceName = (LPCWSTR)v2;
  pActCtx.cbSize = 56;
  pActCtx.lpSource = Filename;
  pActCtx.dwFlags = 136;
  pActCtx.hModule = ModuleHandleW;
  v3 = CreateActCtxW(&pActCtx);
  if ( v3 != (HANDLE)-1LL )
  {
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&g_hActCtx, (signed __int64)v3, -1LL) != -1 )
      ReleaseActCtx(v3);
    DelayLoadCC();
  }
  return g_hActCtx != (HANDLE)-1LL;
}
