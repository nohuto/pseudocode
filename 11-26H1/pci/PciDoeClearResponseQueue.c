/*
 * XREFs of PciDoeClearResponseQueue @ 0x14007B6F8
 * Callers:
 *     PciDoeInterface_Dereference @ 0x140030A20 (PciDoeInterface_Dereference.c)
 *     ExpressDestroyPort @ 0x1400332A4 (ExpressDestroyPort.c)
 * Callees:
 *     PciDoeFreeResponse @ 0x14007B780 (PciDoeFreeResponse.c)
 */

__int64 __fastcall PciDoeClearResponseQueue(__int64 a1, __int64 *a2)
{
  _QWORD *v2; // rdi
  _QWORD *v4; // rbx
  _QWORD *v5; // rdx
  __int64 result; // rax

  v2 = (_QWORD *)(a1 + 2856);
  v4 = *(_QWORD **)(a1 + 2856);
  while ( v4 != v2 )
  {
    v5 = v4;
    v4 = (_QWORD *)*v4;
    if ( a2 )
    {
      result = *a2;
      if ( v5[2] != *a2 )
        continue;
    }
    result = PciDoeFreeResponse(a1, v5);
  }
  return result;
}
