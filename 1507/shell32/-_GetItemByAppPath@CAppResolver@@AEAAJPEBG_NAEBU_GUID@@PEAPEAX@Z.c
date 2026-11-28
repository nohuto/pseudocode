/*
 * XREFs of ?_GetItemByAppPath@CAppResolver@@AEAAJPEBG_NAEBU_GUID@@PEAPEAX@Z @ 0x180598BD4
 * Callers:
 *     ?GetItemByAppPath@CAppResolver@@UEAAJPEBGAEBU_GUID@@PEAPEAX@Z @ 0x180597A40 (-GetItemByAppPath@CAppResolver@@UEAAJPEBGAEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetLauncherAppIDForItem@CAppResolver@@UEAAJPEAUIShellItem@@PEAPEAG@Z @ 0x180597A70 (-GetLauncherAppIDForItem@CAppResolver@@UEAAJPEAUIShellItem@@PEAPEAG@Z.c)
 * Callees:
 *     ??1ActivityThreadWatcher@wil@@QEAA@XZ @ 0x180045178 (--1ActivityThreadWatcher@wil@@QEAA@XZ.c)
 *     ?WatchCurrentThread@AppResolverTelemetry@@SA?AVActivityThreadWatcher@wil@@PEBD@Z @ 0x1800452AC (-WatchCurrentThread@AppResolverTelemetry@@SA-AVActivityThreadWatcher@wil@@PEBD@Z.c)
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008A354 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIShortcutInfo@@@WRL@Microsoft@@IEAAKXZ @ 0x1800C5120 (-InternalRelease@-$ComPtr@UIShortcutInfo@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_CreatePropStoreForLauncherItem@CAppResolver@@AEAAJPEAUIAppResolverDataLayer@@PEAUIShortcutInfo@@AEBU_GUID@@PEAPEAX@Z @ 0x180138A14 (-_CreatePropStoreForLauncherItem@CAppResolver@@AEAAJPEAUIAppResolverDataLayer@@PEAUIShortcutInfo.c)
 *     ?InternalRelease@?$ComPtr@UIAppResolverDataLayer@@@WRL@Microsoft@@IEAAKXZ @ 0x18014C4E8 (-InternalRelease@-$ComPtr@UIAppResolverDataLayer@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CAppResolver::_GetItemByAppPath(
        CAppResolver *this,
        LPCWCH lpString1,
        char a3,
        const struct _GUID *a4,
        void **a5)
{
  __int64 v9; // rdi
  volatile int *v10; // rdx
  int v11; // eax
  unsigned int v12; // ebx
  volatile int *v13; // rdx
  struct IAppResolverDataLayer *v14; // rdi
  int v15; // eax
  __int64 v16; // rdi
  const WCHAR *v17; // rax
  int PropStoreForLauncherItem; // eax
  struct IShortcutInfo *v20; // [rsp+30h] [rbp-61h] BYREF
  struct IAppResolverDataLayer *v21; // [rsp+38h] [rbp-59h] BYREF
  __int64 v22[2]; // [rsp+40h] [rbp-51h] BYREF
  void *v23[10]; // [rsp+50h] [rbp-41h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+57h]

  AppResolverTelemetry::WatchCurrentThread((wil::ActivityThreadWatcher *)v23, "AppResolver_GetItemByAppPath");
  *a5 = 0LL;
  v21 = 0LL;
  v9 = *((_QWORD *)this + 14);
  Microsoft::WRL::ComPtr<IAppResolverDataLayer>::InternalRelease(&v21, v10);
  v11 = (*(__int64 (__fastcall **)(__int64, struct IAppResolverDataLayer **))(*(_QWORD *)v9 + 24LL))(v9, &v21);
  v12 = v11;
  if ( v11 >= 0 )
  {
    v22[0] = 0LL;
    v14 = v21;
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(v22);
    v15 = (*(__int64 (__fastcall **)(struct IAppResolverDataLayer *, __int64, __int64 *))(*(_QWORD *)v14 + 32LL))(
            v14,
            1LL,
            v22);
    v12 = v15;
    if ( v15 >= 0 )
    {
      v20 = 0LL;
      while ( 1 )
      {
        v16 = v22[0];
        Microsoft::WRL::ComPtr<IShortcutInfo>::InternalRelease((void **)&v20);
        if ( (*(int (__fastcall **)(__int64, struct IShortcutInfo **))(*(_QWORD *)v16 + 24LL))(v16, &v20) < 0 )
          break;
        if ( !a3 || !(*(__int64 (__fastcall **)(struct IShortcutInfo *))(*(_QWORD *)v20 + 40LL))(v20) )
        {
          v17 = (const WCHAR *)(*(__int64 (__fastcall **)(struct IShortcutInfo *))(*(_QWORD *)v20 + 24LL))(v20);
          if ( CompareStringOrdinal(lpString1, -1, v17, -1, 1) == 2 )
          {
            PropStoreForLauncherItem = CAppResolver::_CreatePropStoreForLauncherItem(this, v21, v20, a4, a5);
            v12 = PropStoreForLauncherItem;
            if ( PropStoreForLauncherItem < 0 )
            {
              wil::details::in1diag3::Return_HrPreRelease(
                retaddr,
                (void *)0x379,
                (__int64)"shell\\shell32\\appresolver.cpp",
                (const char *)(unsigned int)PropStoreForLauncherItem);
              goto LABEL_15;
            }
            break;
          }
        }
      }
      if ( *a5 )
        v12 = 0;
      else
        v12 = -2147023728;
LABEL_15:
      Microsoft::WRL::ComPtr<IShortcutInfo>::InternalRelease((void **)&v20);
    }
    else
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x36C,
        (__int64)"shell\\shell32\\appresolver.cpp",
        (const char *)(unsigned int)v15);
    }
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(v22);
  }
  else
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x36A,
      (__int64)"shell\\shell32\\appresolver.cpp",
      (const char *)(unsigned int)v11);
  }
  Microsoft::WRL::ComPtr<IAppResolverDataLayer>::InternalRelease(&v21, v13);
  wil::ActivityThreadWatcher::~ActivityThreadWatcher(v23);
  return v12;
}
