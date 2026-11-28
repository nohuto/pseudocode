/*
 * XREFs of WfpAlepPolicyUpdateWorkQueueRoutine @ 0x1401769B0
 * Callers:
 *     WfpAlepSecureSocketDelete @ 0x1401557C4 (WfpAlepSecureSocketDelete.c)
 *     WfpAleSecureSocketAdd @ 0x1401765DC (WfpAleSecureSocketAdd.c)
 * Callees:
 *     WfpAlepSecureSocketAddAsync @ 0x1401769E8 (WfpAlepSecureSocketAddAsync.c)
 *     WfpAlepSecureSocketDeleteAsync @ 0x140176D70 (WfpAlepSecureSocketDeleteAsync.c)
 */

__int64 __fastcall WfpAlepPolicyUpdateWorkQueueRoutine(_QWORD *a1)
{
  _QWORD *v2; // rcx
  __int64 result; // rax

  do
  {
    v2 = a1;
    a1 = (_QWORD *)*a1;
    if ( *((_DWORD *)v2 - 2) == 1 )
      result = WfpAlepSecureSocketAddAsync();
    else
      result = WfpAlepSecureSocketDeleteAsync();
  }
  while ( a1 );
  return result;
}
