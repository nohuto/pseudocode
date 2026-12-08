/*
 * XREFs of GetPidlsFromTaskbarLayout
 * Callers:
 *     ?ApplyAppendDefaultTaskbarLayout@CPinnedList@@UEAAJXZ
 *     ?ApplyInPlaceTaskbarLayout@CPinnedList@@UEAAJW4TaskbarLayoutType@@@Z
 *     ?ApplyPrependDefaultTaskbarLayout@CPinnedList@@UEAAJXZ
 *     ?ApplyReorderTaskbarLayout@CPinnedList@@UEAAJW4TaskbarLayoutType@@H@Z
 * Callees:
 *     ??$?6GU?$char_traits@G@std@@@std@@YAAEAV?$basic_ostream@GU?$char_traits@G@std@@@0@AEAV10@PEBG@Z
 *     ??$_Assign@G@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAAEAV01@QEBG_K@Z
 *     ??$FailureEvent@W4FailureCases@ProgrammableTaskbarTelemetry@@@ProgrammableTaskbarTelemetryProvider@ProgrammableTaskbarTelemetry@@SAX$$QEAW4FailureCases@1@@Z
 *     ??$PinningEvent@W4PinningEventType@ProgrammableTaskbarTelemetry@@AEAIPEBG@ProgrammableTaskbarTelemetryProvider@ProgrammableTaskbarTelemetry@@SAX$$QEAW4PinningEventType@1@AEAI$$QEAPEBG@Z
 *     ??0?$basic_ostringstream@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ
 *     ??0Iterator@?$ObjectArrayAdapterImpl@UITaskbarLayoutItem@@V?$ComPtr@UITaskbarLayoutItem@@@WRL@Microsoft@@@details@@QEAA@QEAV12@I@Z
 *     ??1String@Internal@Windows@@QEAA@XZ
 *     ??6?$basic_ostream@GU?$char_traits@G@std@@@std@@QEAAAEAV01@G@Z
 *     ??_D?$basic_ostringstream@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAU_ITEMIDLIST_ABSOLUTE@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAU_ITEMIDLIST_ABSOLUTE@@@@V?$CSimpleArrayStandardCompareHelper@PEAU_ITEMIDLIST_ABSOLUTE@@@@V?$CSimpleArrayStandardMergeHelper@PEAU_ITEMIDLIST_ABSOLUTE@@@@@@QEAAJ_K0@Z
 *     ?_Get_buffer_view@?$basic_stringbuf@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA?AU_Buffer_view@12@XZ
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?GetCurrentObject@Iterator@?$ObjectArrayAdapterImpl@UITaskbarLayoutItem@@V?$ComPtr@UITaskbarLayoutItem@@@WRL@Microsoft@@@details@@AEAAXXZ
 *     ?GetTaskbarPinnableItem@TaskbarPinHelper@@YAJPEAUIShellItem@@PEAPEAU2@@Z
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsBrowserReplacementFeaturePresent@@YA_NXZ
 *     ?LegacyBrowserUpgrade@TaskbarFlexibleLayoutTelemetry@@SAXXZ
 *     ?ParseAppUserModelId@@YAJPEBGPEAPEAG1@Z
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHSTRING__@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetPinSourceForPinnedItem@@YAJPEAU_ITEMIDLIST_ABSOLUTE@@PEAPEAU1@W4TaskbarPinningSource@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=15
__int64 __fastcall GetPidlsFromTaskbarLayout(unsigned int a1, _QWORD *a2, _DWORD *a3, _DWORD *a4)
{
  HRESULT v7; // eax
  unsigned int v8; // ebx
  __int64 result; // rax
  int v10; // eax
  unsigned int v11; // ebx
  const char *v12; // r9
  int v13; // eax
  LPVOID v14; // rdi
  __int64 (__fastcall *v15)(LPVOID, _QWORD, __int64 *); // rbx
  int v16; // eax
  unsigned int v17; // ebx
  __int64 v18; // rbx
  int v19; // eax
  __int128 *v20; // rax
  __int64 v21; // rbx
  int (__fastcall *v22)(__int64, HSTRING *); // rdi
  const unsigned __int16 *v23; // rax
  const WCHAR *v24; // rdi
  int v25; // eax
  wil::details::in1diag3 *v26; // rcx
  __int64 v27; // rdx
  __int64 v28; // rcx
  HRESULT v29; // eax
  _QWORD *v30; // rax
  LPWSTR v31; // rax
  const char *v32; // r9
  __int64 v33; // rdx
  int v34; // eax
  __int64 v35; // rcx
  LPITEMIDLIST *v36; // rdx
  int (__fastcall *v37)(__int64, HSTRING *); // rdi
  const WCHAR *v38; // rdi
  _QWORD *v39; // rax
  LPWSTR v40; // rax
  HRESULT v41; // eax
  struct IShellItem **v42; // r8
  int (__fastcall *v43)(__int64, HSTRING *); // rdi
  const WCHAR *StringRawBuffer; // rdi
  _QWORD *v45; // rax
  LPWSTR FileNameW; // rax
  const char *v47; // r9
  HRESULT v48; // eax
  __int128 *v49; // [rsp+30h] [rbp-408h] BYREF
  __int128 v50; // [rsp+38h] [rbp-400h] BYREF
  __m128i si128; // [rsp+48h] [rbp-3F0h]
  HSTRING v52; // [rsp+58h] [rbp-3E0h] BYREF
  _DWORD *v53; // [rsp+60h] [rbp-3D8h]
  LPITEMIDLIST ppidl; // [rsp+68h] [rbp-3D0h] BYREF
  IUnknown *punk; // [rsp+70h] [rbp-3C8h] BYREF
  struct IShellItem v56; // [rsp+78h] [rbp-3C0h] BYREF
  int v57; // [rsp+80h] [rbp-3B8h]
  LPVOID ppv; // [rsp+88h] [rbp-3B0h] BYREF
  HSTRING string; // [rsp+90h] [rbp-3A8h] BYREF
  unsigned int v60; // [rsp+98h] [rbp-3A0h] BYREF
  int v61; // [rsp+9Ch] [rbp-39Ch]
  __int64 v62; // [rsp+A0h] [rbp-398h] BYREF
  HSTRING v63; // [rsp+A8h] [rbp-390h] BYREF
  __int64 v64; // [rsp+B0h] [rbp-388h] BYREF
  int v65; // [rsp+B8h] [rbp-380h] BYREF
  unsigned int v66; // [rsp+C0h] [rbp-378h] BYREF
  __int64 v67[2]; // [rsp+C8h] [rbp-370h] BYREF
  const void *v68; // [rsp+D8h] [rbp-360h] BYREF
  __int64 v69[2]; // [rsp+E0h] [rbp-358h] BYREF
  _BYTE v70[8]; // [rsp+F0h] [rbp-348h] BYREF
  _BYTE v71[232]; // [rsp+F8h] [rbp-340h] BYREF
  WCHAR pszPath[264]; // [rsp+1E0h] [rbp-258h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+438h] [rbp+0h]

  v53 = a3;
  LODWORD(v56.lpVtbl) = 0;
  *a3 = 0;
  if ( a4 )
  {
    *a4 = 0;
  }
  v61 = 0;
  v57 = 0;
  ppv = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  v7 = CoCreateInstance(&CLSID_TaskbarLayoutPolicyManager, 0LL, 1u, &GUID_99846e14_d914_4eb8_97e0_5432c32b2f40, &ppv);
  v8 = v7;
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      73LL,
      (__int64)"shell\\shell32\\pinnedlist.cpp",
      (const char *)(unsigned int)v7);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    return v8;
  }
  try
  {
    v10 = (*(__int64 (**)(void))(*(_QWORD *)ppv + 24LL))();
    v11 = v10;
    if ( v10 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        75LL,
        (__int64)"shell\\shell32\\pinnedlist.cpp",
        (const char *)(unsigned int)v10);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
      return v11;
    }
    v13 = v61;
    if ( !v61 )
    {
      goto LABEL_28;
    }
    v62 = 0LL;
    v14 = ppv;
    v15 = *(__int64 (__fastcall **)(LPVOID, _QWORD, __int64 *))(*(_QWORD *)ppv + 32LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v62);
    v16 = v15(v14, a1, &v62);
    v17 = v16;
    if ( v16 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        80LL,
        (__int64)"shell\\shell32\\pinnedlist.cpp",
        (const char *)(unsigned int)v16);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v62);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
      return v17;
    }
    std::basic_ostringstream<unsigned short>::basic_ostringstream<unsigned short>((__int64)v70);
    v60 = 0;
    if ( a1 == 3 )
    {
      (*(void (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v62 + 24LL))(v62, &v60);
    }
    v18 = v62;
    v64 = v62;
    if ( v62 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v62 + 8LL))(v62);
    }
    v65 = 0;
    v19 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v18 + 24LL))(v18, &v65);
    if ( v19 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        16LL,
        (__int64)"shell\\inc\\objectarrayadapter.h",
        (const char *)(unsigned int)v19);
    }
    details::ObjectArrayAdapterImpl<ITaskbarLayoutItem,Microsoft::WRL::ComPtr<ITaskbarLayoutItem>>::Iterator::Iterator(
      (__int64)&v66,
      (__int64)&v64,
      0);
    details::ObjectArrayAdapterImpl<ITaskbarLayoutItem,Microsoft::WRL::ComPtr<ITaskbarLayoutItem>>::Iterator::Iterator(
      (__int64)&v68,
      (__int64)&v64,
      v65);
    while ( 1 )
    {
      if ( v66 == (_DWORD)v68 && v67[1] == v69[1] )
      {
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v69);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v67);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v64);
        if ( a1 == 3 )
        {
          if ( a2[1] > (unsigned __int64)v60 )
          {
            LODWORD(v56.lpVtbl) = 4;
            ProgrammableTaskbarTelemetry::ProgrammableTaskbarTelemetryProvider::FailureEvent<enum ProgrammableTaskbarTelemetry::FailureCases>((char *)&v56);
            std::basic_ostringstream<unsigned short>::`vbase destructor'((__int64)v70);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v62);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
            return 2147943568LL;
          }
          v50 = 0LL;
          si128 = _mm_load_si128((const __m128i *)&_xmm);
          LOWORD(v50) = 0;
          LODWORD(v56.lpVtbl) = 11;
          std::basic_stringbuf<unsigned short>::_Get_buffer_view((__int64)v71, (__int64)&v68);
          if ( v68 )
          {
            std::wstring::_Assign<unsigned short>((char *)&v50, v68, v69[0]);
          }
          v20 = &v50;
          if ( si128.m128i_i64[1] > 7uLL )
          {
            v20 = (__int128 *)v50;
          }
          v49 = v20;
          LODWORD(v56.lpVtbl) = 1;
          ProgrammableTaskbarTelemetry::ProgrammableTaskbarTelemetryProvider::PinningEvent<enum ProgrammableTaskbarTelemetry::PinningEventType,unsigned int &,unsigned short const *>(
            &v56,
            &v60,
            (__int64 *)&v49);
          std::wstring::_Tidy_deallocate((char **)&v50);
        }
        std::basic_ostringstream<unsigned short>::`vbase destructor'((__int64)v70);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v62);
        v13 = v61;
LABEL_28:
        *v53 = v13;
        if ( a4 )
        {
          *a4 = v57;
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
        return 0LL;
      }
      v21 = v67[0];
      v49 = (__int128 *)v67[0];
      if ( v67[0] )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v67[0] + 8LL))(v67[0]);
      }
      punk = 0LL;
      string = 0LL;
      v63 = 0LL;
      v22 = *(int (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v21 + 24LL);
      wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>::reset(
        &string,
        0LL);
      if ( v22(v21, &string) >= 0 )
      {
        if ( string )
        {
          break;
        }
      }
      v37 = *(int (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v21 + 56LL);
      wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>::reset(
        &string,
        0LL);
      if ( v37(v21, &string) < 0 || !string )
      {
        v43 = *(int (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v21 + 32LL);
        wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>::reset(
          &v63,
          0LL);
        if ( v43(v21, &v63) >= 0 && v63 )
        {
          StringRawBuffer = WindowsGetStringRawBuffer(v63, 0LL);
          if ( a1 == 3 )
          {
            v45 = (_QWORD *)std::basic_ostream<unsigned short>::tellp((__int64)v70, (__int64)&v50);
            if ( *v45 + v45[1] )
            {
              std::basic_ostream<unsigned short>::operator<<((__int64)v70);
            }
            FileNameW = 0LL;
            if ( StringRawBuffer )
            {
              if ( PathIsFileSpecW(StringRawBuffer) )
              {
                FileNameW = (LPWSTR)StringRawBuffer;
              }
              else
              {
                FileNameW = PathFindFileNameW(StringRawBuffer);
              }
            }
            std::operator<<<unsigned short,std::char_traits<unsigned short>>((__int64)v70, (__int64)FileNameW);
          }
          if ( StringRawBuffer )
          {
            if ( (unsigned int)SHExpandEnvironmentStringsW((__int64)StringRawBuffer, (__int64)pszPath, 260LL) )
            {
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punk);
              v48 = SHCreateItemFromParsingName(
                      pszPath,
                      0LL,
                      &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                      (void **)&punk);
              if ( v48 < 0 )
              {
                wil::details::in1diag3::_Log_Hr(
                  retaddr,
                  169LL,
                  (__int64)"shell\\shell32\\pinnedlist.cpp",
                  (const char *)(unsigned int)v48);
              }
            }
            else
            {
              wil::details::in1diag3::_Log_GetLastError(
                retaddr,
                (void *)0xA7,
                (__int64)"shell\\shell32\\pinnedlist.cpp",
                v47);
            }
          }
        }
        goto LABEL_55;
      }
      v38 = WindowsGetStringRawBuffer(string, 0LL);
      if ( a1 == 3 )
      {
        v39 = (_QWORD *)std::basic_ostream<unsigned short>::tellp((__int64)v70, (__int64)&v50);
        if ( *v39 + v39[1] )
        {
          std::basic_ostream<unsigned short>::operator<<((__int64)v70);
        }
        v40 = 0LL;
        if ( v38 )
        {
          if ( PathIsFileSpecW(v38) )
          {
            v40 = (LPWSTR)v38;
          }
          else
          {
            v40 = PathFindFileNameW(v38);
          }
        }
        std::operator<<<unsigned short,std::char_traits<unsigned short>>((__int64)v70, (__int64)v40);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punk);
      v41 = SHCreateItemInKnownFolder(
              &FOLDERID_AppsFolder,
              0x4000u,
              v38,
              &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
              (void **)&punk);
      if ( v41 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          144LL,
          (__int64)"shell\\shell32\\pinnedlist.cpp",
          (const char *)(unsigned int)v41);
      }
      if ( punk )
      {
        v56.lpVtbl = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v56);
        if ( (int)TaskbarPinHelper::GetTaskbarPinnableItem(
                    (__int64 (__fastcall ***)(TaskbarPinHelper *, GUID *, __int64 *))punk,
                    &v56,
                    v42) >= 0 )
        {
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punk);
          Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v56);
          punk = (IUnknown *)v56.lpVtbl;
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v56);
        goto LABEL_55;
      }
LABEL_97:
      Windows::Internal::String::~String(&v63);
      Windows::Internal::String::~String(&string);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punk);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v49);
      ++v66;
      details::ObjectArrayAdapterImpl<ITaskbarLayoutItem,Microsoft::WRL::ComPtr<ITaskbarLayoutItem>>::Iterator::GetCurrentObject(&v66);
    }
    v23 = WindowsGetStringRawBuffer(string, 0LL);
    v24 = v23;
    v52 = 0LL;
    if ( v23 )
    {
      v25 = ParseAppUserModelId(v23, 0LL, 0LL);
      v26 = retaddr;
      if ( v25 < 0 )
      {
        v27 = 104LL;
LABEL_45:
        wil::details::in1diag3::_Log_Hr(
          v26,
          v27,
          (__int64)"shell\\shell32\\pinnedlist.cpp",
          (const char *)(unsigned int)v25);
        goto LABEL_46;
      }
      if ( IsBrowserReplacementFeaturePresent()
        && CompareStringOrdinal(v24, -1, L"Microsoft.MicrosoftEdge_8wekyb3d8bbwe!MicrosoftEdge", -1, 1) == 2 )
      {
        TaskbarFlexibleLayoutTelemetry::LegacyBrowserUpgrade(v28);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punk);
        v29 = SHCreateItemInKnownFolder(
                &FOLDERID_CommonPrograms,
                0x4000u,
                L"Microsoft Edge.lnk",
                &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                (void **)&punk);
        if ( v29 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            113LL,
            (__int64)"shell\\shell32\\pinnedlist.cpp",
            (const char *)(unsigned int)v29);
        }
        v24 = L"Microsoft Edge.lnk";
        goto LABEL_46;
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punk);
      v25 = SHCreateItemInKnownFolder(
              &FOLDERID_AppsFolder,
              0x4000u,
              v24,
              &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
              (void **)&punk);
      v26 = retaddr;
      if ( v25 < 0 )
      {
        v27 = 118LL;
        goto LABEL_45;
      }
    }
LABEL_46:
    if ( a1 == 3 )
    {
      v30 = (_QWORD *)std::basic_ostream<unsigned short>::tellp((__int64)v70, (__int64)&v50);
      if ( *v30 + v30[1] )
      {
        std::basic_ostream<unsigned short>::operator<<((__int64)v70);
      }
      v31 = 0LL;
      if ( v24 )
      {
        if ( PathIsFileSpecW(v24) )
        {
          v31 = (LPWSTR)v24;
        }
        else
        {
          v31 = PathFindFileNameW(v24);
        }
      }
      std::operator<<<unsigned short,std::char_traits<unsigned short>>((__int64)v70, (__int64)v31);
    }
    Windows::Internal::String::~String(&v52);
LABEL_55:
    if ( punk )
    {
      ppidl = 0LL;
      if ( SHGetIDListFromObject(punk, &ppidl) < 0
        || (LODWORD(v56.lpVtbl) = 0,
            (*(int (__fastcall **)(__int64, struct IShellItem *))(*(_QWORD *)v21 + 40LL))(v21, &v56) < 0)
        || (int)SetPinSourceForPinnedItem(ppidl, &ppidl, (int)v56.lpVtbl) < 0 )
      {
        ILFree(ppidl);
      }
      else
      {
        v32 = 0LL;
        v33 = a2[1];
        if ( v33 != a2[3]
          || (v34 = CTSimpleArray<_ITEMIDLIST_ABSOLUTE *,4294967294,CTPolicyCoTaskMem<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardCompareHelper<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardMergeHelper<_ITEMIDLIST_ABSOLUTE *>>::_EnsureCapacity(
                      (__int64)a2,
                      v33 + 1),
              v32 = (const char *)(unsigned int)v34,
              v34 >= 0) )
        {
          v35 = a2[1];
          a2[1] = v35 + 1;
          v36 = (LPITEMIDLIST *)(*a2 + 8 * v35);
          if ( v36 )
          {
            *v36 = ppidl;
          }
        }
        if ( (int)v32 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(retaddr, 185LL, (__int64)"shell\\shell32\\pinnedlist.cpp", v32);
        }
      }
    }
    goto LABEL_97;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xDC,
                           (unsigned int)"shell\\shell32\\pinnedlist.cpp",
                           v12);
  }
  return result;
}
