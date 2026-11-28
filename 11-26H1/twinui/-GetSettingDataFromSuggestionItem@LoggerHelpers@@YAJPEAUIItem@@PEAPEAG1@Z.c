/*
 * XREFs of ?GetSettingDataFromSuggestionItem@LoggerHelpers@@YAJPEAUIItem@@PEAPEAG1@Z @ 0x1801959B4
 * Callers:
 *     ?_SerializeAndAddItemLayoutUrlToArray@CJsonSerializer@@AEAAJPEBGPEAUISuggestionLayoutItem@@PEAUIJsonArray@Json@Data@Windows@@@Z @ 0x180194324 (-_SerializeAndAddItemLayoutUrlToArray@CJsonSerializer@@AEAAJPEBGPEAUISuggestionLayoutItem@@PEAUI.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1800192E0 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@@YAPEAPEAXV-$ComPtrRef@V-$.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18001D8D4 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?GetPCSettingsCommandStringFromItem@@YAJW4PCSettingsValueType@PCSetting@@PEAUIShellItem2@@PEAPEAG@Z @ 0x18038E564 (-GetPCSettingsCommandStringFromItem@@YAJW4PCSettingsValueType@PCSetting@@PEAUIShellItem2@@PEAPEA.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall LoggerHelpers::GetSettingDataFromSuggestionItem(
        LoggerHelpers *this,
        struct IItem *a2,
        unsigned __int16 **a3,
        unsigned __int16 **a4)
{
  __int64 v7; // rax
  __int64 (__fastcall *v8)(LoggerHelpers *, void *, GUID *, __int64 *); // rbx
  __int64 *v9; // rax
  int PCSettingsCommandStringFromItem; // ebx
  __int64 v11; // rbx
  __int64 (__fastcall *v12)(__int64, _QWORD, unsigned __int16 **); // rdi
  unsigned __int16 *v14; // [rsp+30h] [rbp-30h] BYREF
  __int64 v15; // [rsp+38h] [rbp-28h]
  __int64 v16; // [rsp+40h] [rbp-20h]
  __int64 v17; // [rsp+48h] [rbp-18h] BYREF
  __int64 v18; // [rsp+50h] [rbp-10h]
  __int64 v19; // [rsp+58h] [rbp-8h]
  __int64 v20; // [rsp+90h] [rbp+30h] BYREF

  *(_QWORD *)a2 = 0LL;
  *a3 = 0LL;
  v7 = *(_QWORD *)this;
  v20 = 0LL;
  v8 = *(__int64 (__fastcall **)(LoggerHelpers *, void *, GUID *, __int64 *))(v7 + 72);
  v9 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IImmersiveMonitor>>(&v20);
  PCSettingsCommandStringFromItem = v8(this, &unk_180434EE8, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, v9);
  if ( PCSettingsCommandStringFromItem >= 0 )
  {
    v17 = 0LL;
    v18 = 0LL;
    v19 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v17);
    v18 = -1LL;
    v19 = -1LL;
    PCSettingsCommandStringFromItem = GetPCSettingsCommandStringFromItem(1LL, v20, &v17);
    if ( PCSettingsCommandStringFromItem >= 0 )
    {
      v11 = v20;
      v14 = 0LL;
      v15 = 0LL;
      v16 = 0LL;
      v12 = *(__int64 (__fastcall **)(__int64, _QWORD, unsigned __int16 **))(*(_QWORD *)v20 + 40LL);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v14);
      v15 = -1LL;
      v16 = -1LL;
      PCSettingsCommandStringFromItem = v12(v11, 0LL, &v14);
      if ( PCSettingsCommandStringFromItem >= 0 )
      {
        *(_QWORD *)a2 = v17;
        *a3 = v14;
        v17 = 0LL;
        v19 = 0LL;
        v18 = 0LL;
        v14 = 0LL;
        v16 = 0LL;
        v15 = 0LL;
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v14);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v17);
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v20);
  return (unsigned int)PCSettingsCommandStringFromItem;
}
