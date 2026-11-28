/*
 * XREFs of GetProcAddress @ 0x18000A660
 * Callers:
 *     CreateSortVersionDllTableEntry @ 0x18000A538 (CreateSortVersionDllTableEntry.c)
 *     ?Load@BcryptLibrary@Common@@SAJXZ @ 0x180030D0C (-Load@BcryptLibrary@Common@@SAJXZ.c)
 *     LoadCodePageAsDLL @ 0x1800A3D34 (LoadCodePageAsDLL.c)
 * Callees:
 *     BasepMapModuleHandle @ 0x180010D18 (BasepMapModuleHandle.c)
 *     BaseSetLastNTError @ 0x180020460 (BaseSetLastNTError.c)
 */

FARPROC __stdcall GetProcAddress(HMODULE hModule, LPCSTR lpProcName)
{
  INT_PTR (*v4)(void); // rbx
  void *ImageBaseAddress; // rcx
  ULONG v6; // r8d
  _STRING *p_ProcedureName; // rdx
  NTSTATUS ProcedureAddressForCaller; // eax
  PVOID v9; // rcx
  __int64 v11; // rcx
  _STRING ProcedureName; // [rsp+30h] [rbp-18h] BYREF
  PVOID *Callback; // [rsp+48h] [rbp+0h]
  PVOID ProcedureAddress; // [rsp+58h] [rbp+10h] BYREF

  if ( (unsigned __int64)lpProcName <= 0xFFFF )
  {
    v4 = 0LL;
    ImageBaseAddress = (void *)BasepMapModuleHandle(hModule, 0LL);
    p_ProcedureName = 0LL;
    v6 = (unsigned int)lpProcName;
  }
  else
  {
    RtlInitString(&ProcedureName, lpProcName);
    v4 = 0LL;
    if ( hModule )
    {
      ImageBaseAddress = 0LL;
      if ( ((unsigned __int8)hModule & 3) == 0 )
        ImageBaseAddress = hModule;
    }
    else
    {
      ImageBaseAddress = NtCurrentPeb()->ImageBaseAddress;
    }
    v6 = 0;
    p_ProcedureName = &ProcedureName;
  }
  ProcedureAddressForCaller = LdrGetProcedureAddressForCaller(
                                ImageBaseAddress,
                                p_ProcedureName,
                                v6,
                                &ProcedureAddress,
                                0,
                                Callback);
  if ( ProcedureAddressForCaller < 0 )
  {
    v11 = (unsigned int)ProcedureAddressForCaller;
LABEL_14:
    BaseSetLastNTError(v11);
    return v4;
  }
  if ( hModule )
  {
    v9 = 0LL;
    if ( ((unsigned __int8)hModule & 3) == 0 )
      v9 = hModule;
  }
  else
  {
    v9 = NtCurrentPeb()->ImageBaseAddress;
  }
  if ( ProcedureAddress == v9 )
  {
    v11 = (unsigned int)((unsigned __int64)lpProcName > 0xFFFF) - 1073741512;
    goto LABEL_14;
  }
  return (FARPROC)ProcedureAddress;
}
