/*
 * XREFs of BiFreeIdentifierList
 * Callers:
 *     BiBindEfiNamespaceObjects
 *     BiBuildIdentifierList
 *     BiExportStoreAlterationsToEfi
 * Callees:
 *     ExFreePoolWithTag
 */

void __fastcall BiFreeIdentifierList(_QWORD **a1)
{
  _QWORD *v1; // rbx
  _QWORD *v3; // rax
  _QWORD *v4; // rcx
  _QWORD *v5; // rdx
  void *v6; // rsi
  void *v7; // rcx

  v1 = *a1;
  while ( v1 != a1 )
  {
    v3 = (_QWORD *)*v1;
    if ( *(_QWORD **)(*v1 + 8LL) != v1 || (v4 = (_QWORD *)v1[1], (_QWORD *)*v4 != v1) )
    {
      __fastfail(3u);
    }
    v5 = v1;
    *v4 = v3;
    v6 = v1;
    v3[1] = v4;
    v1 = v3;
    if ( (v5[6] & 1) != 0 )
    {
      v7 = (void *)v5[5];
      if ( v7 )
      {
        ExFreePoolWithTag(v7, 'KDCB');
      }
    }
    ExFreePoolWithTag(v6, 'KDCB');
  }
}
