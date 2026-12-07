/*
 * XREFs of EtwpSpinLockConfigRunDown
 * Callers:
 *     EtwpKernelTraceRundown
 * Callees:
 *     __security_check_cookie
 *     EtwpLogKernelEvent
 */

__int64 __fastcall EtwpSpinLockConfigRunDown(int *a1, char a2)
{
  bool v2; // cf
  int v3; // r8d
  __int64 v4; // rdx
  _DWORD v6[4]; // [rsp+30h] [rbp-38h] BYREF
  _QWORD v7[2]; // [rsp+40h] [rbp-28h] BYREF

  v2 = a2 != 0;
  v3 = *a1;
  v4 = *((_QWORD *)a1 + 170);
  v6[0] = EtwpSpinLockSpinThreshold;
  v6[2] = EtwpSpinLockAcquireSampleRate;
  v6[1] = EtwpSpinLockContentionSampleRate;
  v6[3] = EtwpSpinLockHoldThreshold;
  v7[0] = v6;
  v7[1] = 16LL;
  return EtwpLogKernelEvent((unsigned int)v7, v4, v3, 1, 3916 - v2, 6297859);
}
