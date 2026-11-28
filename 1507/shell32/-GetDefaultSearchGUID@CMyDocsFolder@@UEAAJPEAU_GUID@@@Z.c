/*
 * XREFs of ?GetDefaultSearchGUID@CMyDocsFolder@@UEAAJPEAU_GUID@@@Z @ 0x18039CC00
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_GetFolder2@CMyDocsFolder@@AEAAJXZ @ 0x18039D26C (-_GetFolder2@CMyDocsFolder@@AEAAJXZ.c)
 */

__int64 __fastcall CMyDocsFolder::GetDefaultSearchGUID(CMyDocsFolder *this, struct _GUID *a2)
{
  __int64 result; // rax

  result = CMyDocsFolder::_GetFolder2((CMyDocsFolder *)((char *)this - 8));
  if ( (int)result >= 0 )
    return (*(__int64 (__fastcall **)(_QWORD, struct _GUID *))(**((_QWORD **)this + 5) + 104LL))(
             *((_QWORD *)this + 5),
             a2);
  return result;
}
