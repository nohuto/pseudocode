/*
 * XREFs of ?DownlevelIsProcessDPIAware@@YAHXZ
 * Callers:
 *     InitDPI
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 DownlevelIsProcessDPIAware(void)
{
  unsigned int (*ProcAddress)(void); // rax
  unsigned int v1; // ebx
  HMODULE ModuleHandleW; // rax

  ProcAddress = (unsigned int (*)(void))qword_18092B7B0;
  v1 = 1;
  if ( qword_18092B7B0 == -1 )
  {
    ModuleHandleW = GetModuleHandleW(L"USER32.DLL");
    if ( ModuleHandleW )
    {
      ProcAddress = (unsigned int (*)(void))GetProcAddress(ModuleHandleW, "IsProcessDPIAware");
      qword_18092B7B0 = (__int64)ProcAddress;
    }
    else
    {
      ProcAddress = (unsigned int (*)(void))qword_18092B7B0;
    }
  }
  if ( ProcAddress )
  {
    return ProcAddress();
  }
  return v1;
}
