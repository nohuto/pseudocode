/*
 * XREFs of PopPlUnregisterComponent
 * Callers:
 *     PopPlUnregisterDevice
 * Callees:
 *     __security_check_cookie
 *     _tlgWriteTransfer_EtwWriteTransfer
 */

__int64 __fastcall PopPlUnregisterComponent(__int64 a1)
{
  __int64 result; // rax
  __int16 v3; // [rsp+30h] [rbp-68h] BYREF
  _QWORD v4[8]; // [rsp+40h] [rbp-58h] BYREF

  if ( (unsigned int)dword_140E075F8 > 5 )
  {
    v4[6] = a1;
    v3 = 1;
    v4[5] = 2LL;
    v4[4] = &v3;
    v4[7] = 16LL;
    result = tlgWriteTransfer_EtwWriteTransfer(&dword_140E075F8, byte_1400531CD, 0LL, 0LL, 4, v4);
  }
  *(_QWORD *)(a1 + 432) = 0LL;
  return result;
}
