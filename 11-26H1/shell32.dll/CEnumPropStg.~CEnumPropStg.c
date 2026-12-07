/*
 * XREFs of ??1CEnumPropStg@@AEAA@XZ
 * Callers:
 *     ?Release@CEnumPropStg@@UEAAKXZ
 * Callees:
 *     <none>
 */

void __fastcall CEnumPropStg::~CEnumPropStg(CEnumPropStg *this)
{
  void *v1; // rcx

  *(_QWORD *)this = &CEnumPropStg::`vftable';
  v1 = (void *)*((_QWORD *)this + 5);
  if ( v1 )
  {
    LocalFree(v1);
  }
}
