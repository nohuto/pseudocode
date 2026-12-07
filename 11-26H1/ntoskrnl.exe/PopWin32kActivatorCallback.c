/*
 * XREFs of PopWin32kActivatorCallback
 * Callers:
 *     <none>
 * Callees:
 *     PopAcquireRwLockExclusive
 *     PopReleaseRwLock
 */

_QWORD *__fastcall PopWin32kActivatorCallback(__int64 a1, int a2, __int64 a3, unsigned int a4)
{
  _QWORD *result; // rax
  int v7; // ebx
  __int128 v8; // [rsp+20h] [rbp-48h] BYREF
  __int128 v9; // [rsp+30h] [rbp-38h]
  __int128 v10; // [rsp+40h] [rbp-28h]
  __int64 v11; // [rsp+50h] [rbp-18h]
  int v12; // [rsp+98h] [rbp+30h] BYREF

  v12 = 0;
  result = 0LL;
  v11 = 0LL;
  v8 = 0LL;
  v9 = 0LL;
  v10 = 0LL;
  if ( a2 == 100 )
  {
    PopAcquireRwLockExclusive((struct _KTHREAD *)&PopWin32kPowerRequestStatus);
    v7 = *((_DWORD *)&PopWin32kPowerRequestStatus + a4 + 6);
    result = PopReleaseRwLock((signed __int64 *)&PopWin32kPowerRequestStatus);
    if ( v7 )
    {
      v8 = 0x12C00000001uLL;
      v11 = 0LL;
      v9 = 0LL;
      v10 = 0LL;
      return (_QWORD *)Pdcv2ActivationClientRenewActivation(a1, (__int64)&v8, (__int64)&v12);
    }
  }
  return result;
}
