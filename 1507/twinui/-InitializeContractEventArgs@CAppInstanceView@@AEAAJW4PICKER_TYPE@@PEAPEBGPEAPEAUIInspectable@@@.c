/*
 * XREFs of ?InitializeContractEventArgs@CAppInstanceView@@AEAAJW4PICKER_TYPE@@PEAPEBGPEAPEAUIInspectable@@@Z @ 0x1803DCC4C
 * Callers:
 *     ?CreateViewWindow@CAppInstanceView@@UEAAJPEAUIShellView@@PEBUFOLDERSETTINGS@@PEAUIShellBrowser@@PEAUtagRECT@@PEAPEAUHWND__@@@Z @ 0x1803DA270 (-CreateViewWindow@CAppInstanceView@@UEAAJPEAUIShellView@@PEBUFOLDERSETTINGS@@PEAUIShellBrowser@@.c)
 * Callees:
 *     ??B?$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ @ 0x18001F560 (--B-$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ.c)
 *     ?InternalRelease@?$ComPtr@UIWeakReference@@@WRL@Microsoft@@IEAAKXZ @ 0x18004D378 (-InternalRelease@-$ComPtr@UIWeakReference@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18004D454 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ @ 0x18004D4FC (-InternalRelease@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$AsWeak@VCAppInstanceView@@@WRL@Microsoft@@YAJPEAVCAppInstanceView@@PEAVWeakRef@01@@Z @ 0x1803D57EC (--$AsWeak@VCAppInstanceView@@@WRL@Microsoft@@YAJPEAVCAppInstanceView@@PEAVWeakRef@01@@Z.c)
 *     ??$MakeAndInitialize@VCCachedFileUpdaterActivatedEventArgs@@UIInspectable@@AEAVWeakRef@WRL@Microsoft@@W4LOCAL_FILE_UPDATE_DISPOSITION@@@Details@WRL@Microsoft@@YAJPEAPEAUIInspectable@@AEAVWeakRef@12@$$QEAW4LOCAL_FILE_UPDATE_DISPOSITION@@@Z @ 0x1803D5FB4 (--$MakeAndInitialize@VCCachedFileUpdaterActivatedEventArgs@@UIInspectable@@AEAVWeakRef@WRL@Micro.c)
 *     ??$MakeAndInitialize@VCContactPickerActivatedEventArgs@@UIInspectable@@AEAVWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@YAJPEAPEAUIInspectable@@AEAVWeakRef@12@@Z @ 0x1803D60DC (--$MakeAndInitialize@VCContactPickerActivatedEventArgs@@UIInspectable@@AEAVWeakRef@WRL@Microsoft.c)
 *     ??$MakeAndInitialize@VCFileOpenPickerActivatedEventArgs@@UIInspectable@@AEAVWeakRef@WRL@Microsoft@@PEBGW4HostedActivationType@@@Details@WRL@Microsoft@@YAJPEAPEAUIInspectable@@AEAVWeakRef@12@$$QEAPEBG$$QEAW4HostedActivationType@@@Z @ 0x1803D629C (--$MakeAndInitialize@VCFileOpenPickerActivatedEventArgs@@UIInspectable@@AEAVWeakRef@WRL@Microsof.c)
 *     ??$MakeAndInitialize@VCFileSavePickerActivatedEventArgs@@UIInspectable@@AEAVWeakRef@WRL@Microsoft@@PEBGPEAUHSTRING__@@W4HostedActivationType@@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@UIInspectable@@@WRL@Microsoft@@@012@AEAVWeakRef@12@$$QEAPEBG$$QEAPEAUHSTRING__@@$$QEAW4HostedActivationType@@@Z @ 0x1803D65C4 (--$MakeAndInitialize@VCFileSavePickerActivatedEventArgs@@UIInspectable@@AEAVWeakRef_ea_1803D65C4.c)
 *     ?_GetEnterpriseId@@YAJPEAUIUnknown@@PEAPEAUHSTRING__@@@Z @ 0x1803E0440 (-_GetEnterpriseId@@YAJPEAUIUnknown@@PEAPEAUHSTRING__@@@Z.c)
 *     ?_GetPackageFamilyName@@YAJPEAUIShellFolder@@PEAPEAG@Z @ 0x1803E0598 (-_GetPackageFamilyName@@YAJPEAUIShellFolder@@PEAPEAG@Z.c)
 *     ?_LocalFileUpdatesAllowed@CAppInstanceView@@AEAA_NXZ @ 0x1803E0928 (-_LocalFileUpdatesAllowed@CAppInstanceView@@AEAA_NXZ.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CAppInstanceView::InitializeContractEventArgs(__int64 a1, int a2, const wchar_t **a3, _QWORD *a4)
{
  __int64 *v8; // rax
  int v9; // eax
  unsigned int v10; // ebx
  int PackageFamilyName; // eax
  int EnterpriseId; // eax
  volatile int *v13; // rdx
  int v14; // edi
  int v15; // edi
  volatile int *v16; // rdx
  int v17; // eax
  __int64 v18; // rdx
  const wchar_t *v19; // rax
  volatile int *v20; // rdx
  CActionCenterExperienceManager *v22; // [rsp+30h] [rbp-40h] BYREF
  HSTRING string; // [rsp+38h] [rbp-38h] BYREF
  Microsoft::WRL::Details::WeakReferenceImpl *v24; // [rsp+40h] [rbp-30h] BYREF
  LPVOID pv; // [rsp+48h] [rbp-28h] BYREF
  HSTRING v26; // [rsp+50h] [rbp-20h] BYREF
  _QWORD v27[3]; // [rsp+58h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]
  Microsoft::WRL::Details::WeakReferenceImpl **v29; // [rsp+A0h] [rbp+30h] BYREF

  v27[1] = -2LL;
  *a3 = 0LL;
  v24 = 0LL;
  v29 = &v24;
  v8 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::WeakRef>::operator Microsoft::WRL::WeakRef *((__int64 **)&v29);
  v9 = Microsoft::WRL::AsWeak<CAppInstanceView>(a1, (Microsoft::WRL::Details::WeakReferenceImpl **)v8);
  v10 = v9;
  if ( v9 >= 0 )
  {
    pv = 0LL;
    CoTaskMemFree(0LL);
    PackageFamilyName = _GetPackageFamilyName(*(struct IShellFolder **)(a1 + 248), (unsigned __int16 **)&pv);
    v10 = PackageFamilyName;
    if ( PackageFamilyName < 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0xB1,
        (__int64)"shell\\twinui\\picker\\apptoapp\\appinstview.cpp",
        (const char *)(unsigned int)PackageFamilyName);
LABEL_28:
      CoTaskMemFree(pv);
      goto LABEL_29;
    }
    WindowsDeleteString(0LL);
    string = 0LL;
    EnterpriseId = _GetEnterpriseId(*(IUnknown **)(a1 + 24), &string);
    v10 = EnterpriseId;
    if ( EnterpriseId < 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0xB4,
        (__int64)"shell\\twinui\\picker\\apptoapp\\appinstview.cpp",
        (const char *)(unsigned int)EnterpriseId);
LABEL_27:
      WindowsDeleteString(string);
      string = 0LL;
      goto LABEL_28;
    }
    v22 = 0LL;
    if ( a2 )
    {
      v14 = a2 - 1;
      if ( v14 )
      {
        v15 = v14 - 1;
        if ( v15 )
        {
          if ( v15 != 1 )
          {
LABEL_25:
            Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v22);
            *a4 = v22;
            v10 = 0;
            goto LABEL_26;
          }
          LODWORD(v29) = CAppInstanceView::_LocalFileUpdatesAllowed((CAppInstanceView *)a1);
          Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&v22, v16);
          v17 = Microsoft::WRL::Details::MakeAndInitialize<CCachedFileUpdaterActivatedEventArgs,IInspectable,Microsoft::WRL::WeakRef &,enum LOCAL_FILE_UPDATE_DISPOSITION>(
                  &v22,
                  &v24,
                  (unsigned int *)&v29);
          v10 = v17;
          if ( v17 < 0 )
          {
            v18 = 200LL;
LABEL_22:
            wil::details::in1diag3::Return_HrPreRelease(
              retaddr,
              (void *)v18,
              (__int64)"shell\\twinui\\picker\\apptoapp\\appinstview.cpp",
              (const char *)(unsigned int)v17);
LABEL_26:
            Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&v22, v20);
            goto LABEL_27;
          }
          v19 = L"Windows.CachedFileUpdater";
        }
        else
        {
          Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&v22, v13);
          v17 = Microsoft::WRL::Details::MakeAndInitialize<CContactPickerActivatedEventArgs,IInspectable,Microsoft::WRL::WeakRef &>(
                  &v22,
                  &v24);
          v10 = v17;
          if ( v17 < 0 )
          {
            v18 = 186LL;
            goto LABEL_22;
          }
          v19 = L"Windows.ContactPicker";
        }
      }
      else
      {
        LODWORD(v29) = 0;
        v26 = string;
        v27[0] = pv;
        v17 = Microsoft::WRL::Details::MakeAndInitialize<CFileSavePickerActivatedEventArgs,IInspectable,Microsoft::WRL::WeakRef &,unsigned short const *,HSTRING__ *,enum HostedActivationType>(
                &v22,
                (volatile int *)&v24,
                v27,
                &v26,
                &v29);
        v10 = v17;
        if ( v17 < 0 )
        {
          v18 = 195LL;
          goto LABEL_22;
        }
        v19 = L"Windows.FileSavePicker";
      }
    }
    else
    {
      LODWORD(v29) = 0;
      v27[0] = pv;
      Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&v22, v13);
      v17 = Microsoft::WRL::Details::MakeAndInitialize<CFileOpenPickerActivatedEventArgs,IInspectable,Microsoft::WRL::WeakRef &,unsigned short const *,enum HostedActivationType>(
              &v22,
              &v24,
              v27,
              (unsigned int *)&v29);
      v10 = v17;
      if ( v17 < 0 )
      {
        v18 = 190LL;
        goto LABEL_22;
      }
      v19 = L"Windows.FileOpenPicker";
    }
    *a3 = v19;
    goto LABEL_25;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)0xAE,
    (__int64)"shell\\twinui\\picker\\apptoapp\\appinstview.cpp",
    (const char *)(unsigned int)v9);
LABEL_29:
  Microsoft::WRL::ComPtr<IWeakReference>::InternalRelease(&v24);
  return v10;
}
