/*
 * XREFs of ?GetScopeAndSubQueries@CAppsFolder@@UEAAJW4SCOPE_ITEM_DEPTH@@W4SCOPE_ITEM_FLAGS@@PEAPEAUIScope@@PEAPEAUIShellItemArray@@@Z @ 0x1800F9810
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002B294 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1ActivityThreadWatcher@wil@@QEAA@XZ @ 0x18002EC20 (--1ActivityThreadWatcher@wil@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?WatchCurrentThread@CLauncherTelemetry@@SA?AVActivityThreadWatcher@wil@@PEBD@Z @ 0x1800F9D94 (-WatchCurrentThread@CLauncherTelemetry@@SA-AVActivityThreadWatcher@wil@@PEBD@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CAppsFolder::GetScopeAndSubQueries(__int64 a1, __int64 a2, __int64 a3, __int64 *a4, _QWORD *a5)
{
  _QWORD *v7; // rax
  HRESULT v8; // eax
  int v9; // ebx
  LPVOID v10; // rdi
  int v11; // eax
  LPVOID v12; // rdi
  int v13; // eax
  int v14; // eax
  HRESULT v15; // eax
  LPVOID v16; // rdi
  int v17; // eax
  __int64 v18; // rbx
  __int64 v20; // rdx
  __int64 v21; // rdx
  LPVOID ppv; // [rsp+40h] [rbp-41h] BYREF
  void *v23; // [rsp+48h] [rbp-39h] BYREF
  __int64 v24; // [rsp+50h] [rbp-31h] BYREF
  __int64 v25; // [rsp+58h] [rbp-29h] BYREF
  _BYTE v26[80]; // [rsp+60h] [rbp-21h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+57h]
  __int64 v28; // [rsp+F8h] [rbp+77h] BYREF

  CLauncherTelemetry::WatchCurrentThread(v26, "AppsFolder_GetScopeAndSubQueries");
  v7 = a5;
  *a4 = 0LL;
  ppv = 0LL;
  *v7 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  v8 = CoCreateInstance(&CLSID_ScopeFactory, 0LL, 1u, &GUID_54410b83_6787_4418_9735_5aaaabe83a9a, &ppv);
  v9 = v8;
  if ( v8 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x3F4,
      (__int64)"shell\\twinui\\launcher\\datalayer\\lib\\appsfolder.cpp",
      (const char *)(unsigned int)v8);
  if ( v9 >= 0 )
  {
    v28 = 0LL;
    v10 = ppv;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v28);
    v11 = (*(__int64 (__fastcall **)(LPVOID, GUID *, __int64 *))(*(_QWORD *)v10 + 24LL))(
            v10,
            &GUID_655d1685_2bfd_4f7f_ad22_5ab61c8d8798,
            &v28);
    v9 = v11;
    if ( v11 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x3F8,
        (__int64)"shell\\twinui\\launcher\\datalayer\\lib\\appsfolder.cpp",
        (const char *)(unsigned int)v11);
    if ( v9 < 0 )
      goto LABEL_23;
    v25 = 0LL;
    v12 = ppv;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v25);
    v13 = (*(__int64 (__fastcall **)(LPVOID, _QWORD, __int64, __int64, int, GUID *, __int64 *))(*(_QWORD *)v12 + 48LL))(
            v12,
            *(_QWORD *)(a1 + 24),
            1LL,
            1LL,
            1,
            &GUID_dd400ff4_a119_405f_970e_a9a5e7e828c0,
            &v25);
    v9 = v13;
    if ( v13 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x401,
        (__int64)"shell\\twinui\\launcher\\datalayer\\lib\\appsfolder.cpp",
        (const char *)(unsigned int)v13);
    if ( v9 < 0 )
      goto LABEL_22;
    v14 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v28 + 24LL))(v28, v25);
    v9 = v14;
    if ( v14 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x404,
        (__int64)"shell\\twinui\\launcher\\datalayer\\lib\\appsfolder.cpp",
        (const char *)(unsigned int)v14);
    if ( v9 < 0 )
    {
LABEL_22:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v25);
LABEL_23:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v28);
      goto LABEL_24;
    }
    v23 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v23);
    v15 = SHCreateItemFromParsingName(
            L"shell:::{98F275B4-4FFF-11E0-89E2-7B86DFD72085}",
            0LL,
            &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
            &v23);
    if ( v15 < 0 )
    {
      v20 = 1037LL;
    }
    else
    {
      v15 = (*(__int64 (__fastcall **)(void *, __int64, _QWORD **))(*(_QWORD *)v23 + 48LL))(v23, 0x20000000LL, &a5);
      if ( v15 >= 0 )
      {
        if ( ((unsigned int)a5 & 0x20000000) == 0 )
        {
LABEL_19:
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v23);
          v18 = v28;
          if ( v28 )
          {
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v28 + 8LL))(v28);
            v18 = v28;
          }
          *a4 = v18;
          v9 = 0;
          goto LABEL_22;
        }
        v24 = 0LL;
        v16 = ppv;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v24);
        v17 = (*(__int64 (__fastcall **)(LPVOID, void *, __int64, __int64, int, GUID *, __int64 *))(*(_QWORD *)v16 + 64LL))(
                v16,
                v23,
                1LL,
                1LL,
                1,
                &GUID_dd400ff4_a119_405f_970e_a9a5e7e828c0,
                &v24);
        if ( v17 < 0 )
        {
          v21 = 1049LL;
        }
        else
        {
          v17 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v28 + 24LL))(v28, v24);
          if ( v17 >= 0 )
          {
LABEL_18:
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v24);
            goto LABEL_19;
          }
          v21 = 1052LL;
        }
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)v21,
          (__int64)"shell\\twinui\\launcher\\datalayer\\lib\\appsfolder.cpp",
          (const char *)(unsigned int)v17);
        goto LABEL_18;
      }
      v20 = 1041LL;
    }
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)v20,
      (__int64)"shell\\twinui\\launcher\\datalayer\\lib\\appsfolder.cpp",
      (const char *)(unsigned int)v15);
    goto LABEL_19;
  }
LABEL_24:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  wil::ActivityThreadWatcher::~ActivityThreadWatcher((wil::ActivityThreadWatcher *)v26);
  return (unsigned int)v9;
}
