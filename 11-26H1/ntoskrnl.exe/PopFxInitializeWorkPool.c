/*
 * XREFs of PopFxInitializeWorkPool
 * Callers:
 *     PoFxInitPowerManagement
 *     PopFxRegisterPluginEx
 * Callees:
 *     KeInitializeSemaphore
 *     memset_0
 *     PopFxCreateStaticWorkPoolThread
 */

__int64 __fastcall PopFxInitializeWorkPool(_QWORD *a1, __int64 a2)
{
  __int64 v4; // rbx
  __int64 v5; // rdx
  __int64 v6; // rcx

  memset_0(a1 + 4, 0, 0x110uLL);
  *a1 = a2;
  a1[1] = 0LL;
  a1[3] = a1 + 2;
  v4 = 0LL;
  a1[2] = a1 + 2;
  do
  {
    KeInitializeSemaphore((PRKSEMAPHORE)&a1[4 * v4++ + 4], 0, 0x7FFFFFFF);
  }
  while ( v4 != 2 );
  v5 = 0LL;
  do
  {
    v6 = 5 * v5++;
    a1[v6 + 13] = a1;
    a1[v6 + 16] = PopFxPluginWork;
    a1[v6 + 14] = 0LL;
    a1[v6 + 17] = &a1[v6 + 13];
  }
  while ( v5 != 4 );
  return PopFxCreateStaticWorkPoolThread((__int64)a1);
}
