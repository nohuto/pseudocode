/*
 * XREFs of GetHvPpmCapabilities
 * Callers:
 *     ProcLibGlobalInit
 * Callees:
 *     __security_check_cookie
 */

bool __fastcall GetHvPpmCapabilities(bool *a1, bool *a2, bool *a3, bool *a4)
{
  bool v8; // bl
  bool v9; // cl
  bool v10; // dl
  bool result; // al
  __int128 SystemInformation; // [rsp+20h] [rbp-48h] BYREF

  v8 = 0;
  SystemInformation = 0LL;
  if ( ZwQuerySystemInformation(SystemHypervisorInformation, &SystemInformation, (ULONG)16, 0LL) < 0 )
  {
    result = 0;
    v9 = 0;
    v10 = 0;
  }
  else
  {
    v9 = (WORD4(SystemInformation) & 0x400) != 0LL;
    v10 = (*((_QWORD *)&SystemInformation + 1) & 0x20000LL) != 0;
    result = (DWORD2(SystemInformation) & 0x10000000) != 0LL;
    v8 = BYTE3(SystemInformation) == 4;
  }
  *a1 = v9;
  *a2 = v10;
  *a3 = result;
  *a4 = v8;
  return result;
}
