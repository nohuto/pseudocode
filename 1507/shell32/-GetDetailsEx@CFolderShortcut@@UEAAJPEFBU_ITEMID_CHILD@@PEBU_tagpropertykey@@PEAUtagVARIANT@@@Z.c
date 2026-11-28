/*
 * XREFs of ?GetDetailsEx@CFolderShortcut@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z @ 0x18034D860
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_GetFolder2@CFolderShortcut@@AEAAJXZ @ 0x18034FE30 (-_GetFolder2@CFolderShortcut@@AEAAJXZ.c)
 */

int __fastcall CFolderShortcut::GetDetailsEx(
        CFolderShortcut *this,
        const struct _ITEMID_CHILD *a2,
        const struct _tagpropertykey *a3,
        struct tagVARIANT *a4)
{
  int result; // eax

  result = CFolderShortcut::_GetFolder2(this);
  if ( result >= 0 )
    return (*(__int64 (__fastcall **)(_QWORD, const struct _ITEMID_CHILD *, const struct _tagpropertykey *, struct tagVARIANT *))(**((_QWORD **)this + 21) + 136LL))(
             *((_QWORD *)this + 21),
             a2,
             a3,
             a4);
  return result;
}
