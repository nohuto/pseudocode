/*
 * XREFs of ?DeleteRegistryValue@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@QEBG1@Z @ 0x180017244
 * Callers:
 *     UtcSysprepGeneralize @ 0x180008F50 (UtcSysprepGeneralize.c)
 * Callees:
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z @ 0x180006DA8 (-RaiseException@Details@WRL@Microsoft@@YAXJK@Z.c)
 *     ?Return_Win32PreRelease@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18001E358 (-Return_Win32PreRelease@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::Utils::DeleteRegistryValue(
        HKEY a1,
        const unsigned __int16 *const a2,
        const unsigned __int16 *const a3)
{
  unsigned __int32 v3; // eax
  __int64 v4; // rdx
  unsigned int v5; // ebx
  LSTATUS v6; // eax
  signed int LastError; // eax
  unsigned __int64 v9; // rcx
  unsigned int v10; // [rsp+20h] [rbp-28h]
  HKEY hKey; // [rsp+38h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  hKey = 0LL;
  v3 = RegOpenKeyExW(HKEY_LOCAL_MACHINE, L"SOFTWARE\\Microsoft\\Reliability Analysis\\RAC", 0, 2u, &hKey);
  if ( v3 )
  {
    v4 = 5637LL;
  }
  else
  {
    v3 = RegDeleteValueW(hKey, L"RacSampleNumber");
    if ( !v3 )
    {
      v5 = 0;
      goto LABEL_7;
    }
    v4 = 5638LL;
  }
  v5 = wil::details::in1diag3::Return_Win32PreRelease(
         retaddr,
         (void *)v4,
         (unsigned int)"base\\diagnosis\\diagtrack\\common\\utils.cpp",
         (const char *)v3,
         v10);
LABEL_7:
  if ( hKey )
  {
    v6 = RegCloseKey(hKey);
    if ( v6 )
    {
      SetLastError(v6);
      LastError = GetLastError();
      v9 = (unsigned __int16)LastError | 0x80070000;
      if ( LastError <= 0 )
        v9 = (unsigned int)LastError;
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)v9);
      JUMPOUT(0x18001730CLL);
    }
  }
  return v5;
}
