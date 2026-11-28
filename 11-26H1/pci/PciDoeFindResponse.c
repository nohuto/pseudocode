/*
 * XREFs of PciDoeFindResponse @ 0x14007B74C
 * Callers:
 *     PciDoeGetPreviousResponse @ 0x14007A61C (PciDoeGetPreviousResponse.c)
 *     PciDoeAllocateResponse @ 0x14007B568 (PciDoeAllocateResponse.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall PciDoeFindResponse(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // r9
  _QWORD *v4; // rcx
  _QWORD *i; // rax

  v3 = 0LL;
  v4 = (_QWORD *)(a1 + 2856);
  for ( i = (_QWORD *)*v4; i != v4; i = (_QWORD *)*i )
  {
    if ( i[3] == a3 && i[2] == a2 )
      return i;
  }
  return (_QWORD *)v3;
}
