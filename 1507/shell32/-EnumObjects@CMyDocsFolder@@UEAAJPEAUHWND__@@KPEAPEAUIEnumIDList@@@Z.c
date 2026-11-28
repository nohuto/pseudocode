/*
 * XREFs of ?EnumObjects@CMyDocsFolder@@UEAAJPEAUHWND__@@KPEAPEAUIEnumIDList@@@Z @ 0x18039C870
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_GetFolder@CMyDocsFolder@@AEAAJXZ @ 0x18039D2B8 (-_GetFolder@CMyDocsFolder@@AEAAJXZ.c)
 */

__int64 __fastcall CMyDocsFolder::EnumObjects(CMyDocsFolder *this, HWND a2, unsigned int a3, struct IEnumIDList **a4)
{
  __int64 result; // rax

  result = CMyDocsFolder::_GetFolder((CMyDocsFolder *)((char *)this - 8));
  if ( (int)result >= 0 )
    return (*(__int64 (__fastcall **)(_QWORD, HWND, _QWORD, struct IEnumIDList **))(**((_QWORD **)this + 4) + 32LL))(
             *((_QWORD *)this + 4),
             a2,
             a3,
             a4);
  return result;
}
