/*
 * XREFs of IppFindCompartmentByIdUnderLock @ 0x1400CB930
 * Callers:
 *     IppFindOrCreateCompartmentByIdEx @ 0x1400CCD68 (IppFindOrCreateCompartmentByIdEx.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall IppFindCompartmentByIdUnderLock(__int64 a1, int a2)
{
  _QWORD **v2; // rcx
  _QWORD *i; // rax

  v2 = (_QWORD **)(16LL * (a2 & (unsigned int)(*(_DWORD *)(a1 + 4) - 1)) + *(_QWORD *)(a1 + 8));
  for ( i = *v2; ; i = (_QWORD *)*i )
  {
    if ( i == v2 )
      return 0LL;
    if ( *((_DWORD *)i - 12) == a2 )
      break;
  }
  if ( _InterlockedIncrement64(i - 2) <= 1 )
    __fastfail(0xEu);
  return i - 6;
}
