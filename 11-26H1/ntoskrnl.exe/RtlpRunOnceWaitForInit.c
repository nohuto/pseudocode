/*
 * XREFs of RtlpRunOnceWaitForInit
 * Callers:
 *     RtlRunOnceBeginInitialize
 *     RtlRunOnceExecuteOnce
 * Callees:
 *     KeWaitForAlertByThreadId
 */

signed __int64 __fastcall RtlpRunOnceWaitForInit(signed __int64 a1, volatile signed __int64 *a2)
{
  signed __int64 v3; // rax
  __int128 v5; // [rsp+20h] [rbp-38h] BYREF
  __int64 v6; // [rsp+30h] [rbp-28h]
  struct _KTHREAD *CurrentThread; // [rsp+38h] [rbp-20h]
  __int128 v8; // [rsp+40h] [rbp-18h]

  v6 = 0LL;
  v5 = 0LL;
  v8 = 0LL;
  CurrentThread = KeGetCurrentThread();
  do
  {
    *(_QWORD *)&v5 = a1 & 0xFFFFFFFFFFFFFFFCuLL;
    v3 = _InterlockedCompareExchange64(a2, (signed __int64)&v5 + 1, a1);
    if ( a1 == v3 )
    {
      break;
    }
    a1 = v3;
  }
  while ( (v3 & 3) == 1 );
  if ( (a1 & 3) == 1 )
  {
    do
    {
      KeWaitForAlertByThreadId(0, 0LL, (struct _KTHREAD *)a2);
      a1 = *a2;
    }
    while ( (BYTE4(v8) & 4) == 0 );
  }
  return a1;
}
