/*
 * XREFs of ?_GetMenuString@CRegistryVerbsContextMenu@@AEAAHIIPEAGI@Z @ 0x1800736EC
 * Callers:
 *     ?QueryContextMenu@CRegistryVerbsContextMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x180073100 (-QueryContextMenu@CRegistryVerbsContextMenu@@UEAAJPEAUHMENU__@@IIII@Z.c)
 *     ?_GetHelpText@CRegistryVerbsContextMenu@@AEAAJIIPEADI@Z @ 0x18032DD88 (-_GetHelpText@CRegistryVerbsContextMenu@@AEAAJIIPEADI@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800322C4 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18006C2B0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?_GetVerb@CRegistryVerbsContextMenu@@AEAAPEBGI@Z @ 0x180072FA4 (-_GetVerb@CRegistryVerbsContextMenu@@AEAAPEBGI@Z.c)
 *     ?_IsVisible@CRegistryVerbsContextMenu@@AEAAHHI@Z @ 0x180073940 (-_IsVisible@CRegistryVerbsContextMenu@@AEAAHHI@Z.c)
 *     ?_EnsureVerbs@CRegistryVerbsContextMenu@@AEAAJI@Z @ 0x18007663C (-_EnsureVerbs@CRegistryVerbsContextMenu@@AEAAJI@Z.c)
 *     ?_GetShellItemArray@CRegistryVerbsContextMenu@@AEAAJPEAPEAUIShellItemArray@@@Z @ 0x180076880 (-_GetShellItemArray@CRegistryVerbsContextMenu@@AEAAJPEAPEAUIShellItemArray@@@Z.c)
 *     DSA_GetItemPtr @ 0x1800A8CB0 (DSA_GetItemPtr.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

_BOOL8 __fastcall CRegistryVerbsContextMenu::_GetMenuString(
        struct _DSA **this,
        unsigned int a2,
        unsigned int a3,
        char *a4)
{
  BOOL v5; // esi
  struct _DSA *v9; // rcx
  _QWORD **ItemPtr; // rax
  int v11; // eax
  void *v12; // rcx
  int v13; // eax
  char *Verb; // rax
  BOOL SecuritySet[2]; // [rsp+20h] [rbp-58h] BYREF
  LPVOID pv; // [rsp+28h] [rbp-50h] BYREF

  v5 = 0;
  if ( (int)CRegistryVerbsContextMenu::_EnsureVerbs((CRegistryVerbsContextMenu *)this, a2) >= 0
    && (unsigned int)CRegistryVerbsContextMenu::_IsVisible((CRegistryVerbsContextMenu *)this, (a3 >> 8) & 1, a2) )
  {
    *(_QWORD *)SecuritySet = 0LL;
    CRegistryVerbsContextMenu::_GetShellItemArray(
      (CRegistryVerbsContextMenu *)this,
      (struct IShellItemArray **)SecuritySet);
    if ( (a3 & 0x800) != 0 )
    {
      Verb = (char *)CRegistryVerbsContextMenu::_GetVerb(this, a2);
      v5 = (int)StringCchCopyW(a4, 80LL, Verb) >= 0;
    }
    else
    {
      v9 = this[15];
      pv = 0LL;
      ItemPtr = (_QWORD **)g_pfn_DSA_GetItemPtr(v9, a2);
      v11 = (*(__int64 (__fastcall **)(_QWORD *, _QWORD, LPVOID *))(*ItemPtr[18] + 24LL))(
              ItemPtr[18],
              *(_QWORD *)SecuritySet,
              &pv);
      v12 = pv;
      if ( v11 >= 0 && *(_WORD *)pv )
      {
        v13 = StringCchCopyW(a4, 80LL, (char *)pv);
        v12 = pv;
        v5 = v13 >= 0;
      }
      pv = 0LL;
      CoTaskMemFree(v12);
    }
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(SecuritySet);
  }
  return v5;
}
