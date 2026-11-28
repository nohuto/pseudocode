/*
 * XREFs of ?_DeleteQueryResults@CCommonPlaceFolder@@CAJPEAUIItemCollection@@II@Z @ 0x18036E350
 * Callers:
 *     sub_18036C36C @ 0x18036C36C (sub_18036C36C.c)
 * Callees:
 *     ??1ActivityThreadWatcher@wil@@QEAA@XZ @ 0x180045178 (--1ActivityThreadWatcher@wil@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DC50 (-InternalRelease@-$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008A354 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     SHChangeNotify @ 0x1800C82D0 (SHChangeNotify.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?WatchCurrentThread@FavoritesTelemetry@@SA?AVActivityThreadWatcher@wil@@PEBD@Z @ 0x18036DF70 (-WatchCurrentThread@FavoritesTelemetry@@SA-AVActivityThreadWatcher@wil@@PEBD@Z.c)
 *     SHCreateFileOperation @ 0x1804E9E74 (SHCreateFileOperation.c)
 */

__int64 __fastcall CCommonPlaceFolder::_DeleteQueryResults(
        struct IItemCollection *a1,
        unsigned int a2,
        unsigned int a3)
{
  __int64 v7; // r8
  int v8; // eax
  unsigned int v9; // ebx
  __int64 v10; // rdx
  unsigned int v11; // r14d
  int v12; // eax
  __int64 v13; // rdi
  int v14; // eax
  __int64 v15; // [rsp+30h] [rbp-59h] BYREF
  __int64 v16; // [rsp+38h] [rbp-51h] BYREF
  BOOL v17[2]; // [rsp+40h] [rbp-49h] BYREF
  __int16 dwItem1; // [rsp+48h] [rbp-41h] BYREF
  int dwItem1_2; // [rsp+4Ah] [rbp-3Fh]
  __int16 dwItem1_6; // [rsp+4Eh] [rbp-3Bh]
  int v21; // [rsp+50h] [rbp-39h]
  void *v22[10]; // [rsp+60h] [rbp-29h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+5Fh]

  if ( !a2 )
    return 0LL;
  FavoritesTelemetry::WatchCurrentThread((wil::ActivityThreadWatcher *)v22, "CCommonPlaceFolder::_DeleteQueryResults");
  v15 = 0LL;
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v15);
  v8 = SHCreateFileOperation(0LL, 1050132LL, v7, &v15);
  v9 = v8;
  if ( v8 >= 0 )
  {
    v11 = 0;
    if ( a2 )
    {
      while ( 1 )
      {
        *(_QWORD *)v17 = 0LL;
        Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)v17);
        v12 = (*(__int64 (__fastcall **)(struct IItemCollection *, _QWORD, _QWORD, GUID *, BOOL *))(*(_QWORD *)a1 + 56LL))(
                a1,
                a3,
                v11,
                &GUID_aecc1438_059c_44ad_a2b4_e87f4d3a4987,
                v17);
        v9 = v12;
        if ( v12 < 0 )
          break;
        v16 = 0LL;
        v13 = *(_QWORD *)v17;
        Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease(&v16);
        v14 = (*(__int64 (__fastcall **)(__int64, void *, GUID *, __int64 *))(*(_QWORD *)v13 + 72LL))(
                v13,
                &IHID_ShellItem,
                &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
                &v16);
        v9 = v14;
        if ( v14 < 0 )
        {
          wil::details::in1diag3::Return_HrPreRelease(
            retaddr,
            (void *)0x20C,
            (__int64)"shell\\shell32\\placesfldr.cpp",
            (const char *)(unsigned int)v14);
          Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease(&v16);
          goto LABEL_14;
        }
        (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v15 + 144LL))(v15, v16, 0LL);
        Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease(&v16);
        Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)v17);
        if ( ++v11 >= a2 )
          goto LABEL_9;
      }
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x209,
        (__int64)"shell\\shell32\\placesfldr.cpp",
        (const char *)(unsigned int)v12);
LABEL_14:
      Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)v17);
      goto LABEL_16;
    }
LABEL_9:
    v8 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v15 + 168LL))(v15);
    v9 = v8;
    if ( v8 >= 0 )
    {
      dwItem1_6 = 0;
      v21 = 0;
      dwItem1_2 = 15;
      dwItem1 = 10;
      SHChangeNotify(0x4000000, 0x3000u, &dwItem1, 0LL);
      v9 = 0;
      goto LABEL_16;
    }
    v10 = 530LL;
  }
  else
  {
    v10 = 516LL;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)v10,
    (__int64)"shell\\shell32\\placesfldr.cpp",
    (const char *)(unsigned int)v8);
LABEL_16:
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v15);
  wil::ActivityThreadWatcher::~ActivityThreadWatcher(v22);
  return v9;
}
