/*
 * XREFs of KiActivateWaiterPriQueue
 * Callers:
 *     KiPriQueueThreadPriorityChanged
 * Callees:
 *     KiAttemptFastRemovePriQueue
 *     KiWakePriQueueWaiter
 */

_QWORD *__fastcall KiActivateWaiterPriQueue(ULONG_PTR a1, __int64 a2)
{
  _QWORD *result; // rax
  _QWORD *v4; // rdi
  __int64 v5; // rcx
  ULONG_PTR v6; // rcx
  int v7; // [rsp+38h] [rbp+10h] BYREF
  int v8; // [rsp+3Ch] [rbp+14h]

  v8 = HIDWORD(a2);
  result = (_QWORD *)(a1 + 8);
  v7 = 0;
  if ( (_QWORD *)*result != result )
  {
    if ( *(_DWORD *)(a1 + 4) )
    {
      result = KiAttemptFastRemovePriQueue(a1, (unsigned int *)&v7, -1);
      v4 = result;
      if ( result )
      {
        result = (_QWORD *)KiWakePriQueueWaiter((__int64)KeGetCurrentPrcb(), a1, (__int64)result, v7);
        if ( !(_BYTE)result )
        {
          v5 = 16LL * v7 + 24;
          ++*(_DWORD *)(a1 + 4);
          v6 = a1 + v5;
          result = *(_QWORD **)v6;
          if ( *(_QWORD *)(*(_QWORD *)v6 + 8LL) != v6 )
          {
            __fastfail(3u);
          }
          *v4 = result;
          v4[1] = v6;
          result[1] = v4;
          *(_QWORD *)v6 = v4;
        }
      }
    }
  }
  _InterlockedAnd((volatile signed __int32 *)a1, 0xFFFFFF7F);
  return result;
}
