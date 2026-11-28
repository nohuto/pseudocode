/*
 * XREFs of RootPmeEventDispatcher @ 0x1400114D0
 * Callers:
 *     <none>
 * Callees:
 *     RootPmeEventDispatcherWorker @ 0x1400115A0 (RootPmeEventDispatcherWorker.c)
 *     __security_check_cookie @ 0x14003E170 (__security_check_cookie.c)
 *     memset @ 0x14003E580 (memset.c)
 */

void __fastcall RootPmeEventDispatcher(char *StartContext)
{
  PVOID *v2; // rax
  __int64 v3; // r8
  char *v4; // rdx
  unsigned __int32 v5; // eax
  PVOID Object[12]; // [rsp+40h] [rbp-288h] BYREF
  struct _KWAIT_BLOCK WaitBlockArray; // [rsp+A0h] [rbp-228h] BYREF

  memset(&Object[1], 0, 0x50uLL);
  v2 = Object;
  v3 = 11LL;
  v4 = StartContext + 16;
  do
  {
    *v2 = v4;
    v4 += 64;
    ++v2;
    --v3;
  }
  while ( v3 );
  do
    v5 = KeWaitForMultipleObjects(0xBu, Object, WaitAny, Executive, 0, 0, 0LL, &WaitBlockArray);
  while ( !(unsigned __int8)RootPmeEventDispatcherWorker(StartContext, v5) );
  PsTerminateSystemThread(0);
}
