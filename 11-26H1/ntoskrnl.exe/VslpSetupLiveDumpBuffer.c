/*
 * XREFs of VslpSetupLiveDumpBuffer
 * Callers:
 *     HvlPrepareLivedumpDescriptor
 * Callees:
 *     __security_check_cookie
 *     memset_0
 *     VslpEnterIumSecureMode
 */

__int64 __fastcall VslpSetupLiveDumpBuffer(_QWORD *a1, _QWORD *a2, _QWORD *a3, _QWORD *a4, _QWORD *a5)
{
  __int64 v9; // rcx
  __int64 result; // rax
  _BYTE v11[16]; // [rsp+20h] [rbp-A8h] BYREF
  __int64 v12; // [rsp+30h] [rbp-98h]
  __int64 v13; // [rsp+38h] [rbp-90h]
  __int64 v14; // [rsp+40h] [rbp-88h]
  __int64 v15; // [rsp+48h] [rbp-80h]
  __int64 v16; // [rsp+50h] [rbp-78h]

  memset_0(v11, 0, 0x68uLL);
  LOBYTE(v9) = 2;
  result = VslpEnterIumSecureMode(v9, 62LL, 0LL, v11, v11[0]);
  if ( (int)result >= 0 )
  {
    *a1 = v12;
    *a2 = v13;
    *a3 = v14;
    *a4 = v15;
    *a5 = v16;
  }
  return result;
}
