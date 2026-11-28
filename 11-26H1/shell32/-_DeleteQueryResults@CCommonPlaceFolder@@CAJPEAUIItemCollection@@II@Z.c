/*
 * XREFs of ?_DeleteQueryResults@CCommonPlaceFolder@@CAJPEAUIItemCollection@@II@Z @ 0x180429C18
 * Callers:
 *     _lambda_1cadacd0c1a3152fd96be4757a642f32_::operator() @ 0x180427C24 (_lambda_1cadacd0c1a3152fd96be4757a642f32_--operator().c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013754 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1ActivityThreadWatcher@wil@@QEAA@XZ @ 0x18001A148 (--1ActivityThreadWatcher@wil@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180026C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SHCreateFileOperation@@YAJPEAUHWND__@@KAEBU_GUID@@PEAPEAX@Z @ 0x18014E1F8 (-SHCreateFileOperation@@YAJPEAUHWND__@@KAEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?WatchCurrentThread@FavoritesTelemetry@@SA?AVActivityThreadWatcher@wil@@PEBD@Z @ 0x18042989C (-WatchCurrentThread@FavoritesTelemetry@@SA-AVActivityThreadWatcher@wil@@PEBD@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CCommonPlaceFolder::_DeleteQueryResults(
        struct IItemCollection *a1,
        unsigned int a2,
        unsigned int a3)
{
  const struct _GUID *v7; // r8
  int v8; // eax
  unsigned int v9; // ebx
  __int64 v10; // rdx
  unsigned int i; // esi
  __int64 (__fastcall *v12)(struct IItemCollection *, _QWORD, _QWORD, GUID *, int *); // rbx
  int v13; // eax
  __int64 v14; // rdi
  __int64 (__fastcall *v15)(__int64, void *, GUID *, __int64 *); // rbx
  int v16; // eax
  int v17[2]; // [rsp+30h] [rbp-59h] BYREF
  __int64 v18; // [rsp+38h] [rbp-51h] BYREF
  void *v19; // [rsp+40h] [rbp-49h] BYREF
  __int16 dwItem1; // [rsp+48h] [rbp-41h] BYREF
  int dwItem1_2; // [rsp+4Ah] [rbp-3Fh]
  __int16 dwItem1_6; // [rsp+4Eh] [rbp-3Bh]
  int v23; // [rsp+50h] [rbp-39h]
  _BYTE v24[80]; // [rsp+60h] [rbp-29h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+5Fh]

  if ( !a2 )
    return 0LL;
  FavoritesTelemetry::WatchCurrentThread((wil::ActivityThreadWatcher *)v24, "CCommonPlaceFolder::_DeleteQueryResults");
  v19 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v19);
  v8 = SHCreateFileOperation(0LL, 0x100614u, v7, &v19);
  v9 = v8;
  if ( v8 >= 0 )
  {
    for ( i = 0; i < a2; ++i )
    {
      *(_QWORD *)v17 = 0LL;
      v12 = *(__int64 (__fastcall **)(struct IItemCollection *, _QWORD, _QWORD, GUID *, int *))(*(_QWORD *)a1 + 56LL);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v17);
      v13 = v12(a1, a3, i, &GUID_aecc1438_059c_44ad_a2b4_e87f4d3a4987, v17);
      v9 = v13;
      if ( v13 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x202,
          (int)"shell\\shell32\\placesfldr.cpp",
          (const char *)(unsigned int)v13);
        goto LABEL_12;
      }
      v18 = 0LL;
      v14 = *(_QWORD *)v17;
      v15 = *(__int64 (__fastcall **)(__int64, void *, GUID *, __int64 *))(**(_QWORD **)v17 + 72LL);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
      v16 = v15(v14, &unk_180674950, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, &v18);
      v9 = v16;
      if ( v16 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x205,
          (int)"shell\\shell32\\placesfldr.cpp",
          (const char *)(unsigned int)v16);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
LABEL_12:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v17);
        goto LABEL_17;
      }
      (*(void (__fastcall **)(void *, __int64, _QWORD))(*(_QWORD *)v19 + 144LL))(v19, v18, 0LL);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v17);
    }
    v8 = (*(__int64 (__fastcall **)(void *))(*(_QWORD *)v19 + 168LL))(v19);
    v9 = v8;
    if ( v8 >= 0 )
    {
      dwItem1_6 = 0;
      v23 = 0;
      dwItem1 = 10;
      dwItem1_2 = 15;
      SHChangeNotify(0x4000000, 0x3000u, &dwItem1, 0LL);
      v9 = 0;
      goto LABEL_17;
    }
    v10 = 523LL;
  }
  else
  {
    v10 = 509LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v10,
    (int)"shell\\shell32\\placesfldr.cpp",
    (const char *)(unsigned int)v8);
LABEL_17:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v19);
  wil::ActivityThreadWatcher::~ActivityThreadWatcher((wil::ActivityThreadWatcher *)v24);
  return v9;
}
