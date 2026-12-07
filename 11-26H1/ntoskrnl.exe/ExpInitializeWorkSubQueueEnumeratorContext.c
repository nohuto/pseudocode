/*
 * XREFs of ExpInitializeWorkSubQueueEnumeratorContext
 * Callers:
 *     ExStartStopWorkQueueProvider
 * Callees:
 *     <none>
 */

__int64 __fastcall ExpInitializeWorkSubQueueEnumeratorContext(
        __int64 a1,
        __int64 a2,
        int a3,
        __int64 a4,
        unsigned int a5)
{
  __int64 result; // rax

  result = a5;
  *(_DWORD *)(a1 + 12) = 0;
  *(_QWORD *)(a1 + 40) = 0LL;
  *(_QWORD *)a1 = a2;
  *(_DWORD *)(a1 + 8) = a3;
  *(_QWORD *)(a1 + 16) = a4;
  *(_QWORD *)(a1 + 24) = a4;
  *(_DWORD *)(a1 + 32) = 0;
  *(_DWORD *)(a1 + 36) = a5;
  return result;
}
