/*
 * XREFs of VslLiveDumpCaptureProcess
 * Callers:
 *     NtQueryInformationProcess
 * Callees:
 *     __security_check_cookie
 *     memset_0
 *     VslpEnterIumSecureMode
 */

__int64 __fastcall VslLiveDumpCaptureProcess(__int64 a1)
{
  _BYTE v3[8]; // [rsp+20h] [rbp-88h] BYREF
  unsigned __int64 v4; // [rsp+28h] [rbp-80h]

  memset_0(v3, 0, 0x68uLL);
  v4 = *(_QWORD *)(a1 + 368) & 0xFFFFFFFFFFFFFFFCuLL;
  return VslpEnterIumSecureMode(2u, 65, 0, (__int64)v3);
}
