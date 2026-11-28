/*
 * XREFs of InitializeUserAPIs @ 0x18051B890
 * Callers:
 *     <none>
 * Callees:
 *     GetModuleHandleW_0 @ 0x18013B320 (GetModuleHandleW_0.c)
 *     GetProcAddress_0 @ 0x18013B41E (GetProcAddress_0.c)
 */

__int64 __fastcall InitializeUserAPIs(PINIT_ONCE a1, PVOID a2, PVOID *a3)
{
  unsigned int v3; // ebx
  HMODULE ModuleHandleW_0; // rax
  HMODULE v5; // rdi
  FARPROC GetDpiMetrics; // rax

  v3 = 0;
  ModuleHandleW_0 = GetModuleHandleW_0(L"User32");
  v5 = ModuleHandleW_0;
  if ( ModuleHandleW_0 )
  {
    GetWindowDPI = (CTileHost *)GetProcAddress_0(ModuleHandleW_0, "GetWindowDPI");
    IsChildWindowDpiMessageEnabled = (CTileHost *)GetProcAddress_0(v5, "IsChildWindowDpiMessageEnabled");
    GetDpiMetrics = GetProcAddress_0(v5, "GetDpiMetrics");
    qword_1807321A8 = (__int64)GetDpiMetrics;
  }
  else
  {
    GetDpiMetrics = (FARPROC)qword_1807321A8;
  }
  if ( GetWindowDPI && IsChildWindowDpiMessageEnabled && GetDpiMetrics )
  {
    return 1;
  }
  else
  {
    GetWindowDPI = 0LL;
    IsChildWindowDpiMessageEnabled = 0LL;
    qword_1807321A8 = 0LL;
  }
  return v3;
}
