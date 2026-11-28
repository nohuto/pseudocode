/*
 * XREFs of ?_GetIsAmd64CplOnArm64Host@@YAHPEBG@Z @ 0x1802EDFB0
 * Callers:
 *     Control_RunDLLW @ 0x1802EEBA0 (Control_RunDLLW.c)
 * Callees:
 *     CPL_ParseCommandLine @ 0x1801DE6F8 (CPL_ParseCommandLine.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 *     ?_GetBinaryType@@YAKPEBG@Z @ 0x1802EDE6C (-_GetBinaryType@@YAKPEBG@Z.c)
 */

_BOOL8 __fastcall _GetIsAmd64CplOnArm64Host(unsigned __int16 *a1)
{
  __int64 v2; // rdx
  __int64 v4; // [rsp+20h] [rbp-488h]
  _SYSTEM_INFO SystemInfo; // [rsp+40h] [rbp-468h] BYREF
  int v6; // [rsp+70h] [rbp-438h] BYREF
  unsigned __int16 v7[260]; // [rsp+74h] [rbp-434h] BYREF
  wchar_t v8[262]; // [rsp+27Ch] [rbp-22Ch] BYREF
  const unsigned __int16 *v9; // [rsp+488h] [rbp-20h] BYREF

  memset_0(&v6, 0, 0x420uLL);
  memset(&SystemInfo, 0, sizeof(SystemInfo));
  CPL_ParseCommandLine(v7, v2, &v6, v8, v4, &v9, a1, 0);
  LODWORD(a1) = _GetBinaryType(v7);
  GetNativeSystemInfo(&SystemInfo);
  return (_DWORD)a1 == 34404 && SystemInfo.wProcessorArchitecture == 12;
}
