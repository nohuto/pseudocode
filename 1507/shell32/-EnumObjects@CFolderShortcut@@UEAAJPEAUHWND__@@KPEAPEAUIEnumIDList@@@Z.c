/*
 * XREFs of ?EnumObjects@CFolderShortcut@@UEAAJPEAUHWND__@@KPEAPEAUIEnumIDList@@@Z @ 0x18034CFE0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_GetFolder@CFolderShortcut@@AEAAJH@Z @ 0x18034FE9C (-_GetFolder@CFolderShortcut@@AEAAJH@Z.c)
 */

__int64 __fastcall CFolderShortcut::EnumObjects(
        struct IUnknown *this,
        HWND a2,
        unsigned int a3,
        struct IEnumIDList **a4)
{
  __int64 result; // rax

  *a4 = 0LL;
  result = CFolderShortcut::_GetFolder(this, 1);
  if ( (int)result >= 0 )
    return (*((__int64 (__fastcall **)(struct IUnknownVtbl *, HWND, _QWORD, struct IEnumIDList **))this[20].lpVtbl->QueryInterface
            + 4))(
             this[20].lpVtbl,
             a2,
             a3,
             a4);
  return result;
}
