/*
 * XREFs of CCommonLayoutDefinition_CreateInstance @ 0x18017E960
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18007BB10 (--2@YAPEAX_K@Z.c)
 *     ??0CCommonLayoutDefinition@@QEAA@XZ @ 0x18017E9D4 (--0CCommonLayoutDefinition@@QEAA@XZ.c)
 *     ?Release@CCommonLayoutDefinition@@UEAAKXZ @ 0x18017EA10 (-Release@CCommonLayoutDefinition@@UEAAKXZ.c)
 */

__int64 __fastcall CCommonLayoutDefinition_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // ebx
  CCommonLayoutDefinition *v6; // rax
  CCommonLayoutDefinition *v8; // rax
  CCommonLayoutDefinition *v9; // rdi

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = (CCommonLayoutDefinition *)operator new(0x20uLL);
  if ( v6 )
  {
    v8 = CCommonLayoutDefinition::CCommonLayoutDefinition(v6);
    v9 = v8;
    if ( v8 )
    {
      v5 = QISearch(v8, &`CCommonLayoutDefinition::QueryInterface'::`2'::qit, a2, a3);
      CCommonLayoutDefinition::Release(v9);
    }
  }
  return v5;
}
