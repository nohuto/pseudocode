/*
 * XREFs of VslTerminateSecureThread
 * Callers:
 *     KeUnsecureThread
 * Callees:
 *     __security_check_cookie
 *     KeLeaveCriticalRegion
 *     memset_0
 *     VslpEnterIumSecureMode
 */

__int64 __fastcall VslTerminateSecureThread(unsigned int a1, _QWORD *a2)
{
  struct _KTHREAD *CurrentThread; // rax
  __int64 v5; // rcx
  unsigned int v6; // ebx
  __int64 result; // rax
  _BYTE v8[16]; // [rsp+20h] [rbp-88h] BYREF
  __int64 v9; // [rsp+30h] [rbp-78h]

  memset_0(v8, 0, 0x68uLL);
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  LOBYTE(v5) = 2;
  v6 = VslpEnterIumSecureMode(v5, 10LL, a1, v8, v8[0]);
  KeLeaveCriticalRegion();
  result = v6;
  *a2 = v9;
  return result;
}
