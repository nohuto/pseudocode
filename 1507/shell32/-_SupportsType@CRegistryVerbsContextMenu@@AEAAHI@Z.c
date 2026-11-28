/*
 * XREFs of ?_SupportsType@CRegistryVerbsContextMenu@@AEAAHI@Z @ 0x180073B54
 * Callers:
 *     ?_ShouldRemoveVerb@CRegistryVerbsContextMenu@@AEAAHI@Z @ 0x180073BC4 (-_ShouldRemoveVerb@CRegistryVerbsContextMenu@@AEAAHI@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800322C4 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?_IsValuePresent@CRegistryVerbsContextMenu@@AEAAHIPEBG@Z @ 0x1800738E0 (-_IsValuePresent@CRegistryVerbsContextMenu@@AEAAHIPEBG@Z.c)
 *     DSA_GetItemPtr @ 0x1800A8CB0 (DSA_GetItemPtr.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_GetAppSource@CRegistryVerbsContextMenu@@AEAAJPEBGPEAPEAUIQuerySource@@@Z @ 0x18032DBAC (-_GetAppSource@CRegistryVerbsContextMenu@@AEAAJPEBGPEAPEAUIQuerySource@@@Z.c)
 *     ?_GetTypeOfItem@CRegistryVerbsContextMenu@@AEAAJIPEAGI@Z @ 0x18032E018 (-_GetTypeOfItem@CRegistryVerbsContextMenu@@AEAAJIPEAGI@Z.c)
 */

_BOOL8 __fastcall CRegistryVerbsContextMenu::_SupportsType(CRegistryVerbsContextMenu *this, int i)
{
  BOOL v4; // ebx
  unsigned int v5; // r9d
  struct _DSA *v7; // rcx
  const unsigned __int16 *ItemPtr; // rax
  struct IQuerySource *v9[2]; // [rsp+20h] [rbp-238h] BYREF
  unsigned __int16 v10[264]; // [rsp+30h] [rbp-228h] BYREF

  v4 = 1;
  if ( (unsigned int)CRegistryVerbsContextMenu::_IsValuePresent((HDSA *)this, i, L"CheckSupportedTypes")
    && CRegistryVerbsContextMenu::_GetTypeOfItem(this, 0, v10, v5) >= 0 )
  {
    v7 = (struct _DSA *)*((_QWORD *)this + 15);
    v9[0] = 0LL;
    ItemPtr = (const unsigned __int16 *)g_pfn_DSA_GetItemPtr(v7, i);
    if ( (int)CRegistryVerbsContextMenu::_GetAppSource(this, ItemPtr + 8, v9) >= 0 )
      v4 = (*(int (__fastcall **)(struct IQuerySource *, const WCHAR *, unsigned __int16 *))(*(_QWORD *)v9[0] + 56LL))(
             v9[0],
             L"SupportedTypes",
             v10) >= 0;
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(v9);
  }
  return v4;
}
