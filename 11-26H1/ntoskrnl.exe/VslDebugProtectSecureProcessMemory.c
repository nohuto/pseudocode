/*
 * XREFs of VslDebugProtectSecureProcessMemory
 * Callers:
 *     MiProtectEnclavePages
 * Callees:
 *     __security_check_cookie
 *     memset_0
 *     VslpEnterIumSecureMode
 */

__int64 __fastcall VslDebugProtectSecureProcessMemory(
        __int64 a1,
        __int64 a2,
        __int64 *a3,
        __int64 *a4,
        unsigned int a5,
        _DWORD *a6)
{
  unsigned __int64 v10; // rax
  __int64 v11; // rcx
  __int64 result; // rax
  _BYTE v13[8]; // [rsp+20h] [rbp-98h] BYREF
  unsigned __int64 v14; // [rsp+28h] [rbp-90h]
  __int64 v15; // [rsp+30h] [rbp-88h]
  __int64 v16; // [rsp+38h] [rbp-80h]
  __int64 v17; // [rsp+40h] [rbp-78h]
  __int64 v18; // [rsp+48h] [rbp-70h]

  memset_0(v13, 0, 0x68uLL);
  v10 = *(_QWORD *)(a1 + 368) & 0xFFFFFFFFFFFFFFFCuLL;
  v15 = a2;
  v14 = v10;
  v16 = *a3;
  LOBYTE(v11) = 2;
  v17 = *a4;
  v18 = a5;
  result = VslpEnterIumSecureMode(v11, 40LL, 0LL, v13, v13[0]);
  if ( (int)result >= 0 )
  {
    *a3 = v16;
    *a4 = v17;
    *a6 = v18;
  }
  return result;
}
