/*
 * XREFs of ?ProtectFile@CFilePickerController@@AEAAJPEAUIShellItem@@@Z @ 0x18042B994
 * Callers:
 *     ?GetSaveDialogResults@CFilePickerController@@AEAAJPEAUIObjectCollection@@@Z @ 0x1804252B4 (-GetSaveDialogResults@CFilePickerController@@AEAAJPEAUIObjectCollection@@@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$ScopeExit@V_lambda_e9b7423dd1bc0ee154ff8858134ba2fa_@@@wil@@YA?AV?$ScopeExitFn@V_lambda_e9b7423dd1bc0ee154ff8858134ba2fa_@@@details@0@$$QEAV_lambda_e9b7423dd1bc0ee154ff8858134ba2fa_@@@Z @ 0x18007B280 (--$ScopeExit@V_lambda_e9b7423dd1bc0ee154ff8858134ba2fa_@@@wil@@YA-AV-$ScopeExitFn@V_lambda_e9b74.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@Z @ 0x18010FCC8 (--$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLi.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?Return_Win32PreRelease@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1801C8080 (-Return_Win32PreRelease@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ??$As@UIFileSaveDialog@@@?$ComPtr@UIFileDialog@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIFileSaveDialog@@@WRL@Microsoft@@@Details@12@@Z @ 0x180421E9C (--$As@UIFileSaveDialog@@@-$ComPtr@UIFileDialog@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UIFi.c)
 *     ??$GetStringVector@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAPEAGPEAK@Z @ 0x180421EF0 (--$GetStringVector@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpr.c)
 *     ??$SHCoFreeArray@G@@YAXPEAPEAG_K@Z @ 0x18042222C (--$SHCoFreeArray@G@@YAXPEAPEAG_K@Z.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall CFilePickerController::ProtectFile(CFilePickerController *this, struct IShellItem *a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  __int64 v6; // rdi
  int v7; // eax
  int String; // eax
  int v9; // eax
  __int64 v10; // rdx
  unsigned int v11; // eax
  __int64 v12; // rdx
  GUID fmtid; // [rsp+20h] [rbp-60h] BYREF
  __int64 v15; // [rsp+30h] [rbp-50h]
  __int64 v16; // [rsp+40h] [rbp-40h] BYREF
  PWSTR *v17; // [rsp+48h] [rbp-38h] BYREF
  __int64 v18; // [rsp+50h] [rbp-30h] BYREF
  _QWORD v19[2]; // [rsp+58h] [rbp-28h] BYREF
  char v20; // [rsp+68h] [rbp-18h]
  __int64 v21; // [rsp+70h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+28h]
  ULONG v23; // [rsp+B0h] [rbp+30h] BYREF
  int v24; // [rsp+C0h] [rbp+40h] BYREF
  __int64 v25; // [rsp+C8h] [rbp+48h] BYREF

  v21 = -2LL;
  v16 = 0LL;
  v4 = Microsoft::WRL::ComPtr<IFileDialog>::As<IFileSaveDialog>((_QWORD *)this + 179, &v16);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v25 = 0LL;
    v6 = v16;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v25);
    v7 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v6 + 240LL))(v6, &v25);
    v5 = v7;
    if ( v7 < 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x395,
        (__int64)"shell\\twinui\\picker\\filepickercontroller.cpp",
        (const char *)(unsigned int)v7);
LABEL_30:
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v25);
      goto LABEL_31;
    }
    v18 = v25;
    if ( v25 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v25 + 8LL))(v25);
    fmtid = PKEY_Security_EncryptionOwners.fmtid;
    LODWORD(v15) = PKEY_Security_EncryptionOwners.pid;
    String = CPropertyStoreHelperBase<IPropertyStore>::GetStringVector<_tagpropertykey>(
               &v18,
               (__int64)&fmtid,
               &v17,
               &v23);
    v5 = String;
    if ( String < 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x39A,
        (__int64)"shell\\twinui\\picker\\filepickercontroller.cpp",
        (const char *)(unsigned int)String);
LABEL_29:
      XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>(&v18);
      goto LABEL_30;
    }
    *(_QWORD *)&fmtid.Data1 = &v17;
    *(_QWORD *)fmtid.Data4 = &v23;
    wil::ScopeExit<_lambda_e9b7423dd1bc0ee154ff8858134ba2fa_>((__int64)v19, (__int128 *)&fmtid);
    if ( v23 )
    {
      fmtid = (GUID)0LL;
      v15 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&fmtid);
      *(_QWORD *)fmtid.Data4 = -1LL;
      v15 = -1LL;
      v9 = ((__int64 (__fastcall *)(struct IShellItem *, __int64, GUID *))a2->lpVtbl->GetDisplayName)(
             a2,
             2147844096LL,
             &fmtid);
      v5 = v9;
      if ( v9 < 0 )
      {
        v10 = 933LL;
LABEL_20:
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)v10,
          (__int64)"shell\\twinui\\picker\\filepickercontroller.cpp",
          (const char *)(unsigned int)v9);
LABEL_24:
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&fmtid);
        goto LABEL_27;
      }
      if ( **v17 )
      {
        v9 = ((__int64 (__fastcall *)(struct IShellItem *, __int64, int *))a2->lpVtbl->GetAttributes)(
               a2,
               0x2000LL,
               &v24);
        v5 = v9;
        if ( v9 < 0 )
        {
          v10 = 940LL;
          goto LABEL_20;
        }
        if ( (v24 & 0x2000) != 0 )
        {
          v11 = EfsClientDecryptFile(*(_QWORD *)&fmtid.Data1, 0LL);
          if ( v11 )
          {
            v12 = 943LL;
LABEL_23:
            v5 = wil::details::in1diag3::Return_Win32PreRelease(
                   retaddr,
                   v12,
                   (__int64)"shell\\twinui\\picker\\filepickercontroller.cpp",
                   (const char *)v11);
            goto LABEL_24;
          }
        }
        v9 = (*(__int64 (__fastcall **)(CFilePickerController *, _QWORD, _QWORD, __int64))(*(_QWORD *)this + 232LL))(
               this,
               *(_QWORD *)&fmtid.Data1,
               *v17,
               1LL);
        v5 = v9;
        if ( v9 < 0 )
        {
          v10 = 945LL;
          goto LABEL_20;
        }
      }
      else
      {
        v11 = EfsClientDecryptFile(*(_QWORD *)&fmtid.Data1, 0LL);
        if ( v11 )
        {
          v12 = 950LL;
          goto LABEL_23;
        }
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&fmtid);
    }
    v5 = 0;
LABEL_27:
    if ( v20 )
    {
      v20 = 0;
      SHCoFreeArray<unsigned short>(*(LPVOID **)v19[0], *(unsigned int *)v19[1]);
    }
    goto LABEL_29;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)0x392,
    (__int64)"shell\\twinui\\picker\\filepickercontroller.cpp",
    (const char *)(unsigned int)v4);
LABEL_31:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
  return v5;
}
