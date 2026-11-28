/*
 * XREFs of SHStampIcon @ 0x18013324C
 * Callers:
 *     ?ApplyIconStamp@@YAJPEAUHICON__@@IPEAPEAU1@@Z @ 0x1801330EC (-ApplyIconStamp@@YAJPEAUHICON__@@IPEAPEAU1@@Z.c)
 *     StampIconForElevation @ 0x18031A090 (StampIconForElevation.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013754 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180026C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHICON__@@P6AHPEAU1@@Z$1?DestroyIcon@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180130224 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHICON__@@P6AHPEAU1@@Z$1-DestroyIcon@@.c)
 *     CreateSingleIconImageList @ 0x180133B20 (CreateSingleIconImageList.c)
 *     GetHighQualityStockIcon @ 0x180133C84 (GetHighQualityStockIcon.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180233F00 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SHStampIcon(HICON a1, unsigned int a2, int a3, _QWORD *a4)
{
  const char *v8; // r9
  int v9; // eax
  unsigned int v10; // ebx
  int v11; // r8d
  unsigned int v12; // eax
  __int64 v13; // rcx
  wchar_t *v14; // rdx
  int v15; // ecx
  unsigned int v16; // r14d
  int v17; // esi
  int HighQualityStockIcon; // eax
  int v19; // eax
  __int64 v20; // rdi
  __int64 (__fastcall *v21)(__int64, _QWORD, __int64, _QWORD, int, unsigned int, GUID *, __int64 *); // rbx
  int v22; // eax
  __int64 v23; // rcx
  __int64 v24; // rcx
  __int64 v25; // rcx
  __int64 v27; // rdx
  __int64 v28; // rcx
  __int64 v29; // rcx
  __int64 v30; // rcx
  int v31; // eax
  __int64 v32; // r9
  __int64 v33; // rdx
  __int64 v34; // rdx
  __int64 v35; // [rsp+50h] [rbp-49h] BYREF
  __int64 v36; // [rsp+58h] [rbp-41h] BYREF
  __int64 v37; // [rsp+60h] [rbp-39h]
  ICONINFO piconinfo; // [rsp+68h] [rbp-31h] BYREF
  HICON hIcon; // [rsp+88h] [rbp-11h] BYREF
  __int64 v40; // [rsp+90h] [rbp-9h] BYREF
  _OWORD pv[2]; // [rsp+98h] [rbp-1h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+5Fh]

  *a4 = 0LL;
  memset(&piconinfo, 0, sizeof(piconinfo));
  if ( !GetIconInfo(a1, &piconinfo) )
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)0xE94,
             (unsigned int)"shell\\shell32\\iconcache.cpp",
             v8);
  if ( !piconinfo.hbmColor )
  {
    v10 = -2147418113;
    v27 = 3739LL;
    goto LABEL_28;
  }
  memset(pv, 0, sizeof(pv));
  if ( GetObjectW(piconinfo.hbmColor, 32, pv) <= 0 )
  {
    v10 = -2147467259;
    v27 = 3742LL;
LABEL_28:
    wil::details::in1diag3::Return_Hr(retaddr, (void *)v27, (int)"shell\\shell32\\iconcache.cpp", (const char *)v10);
LABEL_29:
    DeleteObject(piconinfo.hbmColor);
    DeleteObject(piconinfo.hbmMask);
    return v10;
  }
  v35 = 0LL;
  v37 = *(_QWORD *)((char *)pv + 4);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v35);
  v9 = CreateSingleIconImageList(a1, v37, 131105LL, &v35);
  v10 = v9;
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xEA4,
      (int)"shell\\shell32\\iconcache.cpp",
      (const char *)(unsigned int)v9);
    v28 = v35;
    if ( v35 )
    {
      v35 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v28 + 16LL))(v28);
    }
    goto LABEL_29;
  }
  hIcon = 0LL;
  v37 = 0LL;
  if ( a3 )
  {
    v31 = DWORD2(pv[0]);
    if ( SDWORD1(pv[0]) < SDWORD2(pv[0]) )
      v31 = DWORD1(pv[0]);
    v12 = v31 / 2;
    v11 = v12;
    LODWORD(v37) = v12;
  }
  else
  {
    v11 = SDWORD1(pv[0]) / 2;
    LODWORD(v37) = SDWORD1(pv[0]) / 2;
    v12 = SDWORD2(pv[0]) / 2;
  }
  HIDWORD(v37) = v12;
  LODWORD(v13) = 0;
  v14 = (wchar_t *)&unk_18064A820;
  do
  {
    if ( *(_DWORD *)v14 == a2 )
      v13 = HIDWORD(*(_QWORD *)v14);
    v14 += 4;
  }
  while ( v14 != L"IconNameTable has too many entries" );
  v15 = v13 - 1;
  if ( v15 )
  {
    if ( v15 != 1 )
    {
      v10 = -2147024809;
      v32 = 2147942487LL;
      v33 = 3803LL;
LABEL_49:
      wil::details::in1diag3::Return_Hr(retaddr, (void *)v33, (int)"shell\\shell32\\iconcache.cpp", (const char *)v32);
LABEL_56:
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HICON__ *,int (*)(HICON__ *),&int DestroyIcon(HICON__ *),wistd::integral_constant<unsigned __int64,0>,HICON__ *,HICON__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HICON__ *,int (*)(HICON__ *),&int DestroyIcon(HICON__ *),wistd::integral_constant<unsigned __int64,0>,HICON__ *,HICON__ *,0,std::nullptr_t>>>(&hIcon);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v35);
      goto LABEL_29;
    }
    if ( !a3 )
    {
      v16 = v12;
      goto LABEL_13;
    }
    v17 = DWORD1(pv[0]) - v11;
    v16 = DWORD2(pv[0]) - v12;
  }
  else
  {
    v16 = 0;
    if ( !a3 )
    {
LABEL_13:
      v17 = v11;
      goto LABEL_14;
    }
    v17 = DWORD1(pv[0]) - v11;
  }
LABEL_14:
  HighQualityStockIcon = GetHighQualityStockIcon(a2, v37, &hIcon, v12);
  v10 = HighQualityStockIcon;
  if ( HighQualityStockIcon < 0 )
  {
    v32 = (unsigned int)HighQualityStockIcon;
    v33 = 3808LL;
    goto LABEL_49;
  }
  v36 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v36);
  v19 = CreateSingleIconImageList(hIcon, v37, 131105LL, &v36);
  v10 = v19;
  if ( v19 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xEE2,
      (int)"shell\\shell32\\iconcache.cpp",
      (const char *)(unsigned int)v19);
    v29 = v36;
    if ( v36 )
    {
      v36 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v29 + 16LL))(v29);
    }
    if ( hIcon )
      DestroyIcon(hIcon);
    v30 = v35;
    if ( v35 )
    {
      v35 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v30 + 16LL))(v30);
    }
    goto LABEL_29;
  }
  v40 = 0LL;
  v20 = v35;
  v21 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64, _QWORD, int, unsigned int, GUID *, __int64 *))(*(_QWORD *)v35 + 104LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v40);
  v22 = v21(v20, 0LL, v36, 0LL, v17, v16, &GUID_192b9d83_50fc_457b_90a0_2b82a8b5dae1, &v40);
  v10 = v22;
  if ( v22 < 0 )
  {
    v34 = 3814LL;
LABEL_55:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v34,
      (int)"shell\\shell32\\iconcache.cpp",
      (const char *)(unsigned int)v22);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v40);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v36);
    goto LABEL_56;
  }
  v22 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, _QWORD *))(*(_QWORD *)v40 + 80LL))(v40, 0LL, 0x10000LL, a4);
  v10 = v22;
  if ( v22 < 0 )
  {
    v34 = 3817LL;
    goto LABEL_55;
  }
  v23 = v40;
  if ( v40 )
  {
    v40 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v23 + 16LL))(v23);
  }
  v24 = v36;
  if ( v36 )
  {
    v36 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v24 + 16LL))(v24);
  }
  if ( hIcon )
    DestroyIcon(hIcon);
  v25 = v35;
  if ( v35 )
  {
    v35 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v25 + 16LL))(v25);
  }
  DeleteObject(piconinfo.hbmColor);
  DeleteObject(piconinfo.hbmMask);
  return 0LL;
}
