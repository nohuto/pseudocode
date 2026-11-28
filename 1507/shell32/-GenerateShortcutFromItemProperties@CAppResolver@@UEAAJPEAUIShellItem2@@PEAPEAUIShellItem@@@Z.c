/*
 * XREFs of ?GenerateShortcutFromItemProperties@CAppResolver@@UEAAJPEAUIShellItem2@@PEAPEAUIShellItem@@@Z @ 0x180597650
 * Callers:
 *     <none>
 * Callees:
 *     ??1ActivityThreadWatcher@wil@@QEAA@XZ @ 0x180045178 (--1ActivityThreadWatcher@wil@@QEAA@XZ.c)
 *     ?WatchCurrentThread@AppResolverTelemetry@@SA?AVActivityThreadWatcher@wil@@PEBD@Z @ 0x1800452AC (-WatchCurrentThread@AppResolverTelemetry@@SA-AVActivityThreadWatcher@wil@@PEBD@Z.c)
 *     ?_GetRelaunchPropertiesFromPropertyStore@CAppResolver@@AEAAJPEAUIPropertyStore@@PEAPEAG111PEAH@Z @ 0x1800D6710 (-_GetRelaunchPropertiesFromPropertyStore@CAppResolver@@AEAAJPEAUIPropertyStore@@PEAPEAG111PEAH@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180285BC4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_CreateShortcutFromProperties@CAppResolver@@AEAAJPEBG000PEAPEAUIShellItem@@@Z @ 0x180598470 (-_CreateShortcutFromProperties@CAppResolver@@AEAAJPEBG000PEAPEAUIShellItem@@@Z.c)
 *     ?_ShouldCreateShortcutFromRelaunchProperties@CAppResolver@@AEAAJPEBG000H@Z @ 0x180599228 (-_ShouldCreateShortcutFromRelaunchProperties@CAppResolver@@AEAAJPEBG000H@Z.c)
 */

__int64 __fastcall CAppResolver::GenerateShortcutFromItemProperties(
        CAppResolver *this,
        struct IShellItem2 *a2,
        struct IShellItem **a3)
{
  int v5; // eax
  CAppResolver *v6; // rcx
  int v7; // esi
  int RelaunchPropertiesFromPropertyStore; // eax
  const unsigned __int16 *v9; // r9
  int ShortcutFromRelaunchProperties; // eax
  unsigned __int16 *v11; // rdx
  CAppResolver *v12; // rcx
  const unsigned __int16 *v13; // r8
  int ShortcutFromProperties; // eax
  int v16; // [rsp+40h] [rbp-49h] BYREF
  CAppResolver *v17; // [rsp+48h] [rbp-41h] BYREF
  LPVOID pv; // [rsp+50h] [rbp-39h] BYREF
  unsigned __int16 *v19; // [rsp+58h] [rbp-31h] BYREF
  unsigned __int16 *v20; // [rsp+60h] [rbp-29h] BYREF
  struct IPropertyStore *v21; // [rsp+68h] [rbp-21h]
  void *v22[10]; // [rsp+70h] [rbp-19h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+5Fh]

  AppResolverTelemetry::WatchCurrentThread(
    (wil::ActivityThreadWatcher *)v22,
    "AppResolver_GenerateShortcutFromItemProperties");
  v5 = ((__int64 (__fastcall *)(struct IShellItem2 *, void *, __int64))a2->lpVtbl->GetPropertyStoreForKeys)(
         a2,
         &unk_1806B81E0,
         4LL);
  v7 = v5;
  if ( v5 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      1457LL,
      (__int64)"shell\\shell32\\appresolver.cpp",
      (const char *)(unsigned int)v5);
  if ( v7 >= 0 )
  {
    v19 = 0LL;
    pv = 0LL;
    v20 = 0LL;
    v17 = 0LL;
    RelaunchPropertiesFromPropertyStore = CAppResolver::_GetRelaunchPropertiesFromPropertyStore(
                                            v6,
                                            v21,
                                            &v19,
                                            (unsigned __int16 **)&pv,
                                            &v20,
                                            (unsigned __int16 **)&v17,
                                            &v16);
    v7 = RelaunchPropertiesFromPropertyStore;
    if ( RelaunchPropertiesFromPropertyStore < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        1465LL,
        (__int64)"shell\\shell32\\appresolver.cpp",
        (const char *)(unsigned int)RelaunchPropertiesFromPropertyStore);
    if ( v7 >= 0 )
    {
      ShortcutFromRelaunchProperties = CAppResolver::_ShouldCreateShortcutFromRelaunchProperties(
                                         v17,
                                         v19,
                                         (const unsigned __int16 *)pv,
                                         v9,
                                         (const unsigned __int16 *)v17,
                                         v16);
      v7 = ShortcutFromRelaunchProperties;
      if ( ShortcutFromRelaunchProperties < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          1468LL,
          (__int64)"shell\\shell32\\appresolver.cpp",
          (const char *)(unsigned int)ShortcutFromRelaunchProperties);
        v11 = v19;
        v13 = (const unsigned __int16 *)pv;
        v12 = v17;
      }
      if ( v7 >= 0 )
      {
        ShortcutFromProperties = CAppResolver::_CreateShortcutFromProperties(
                                   v12,
                                   v11,
                                   v13,
                                   v20,
                                   (const unsigned __int16 *)v12,
                                   a3);
        v7 = ShortcutFromProperties;
        if ( ShortcutFromProperties < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            1471LL,
            (__int64)"shell\\shell32\\appresolver.cpp",
            (const char *)(unsigned int)ShortcutFromProperties);
        v11 = v19;
      }
      CoTaskMemFree(v11);
      CoTaskMemFree(pv);
      CoTaskMemFree(v20);
      CoTaskMemFree(v17);
    }
    ((void (__fastcall *)(struct IPropertyStore *))v21->lpVtbl->Release)(v21);
  }
  wil::ActivityThreadWatcher::~ActivityThreadWatcher(v22);
  return (unsigned int)v7;
}
