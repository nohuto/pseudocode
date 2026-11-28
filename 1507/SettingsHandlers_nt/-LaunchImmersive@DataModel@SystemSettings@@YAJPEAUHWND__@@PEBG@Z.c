/*
 * XREFs of ?LaunchImmersive@DataModel@SystemSettings@@YAJPEAUHWND__@@PEBG@Z @ 0x18003D718
 * Callers:
 *     ?Invoke@COpenResolutionURL@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x18003D3D0 (-Invoke@COpenResolutionURL@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 *     ?Invoke@CJapaneseIME_LearnMoreHyperlink@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x18013A9E0 (-Invoke@CJapaneseIME_LearnMoreHyperlink@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 *     ?Invoke@CJapaneseIME_PrivacyHyperlink@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x18013AB50 (-Invoke@CJapaneseIME_PrivacyHyperlink@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 *     ?Invoke@CPCSystemSupportWebsite@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x18018BFE0 (-Invoke@CPCSystemSupportWebsite@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 *     ?Invoke@CNavigateURLSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x18019A580 (-Invoke@CNavigateURLSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 *     ?Invoke@CChangeMoreUserSettings@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x1801C4B40 (-Invoke@CChangeMoreUserSettings@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000AE78 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18000D060 (__security_check_cookie.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ??$MakeAndInitialize@VCLauncherUIMode@@V1@W4EC_HOST_UI_MODE@@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VCLauncherUIMode@@@WRL@Microsoft@@@012@$$QEAW4EC_HOST_UI_MODE@@@Z @ 0x1800368B4 (--$MakeAndInitialize@VCLauncherUIMode@@V1@W4EC_HOST_UI_MODE@@@Details@WRL@Microsoft@@YAJV-$ComPt.c)
 *     ??$MakeAndInitialize@VCSourceViewSizePreference@@V1@W4APPLICATION_VIEW_SIZE_PREFERENCE@@AEAY0FE@$$CBGAEAPEAUHWND__@@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VCSourceViewSizePreference@@@WRL@Microsoft@@@012@$$QEAW4APPLICATION_VIEW_SIZE_PREFERENCE@@AEAY0FE@$$CBGAEAPEAUHWND__@@@Z @ 0x1800369D8 (--$MakeAndInitialize@VCSourceViewSizePreference@@V1@W4APPLICATION_VIEW_SIZE_PREFERE_ea_1800369D8.c)
 *     ??$SafeRelease@UIQueryContinue@@@@YAXPEAPEAUIQueryContinue@@@Z @ 0x1801F3890 (--$SafeRelease@UIQueryContinue@@@@YAXPEAPEAUIQueryContinue@@@Z.c)
 *     ??0CExecuteItem@@QEAA@PEAUIShellItem@@@Z @ 0x1801F4938 (--0CExecuteItem@@QEAA@PEAUIShellItem@@@Z.c)
 *     ??1CExecuteItem@@QEAA@XZ @ 0x1801F49B0 (--1CExecuteItem@@QEAA@XZ.c)
 *     ?Execute@CExecuteItem@@QEAAJXZ @ 0x1801F4A94 (-Execute@CExecuteItem@@QEAAJXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::LaunchImmersive(
        SystemSettings::DataModel *this,
        const WCHAR *a2,
        const unsigned __int16 *a3)
{
  int v5; // ebx
  __int64 v6; // r8
  void (__fastcall ***v7)(_QWORD, GUID *, _BYTE *); // rdi
  int v9; // [rsp+20h] [rbp-E0h] BYREF
  void *ppv; // [rsp+28h] [rbp-D8h] BYREF
  void (__fastcall ***v11)(_QWORD, _QWORD, _QWORD); // [rsp+30h] [rbp-D0h] BYREF
  __int64 v12; // [rsp+38h] [rbp-C8h] BYREF
  _BYTE v13[8]; // [rsp+40h] [rbp-C0h] BYREF
  SystemSettings::DataModel *v14; // [rsp+48h] [rbp-B8h]
  _BYTE v15[48]; // [rsp+F0h] [rbp-10h] BYREF
  SystemSettings::DataModel *v16; // [rsp+150h] [rbp+50h] BYREF

  v16 = this;
  v5 = -2147024809;
  if ( a2 )
  {
    ppv = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    v5 = SHCreateItemFromParsingName(a2, 0LL, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, &ppv);
    if ( v5 >= 0 )
    {
      v11 = 0LL;
      v9 = 1;
      v5 = Microsoft::WRL::Details::MakeAndInitialize<CLauncherUIMode,CLauncherUIMode,enum EC_HOST_UI_MODE>(
             (__int64 *)&v11,
             &v9);
      if ( v5 >= 0 )
      {
        v12 = 0LL;
        v9 = 2;
        v5 = Microsoft::WRL::Details::MakeAndInitialize<CSourceViewSizePreference,CSourceViewSizePreference,enum APPLICATION_VIEW_SIZE_PREFERENCE,unsigned short const (&)[84],HWND__ * &>(
               &v12,
               &v9,
               v6,
               (__int64 *)&v16);
        if ( v5 >= 0 )
        {
          ((void (__fastcall *)(void (__fastcall ***)(_QWORD, _QWORD, _QWORD), __int64))(*v11)[3])(v11, v12);
          CExecuteItem::CExecuteItem((CExecuteItem *)v13, (IShellItem *)ppv);
          if ( v11 )
            v7 = (void (__fastcall ***)(_QWORD, GUID *, _BYTE *))(v11 + 4);
          else
            v7 = 0LL;
          SafeRelease<IQueryContinue>(v15);
          if ( v7 )
            (**v7)(v7, &GUID_00000000_0000_0000_c000_000000000046, v15);
          v14 = this;
          v5 = CExecuteItem::Execute((CExecuteItem *)v13);
          SafeRelease<IQueryContinue>(v15);
          CExecuteItem::~CExecuteItem((CExecuteItem *)v13);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  }
  return (unsigned int)v5;
}
