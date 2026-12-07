/*
 * XREFs of ExpPoolMgrInitialize
 * Callers:
 *     ExInitializePoolHeapManagement
 * Callees:
 *     ExGenRandom
 *     memset_0
 */

__int64 (__fastcall *__fastcall ExpPoolMgrInitialize(_QWORD *a1))()
{
  __int64 v2; // rcx
  __int64 v3; // rdx
  __int64 v4; // rax
  unsigned __int64 v5; // rbx
  __int64 (__fastcall *result)(); // rax

  memset_0(a1, 0, 0x88uLL);
  v2 = 0LL;
  do
  {
    v3 = 3 * v2++;
    v4 = (__int64)&a1[v3 + 2];
    a1[v3 + 3] = v4;
    a1[v3 + 2] = v4;
  }
  while ( v2 != 2 );
  a1[8] = 0LL;
  v5 = (unsigned __int64)(unsigned int)ExGenRandom(0) << 32;
  a1[9] = v5 | (unsigned int)ExGenRandom(0);
  result = ExpPoolMgrRebalanceWorker;
  a1[12] = ExpPoolMgrRebalanceWorker;
  a1[13] = a1;
  a1[10] = 0LL;
  return result;
}
