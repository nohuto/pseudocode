/*
 * XREFs of IppFindSubInterfaceOnInterfaceByIndexUnderLock @ 0x140156A90
 * Callers:
 *     IppInspectInjectReceiveEx @ 0x14005BDC0 (IppInspectInjectReceiveEx.c)
 *     IppInspectInjectReceive @ 0x14005D0B0 (IppInspectInjectReceive.c)
 *     IppCommitSetAllMfeParameters @ 0x1401958BC (IppCommitSetAllMfeParameters.c)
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
      return 0LL;
    if ( a2 == *((_DWORD *)i - 12) )
      break;
  }
  if ( _InterlockedIncrement64(i - 1) <= 1 )
    __fastfail(0xEu);
  return i - 9;
}
