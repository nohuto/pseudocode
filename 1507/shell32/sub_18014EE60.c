/*
 * XREFs of sub_18014EE60 @ 0x18014EE60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18014EE60(PINIT_ONCE a1, PVOID a2, PVOID *a3)
{
  unsigned int v3; // ebx
  HMODULE ModuleHandleW; // rax
  HMODULE v5; // rdi
  WCHAR *ProcAddress; // rax

  v3 = 0;
  ModuleHandleW = GetModuleHandleW(L"User32");
  v5 = ModuleHandleW;
  if ( ModuleHandleW )
  {
    qword_180717D68 = (LPWSTR)GetProcAddress(ModuleHandleW, "GetWindowDPI");
    qword_180717D60 = (LPWSTR)GetProcAddress(v5, "IsChildWindowDpiMessageEnabled");
    ProcAddress = (WCHAR *)GetProcAddress(v5, "GetDpiMetrics");
    qword_180717D58 = ProcAddress;
  }
  else
  {
    ProcAddress = qword_180717D58;
  }
  if ( qword_180717D68 && qword_180717D60 && ProcAddress )
  {
    return 1;
  }
  else
  {
    qword_180717D68 = 0LL;
    qword_180717D60 = 0LL;
    qword_180717D58 = 0LL;
  }
  return v3;
}
