/*
 * XREFs of IppFindSubInterfaceOnInterfaceByIndexUnderLock
 * Callers:
 *     IppCommitSetAllMfeParameters
 *     IppInspectInjectReceive
 *     IppInspectInjectReceiveEx
 * Callees:
 *     <none>
 */

_QWORD *__fastcall IppFindSubInterfaceOnInterfaceByIndexUnderLock(__int64 a1, int a2)
{
  _QWORD **v2; // rcx
  _QWORD *i; // rax

  v2 = (_QWORD **)(a1 + 352);
  for ( i = *v2; ; i = (_QWORD *)*i )
  {
    if ( i == v2 )
    {
      return 0LL;
    }
    if ( a2 == *((_DWORD *)i - 12) )
    {
      break;
    }
  }
  if ( _InterlockedIncrement64(i - 1) <= 1 )
  {
    __fastfail(0xEu);
  }
  return i - 9;
}
