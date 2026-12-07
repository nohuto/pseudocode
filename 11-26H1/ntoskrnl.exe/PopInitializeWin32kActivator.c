/*
 * XREFs of PopInitializeWin32kActivator
 * Callers:
 *     PoInitSystem
 * Callees:
 *     PopInitializeWorkItem
 */

__int64 PopInitializeWin32kActivator()
{
  __int64 v0; // r8
  __int64 result; // rax
  _QWORD v2[5]; // [rsp+20h] [rbp-28h] BYREF

  qword_140F13C68 = 0LL;
  PopWin32kPowerRequestStatus = 0LL;
  PopInitializeWorkItem((__int64)&unk_140F13E18, (__int64)PopWin32kActivatorWorker, 0LL);
  v2[2] = v0;
  v2[1] = PopWin32kActivatorCallback;
  v2[0] = 1LL;
  result = Pdcv2ActivationClientRegister(123LL, (__int64)v2, (__int64)&qword_140F13C70);
  if ( (int)result < 0 )
  {
    qword_140F13C70 = 0LL;
  }
  return result;
}
