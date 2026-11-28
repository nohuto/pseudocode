/*
 * XREFs of ?_GetCachedVerbElement@CAssocArray@@AEAAJPEBGPEAPEAUIAssociationElement@@1@Z @ 0x180410BC0
 * Callers:
 *     ?_GetVerbElement@CAssocArray@@AEAAJPEBGPEAPEAUIAssociationElement@@1@Z @ 0x180410C88 (-_GetVerbElement@CAssocArray@@AEAAJPEBGPEAPEAUIAssociationElement@@1@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CAssocArray::_GetCachedVerbElement(
        CAssocArray *this,
        const unsigned __int16 *a2,
        struct IAssociationElement **a3,
        struct IAssociationElement **a4)
{
  unsigned int v4; // esi
  const WCHAR *v9; // rdx
  bool v10; // zf

  v4 = 0;
  if ( !*((_QWORD *)this + 6) )
    goto LABEL_9;
  v9 = (const WCHAR *)*((_QWORD *)this + 7);
  if ( a2 )
  {
    if ( !v9 )
      goto LABEL_9;
    v10 = StrCmpICW(a2, v9) == 0;
  }
  else
  {
    v10 = v9 == 0LL;
  }
  if ( v10 )
  {
    *a3 = (struct IAssociationElement *)*((_QWORD *)this + 6);
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 6) + 8LL))(*((_QWORD *)this + 6));
    if ( a4 )
    {
      *a4 = (struct IAssociationElement *)*((_QWORD *)this + 8);
      (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 8) + 8LL))(*((_QWORD *)this + 8));
    }
    return v4;
  }
LABEL_9:
  *a3 = 0LL;
  if ( a4 )
    *a4 = 0LL;
  return (unsigned int)-2147023741;
}
