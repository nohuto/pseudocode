/*
 * XREFs of IppFindInterfaceByIndexUnderLock @ 0x1400DAEC0
 * Callers:
 *     IppCommitSetAllMfeParameters @ 0x1401958BC (IppCommitSetAllMfeParameters.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall IppFindInterfaceByIndexUnderLock(__int64 a1, int a2)
{
  _QWORD **v2; // rcx
  _QWORD *i; // rax

  v2 = (_QWORD **)(a1 + 168);
  for ( i = *v2; ; i = (_QWORD *)*i )
  {
    if ( i == v2 )
      return 0LL;
    if ( *((_DWORD *)i - 42) == a2 )
      break;
  }
  if ( _InterlockedIncrement64(i - 3) <= 1 )
    __fastfail(0xEu);
  return i - 22;
}
