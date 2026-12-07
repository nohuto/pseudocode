/*
 * XREFs of RootPmeEventDispatcher
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     memset
 *     RootPmeEventDispatcherWorker
 */

void __fastcall RootPmeEventDispatcher(char *StartContext)
{
  PVOID *v2; // rax
  __int64 v3; // r8
  char *v4; // rdx
  NTSTATUS v5; // eax
  PVOID Object[12]; // [rsp+40h] [rbp-288h] BYREF
  _KWAIT_BLOCK WaitBlockArray; // [rsp+A0h] [rbp-228h] BYREF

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
  {
    v5 = KeWaitForMultipleObjects(0xBu, Object, WaitAny, Executive, 0, 0, 0LL, &WaitBlockArray);
  }
  while ( !RootPmeEventDispatcherWorker((__int64)StartContext, v5) );
  PsTerminateSystemThread(0);
}
