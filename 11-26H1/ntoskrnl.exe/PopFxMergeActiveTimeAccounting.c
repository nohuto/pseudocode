/*
 * XREFs of PopFxMergeActiveTimeAccounting
 * Callers:
 *     PopFxPauseDeviceAccounting
 * Callees:
 *     <none>
 */

__int64 __fastcall PopFxMergeActiveTimeAccounting(_QWORD *a1)
{
  __int64 i; // rdx
  __int64 result; // rax

  a1[4] += a1[16];
  a1[5] += a1[17];
  for ( i = 0LL; i != 5; ++i )
  {
    a1[i + 6] += a1[i + 18];
    result = a1[i + 23];
    a1[i + 11] += result;
  }
  return result;
}
