/*
 * XREFs of GetProcAddressSingle
 * Callers:
 *     GetProcAddressAll___int64_(__cdecl_(__cdecl_)(AtlThunkData_t__))(HWND_____unsigned_int_unsigned___int64___int64)_
 *     GetProcAddressAll_AtlThunkData_t___(__cdecl_)(void)_
 *     GetProcAddressAll_void_(__cdecl_)(AtlThunkData_t__)_
 *     GetProcAddressAll_void_(__cdecl_)(AtlThunkData_t___void___unsigned___int64)_
 * Callees:
 *     <none>
 */

char __fastcall GetProcAddressSingle(HMODULE a1, const CHAR *a2, PVOID *a3)
{
  FARPROC ProcAddress; // rax

  ProcAddress = GetProcAddress(a1, a2);
  if ( ProcAddress )
  {
    *a3 = EncodePointer(ProcAddress);
    LOBYTE(ProcAddress) = 1;
  }
  return (char)ProcAddress;
}
