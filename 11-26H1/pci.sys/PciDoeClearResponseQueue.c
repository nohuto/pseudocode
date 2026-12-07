/*
 * XREFs of PciDoeClearResponseQueue
 * Callers:
 *     ExpressDestroyPort
 *     PciDoeInterface_Dereference
 * Callees:
 *     PciDoeFreeResponse
 */

void __fastcall PciDoeClearResponseQueue(__int64 a1, _QWORD *a2)
{
  _QWORD *v2; // rdi
  _QWORD *v4; // rbx
  _QWORD *v5; // rdx

  v2 = (_QWORD *)(a1 + 2856);
  v4 = *(_QWORD **)(a1 + 2856);
  while ( v4 != v2 )
  {
    v5 = v4;
    v4 = (_QWORD *)*v4;
    if ( !a2 || v5[2] == *a2 )
    {
      PciDoeFreeResponse(a1, v5);
    }
  }
}
