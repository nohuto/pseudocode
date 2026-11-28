/*
 * XREFs of ?get_InstalledWin32Applications@InternalFeedbackBroker@Feedback@Internal@Windows@@UEAAJPEAPEAU?$IVectorView@PEAVFeedbackItem@Feedback@Internal@Windows@@@Collections@Foundation@4@@Z @ 0x18002F560
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180009BAC (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DD6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIFeedbackItem@Feedback@Internal@Windows@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18002F4C0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIFeedbackItem@Fee.c)
 *     ?HasPackageQueryCapability@Feedback@Internal@Windows@@YAJXZ @ 0x18002FD00 (-HasPackageQueryCapability@Feedback@Internal@Windows@@YAJXZ.c)
 *     ??0InternalFeedbackItem@Feedback@Internal@Windows@@QEAA@XZ @ 0x180030008 (--0InternalFeedbackItem@Feedback@Internal@Windows@@QEAA@XZ.c)
 *     ??$CreateExternalObjectVector@VFeedbackItem@Feedback@Internal@Windows@@V?$AgileVector@PEAVFeedbackItem@Feedback@Internal@Windows@@U?$DefaultEqualityPredicate@PEAVFeedbackItem@Feedback@Internal@Windows@@@3Collections@Foundation@4@U?$DefaultLifetimeTraits@PEAVFeedbackItem@Feedback@Internal@Windows@@@3674@$0A@@3Collections@Foundation@4@@detail@Internal@Collections@Foundation@Windows@@YAJP8IVectorStatics@Detail@234@EAAJPEBUObjectVectorInfo@6234@PEAPEAUIInspectable@@@ZPEAPEAV?$AgileVector@PEAVFeedbackItem@Feedback@Internal@Windows@@U?$DefaultEqualityPredicate@PEAVFeedbackItem@Feedback@Internal@Windows@@@3Collections@Foundation@4@U?$DefaultLifetimeTraits@PEAVFeedbackItem@Feedback@Internal@Windows@@@3674@$0A@@1234@@Z @ 0x1800A2E78 (--$CreateExternalObjectVector@VFeedbackItem@Feedback@Internal@Windows@@V-$AgileVector@PEAVFeedba.c)
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1800FC8D4 (--1-$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180105F74 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=14
__int64 __fastcall Windows::Internal::Feedback::InternalFeedbackBroker::get_InstalledWin32Applications(
        Windows::Internal::Feedback *a1,
        __int64 a2)
{
  __int64 v2; // rsi
  int HasPackageQueryCapability; // ebx
  __int64 v4; // rcx
  int v5; // eax
  HRESULT v6; // eax
  void *v7; // rbx
  __int64 (__fastcall *v8)(void *, _QWORD, const GUID *, GUID *, IShellFolder **); // rdi
  int v9; // eax
  IShellFolder *v10; // rbx
  HRESULT (__stdcall *EnumObjects)(IShellFolder *, HWND, SHCONTF, IEnumIDList **); // rdi
  int v12; // eax
  __int64 v13; // rcx
  __int64 v14; // rcx
  IShellFolder *v15; // rcx
  __int64 v16; // rcx
  __int64 v17; // rcx
  void *v18; // rcx
  __int64 v20; // rcx
  __int64 v21; // rcx
  IShellFolder *v22; // rcx
  __int64 v23; // rcx
  void *v24; // rbx
  int (__fastcall *v25)(void *, const PROPERTYKEY *, LPVOID *); // rdi
  const WCHAR *FileNameW; // r15
  LPVOID v27; // rbx
  Windows::Internal::Feedback *v28; // rcx
  HRESULT v29; // ebx
  const WCHAR **v30; // rbx
  __int64 v31; // rcx
  Windows::Internal::Feedback::InternalFeedbackItem *v32; // rax
  HSTRING *v33; // rsi
  const WCHAR *v34; // r13
  const WCHAR *v35; // r12
  const WCHAR *v36; // r14
  __int64 v37; // rdi
  HRESULT String; // eax
  __int64 v39; // rdi
  unsigned __int64 v40; // r9
  __int64 v41; // rdi
  __int64 v42; // rdi
  HRESULT v43; // eax
  __int64 v44; // rdx
  __int64 v45; // r8
  __int64 v46; // rdx
  __int64 v47; // rcx
  __int64 v48; // rcx
  void *v49; // rcx
  __int64 v50; // rcx
  int v51; // eax
  __int64 v52; // rcx
  __int64 v53; // rcx
  IShellFolder *v54; // rcx
  __int64 v55; // rdx
  IShellFolder *psfParent; // [rsp+30h] [rbp-39h] BYREF
  void *ppv; // [rsp+38h] [rbp-31h] BYREF
  HSTRING *v58; // [rsp+40h] [rbp-29h] BYREF
  __int64 v59; // [rsp+48h] [rbp-21h]
  void *ppvItem; // [rsp+50h] [rbp-19h] BYREF
  LPVOID pv; // [rsp+58h] [rbp-11h] BYREF
  __int64 v62; // [rsp+60h] [rbp-9h]
  __int64 v63; // [rsp+68h] [rbp-1h]
  const WCHAR **v64; // [rsp+70h] [rbp+7h] BYREF
  LPCITEMIDLIST pidl; // [rsp+78h] [rbp+Fh] BYREF
  __int64 v66[8]; // [rsp+80h] [rbp+17h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]
  __int64 v69; // [rsp+E0h] [rbp+77h] BYREF
  __int64 v70; // [rsp+E8h] [rbp+7Fh] BYREF

  v2 = a2;
  ppv = 0LL;
  psfParent = 0LL;
  v70 = 0LL;
  HasPackageQueryCapability = Windows::Internal::Feedback::HasPackageQueryCapability(a1);
  if ( HasPackageQueryCapability < 0 )
    goto LABEL_93;
  v69 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v69);
  v5 = Windows::Foundation::Collections::Internal::detail::CreateExternalObjectVector<Windows::Internal::Feedback::FeedbackItem,Windows::Foundation::Collections::Internal::AgileVector<Windows::Internal::Feedback::FeedbackItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Internal::Feedback::FeedbackItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Internal::Feedback::FeedbackItem *>,0>>(
         v4,
         &v69);
  HasPackageQueryCapability = v5;
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x9E,
      (int)"shell\\twinui\\feedback\\lib\\feedbackbroker.cpp",
      (const char *)(unsigned int)v5);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v69);
    goto LABEL_93;
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
  v6 = SHGetKnownFolderItem(
         &FOLDERID_AppsFolder,
         KF_FLAG_DEFAULT,
         0LL,
         &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
         &ppv);
  HasPackageQueryCapability = v6;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xA3,
      (int)"shell\\twinui\\feedback\\lib\\feedbackbroker.cpp",
      (const char *)(unsigned int)v6);
    v16 = v69;
    if ( v69 )
    {
      v69 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
    }
    v17 = v70;
    if ( v70 )
    {
      v70 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
    }
    goto LABEL_17;
  }
  v7 = ppv;
  v8 = *(__int64 (__fastcall **)(void *, _QWORD, const GUID *, GUID *, IShellFolder **))(*(_QWORD *)ppv + 24LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&psfParent);
  v9 = v8(v7, 0LL, &BHID_SFObject, &GUID_000214e6_0000_0000_c000_000000000046, &psfParent);
  HasPackageQueryCapability = v9;
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xA4,
      (int)"shell\\twinui\\feedback\\lib\\feedbackbroker.cpp",
      (const char *)(unsigned int)v9);
    v20 = v69;
    if ( v69 )
    {
      v69 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 16LL))(v20);
    }
    v21 = v70;
    if ( v70 )
    {
      v70 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 16LL))(v21);
    }
    v22 = psfParent;
    if ( psfParent )
    {
      psfParent = 0LL;
      ((void (__fastcall *)(IShellFolder *))v22->lpVtbl->Release)(v22);
    }
LABEL_17:
    v18 = ppv;
    if ( ppv )
    {
      ppv = 0LL;
      (*(void (__fastcall **)(void *))(*(_QWORD *)v18 + 16LL))(v18);
    }
    return (unsigned int)HasPackageQueryCapability;
  }
  v10 = psfParent;
  EnumObjects = psfParent->lpVtbl->EnumObjects;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v70);
  v12 = ((__int64 (__fastcall *)(IShellFolder *, _QWORD, __int64, __int64 *))EnumObjects)(v10, 0LL, 64LL, &v70);
  HasPackageQueryCapability = v12;
  if ( v12 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xA5,
      (int)"shell\\twinui\\feedback\\lib\\feedbackbroker.cpp",
      (const char *)(unsigned int)v12);
    v13 = v69;
    if ( v69 )
    {
      v69 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
    }
    v14 = v70;
    if ( v70 )
    {
      v70 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
    }
    v15 = psfParent;
    if ( psfParent )
    {
      psfParent = 0LL;
      ((void (__fastcall *)(IShellFolder *))v15->lpVtbl->Release)(v15);
    }
    goto LABEL_17;
  }
  v23 = v70;
  if ( !v70 )
    goto LABEL_79;
  pidl = 0LL;
  while ( !(*(unsigned int (__fastcall **)(__int64, __int64, LPCITEMIDLIST *))(*(_QWORD *)v23 + 24LL))(v23, 1LL, &pidl) )
  {
    ppvItem = 0LL;
    pv = 0LL;
    v62 = 0LL;
    v63 = 0LL;
    if ( SHCreateItemWithParent(0LL, psfParent, pidl, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, &ppvItem) >= 0 )
    {
      v24 = ppvItem;
      v25 = *(int (__fastcall **)(void *, const PROPERTYKEY *, LPVOID *))(*(_QWORD *)ppvItem + 136LL);
      if ( pv )
      {
        CoTaskMemFree(pv);
        pv = 0LL;
      }
      v62 = -1LL;
      v63 = -1LL;
      if ( v25(v24, &PKEY_Link_TargetParsingPath, &pv) >= 0 )
      {
        if ( pv )
        {
          v59 = 0LL;
          FileNameW = PathFindFileNameW((LPCWSTR)pv);
          v27 = pv;
          v64 = 0LL;
          v58 = 0LL;
          if ( (int)Windows::Internal::Feedback::HasPackageQueryCapability(v28) < 0 )
          {
            v50 = (__int64)v58;
            if ( v58 )
            {
              v58 = 0LL;
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v50 + 16LL))(v50);
            }
            goto LABEL_63;
          }
          if ( v27 )
          {
            if ( FileNameW )
            {
              v59 = 0LL;
              v29 = PicRetrieveFileInfo(v27, 16400LL, &v64);
              if ( v29 < 0 )
                goto LABEL_91;
              v30 = v64;
              v31 = (__int64)v58;
              if ( v58 )
              {
                v58 = 0LL;
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v31 + 16LL))(v31);
              }
              v58 = 0LL;
              v32 = (Windows::Internal::Feedback::InternalFeedbackItem *)operator new(
                                                                           0x60uLL,
                                                                           (const struct std::nothrow_t *)&std::nothrow);
              if ( !v32 )
              {
                v29 = -2147024882;
                goto LABEL_56;
              }
              v33 = (HSTRING *)Windows::Internal::Feedback::InternalFeedbackItem::InternalFeedbackItem(v32);
              v66[0] = 0LL;
              v34 = *v30;
              v35 = v30[1];
              v36 = v30[2];
              v37 = -1LL;
              do
                ++v37;
              while ( v36[v37] );
              WindowsDeleteString(v33[8]);
              v33[8] = 0LL;
              String = WindowsCreateString(v36, v37, v33 + 8);
              v29 = String;
              if ( String < 0 )
              {
                v46 = 24LL;
                v40 = (unsigned int)String;
              }
              else
              {
                v39 = -1LL;
                do
                  ++v39;
                while ( v35[v39] );
                WindowsDeleteString(v33[9]);
                v33[9] = 0LL;
                v29 = WindowsCreateString(v35, v39, v33 + 9);
                v40 = (unsigned int)v29;
                if ( v29 < 0 )
                {
                  v46 = 25LL;
                }
                else
                {
                  v41 = -1LL;
                  do
                    ++v41;
                  while ( v34[v41] );
                  WindowsDeleteString(v33[10]);
                  v33[10] = 0LL;
                  v29 = WindowsCreateString(v34, v41, v33 + 10);
                  v40 = (unsigned int)v29;
                  if ( v29 >= 0 )
                  {
                    v42 = -1LL;
                    do
                      ++v42;
                    while ( FileNameW[v42] );
                    WindowsDeleteString(v33[11]);
                    v33[11] = 0LL;
                    v43 = WindowsCreateString(FileNameW, v42, v33 + 11);
                    v29 = v43;
                    v40 = (unsigned int)v43;
                    if ( v43 < 0 )
                    {
                      v46 = 27LL;
                      goto LABEL_55;
                    }
                    v58 = v33;
                    (*((void (__fastcall **)(HSTRING *, __int64, __int64, _QWORD))*v33 + 1))(
                      v33,
                      v44,
                      v45,
                      (unsigned int)v43);
                    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Internal::Feedback::IFeedbackItem,Microsoft::WRL::FtmBase>::Release((volatile signed __int64 *)v33);
                    v29 = 0;
LABEL_56:
                    PicFreeFileInfo(v64);
                    if ( v29 >= 0 )
                    {
                      v47 = 0LL;
                      v59 = (__int64)v58;
                      goto LABEL_58;
                    }
LABEL_91:
                    v47 = (__int64)v58;
LABEL_58:
                    if ( v47 )
                    {
                      v58 = 0LL;
                      (*(void (__fastcall **)(__int64))(*(_QWORD *)v47 + 16LL))(v47);
                    }
                    if ( v29 >= 0 && v59 )
                      (*(void (__fastcall **)(__int64))(*(_QWORD *)v69 + 104LL))(v69);
LABEL_63:
                    v48 = v59;
                    if ( v59 )
                    {
                      v59 = 0LL;
                      (*(void (__fastcall **)(__int64))(*(_QWORD *)v48 + 16LL))(v48);
                    }
                    goto LABEL_65;
                  }
                  v46 = 26LL;
                }
              }
LABEL_55:
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)v46,
                (int)"shell\\twinui\\feedback\\lib\\internalfeedbackhubapp.cpp",
                (const char *)v40);
              Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Internal::Feedback::IFeedbackItem,Microsoft::WRL::FtmBase>::Release((volatile signed __int64 *)v33);
              Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>(v66);
              goto LABEL_56;
            }
            v55 = 237LL;
          }
          else
          {
            v55 = 236LL;
          }
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)v55,
            (int)"shell\\twinui\\feedback\\lib\\feedbackbroker.cpp",
            (const char *)0x80070057LL);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v58);
          goto LABEL_63;
        }
      }
    }
LABEL_65:
    ILFree((LPITEMIDLIST)pidl);
    if ( pv )
    {
      CoTaskMemFree(pv);
      pv = 0LL;
    }
    v62 = 0LL;
    v63 = 0LL;
    v49 = ppvItem;
    if ( ppvItem )
    {
      ppvItem = 0LL;
      (*(void (__fastcall **)(void *))(*(_QWORD *)v49 + 16LL))(v49);
    }
    v23 = v70;
  }
  v2 = a2;
LABEL_79:
  v51 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v69 + 64LL))(v69, v2);
  HasPackageQueryCapability = v51;
  if ( v51 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xC7,
      (int)"shell\\twinui\\feedback\\lib\\feedbackbroker.cpp",
      (const char *)(unsigned int)v51);
    v52 = v69;
    if ( v69 )
    {
      v69 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v52 + 16LL))(v52);
    }
    v53 = v70;
    if ( v70 )
    {
      v70 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v53 + 16LL))(v53);
    }
    v54 = psfParent;
    if ( psfParent )
    {
      psfParent = 0LL;
      ((void (__fastcall *)(IShellFolder *))v54->lpVtbl->Release)(v54);
    }
    goto LABEL_17;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v69);
  HasPackageQueryCapability = 0;
LABEL_93:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v70);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&psfParent);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
  return (unsigned int)HasPackageQueryCapability;
}
