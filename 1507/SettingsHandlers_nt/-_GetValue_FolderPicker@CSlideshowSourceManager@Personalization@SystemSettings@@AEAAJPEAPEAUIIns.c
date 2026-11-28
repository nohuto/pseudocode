/*
 * XREFs of ?_GetValue_FolderPicker@CSlideshowSourceManager@Personalization@SystemSettings@@AEAAJPEAPEAUIInspectable@@@Z @ 0x18015FD50
 * Callers:
 *     ?GetNamedValue@CSlideshowSourceManager@Personalization@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18015C960 (-GetNamedValue@CSlideshowSourceManager@Personalization@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPE.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000AE78 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ??$Make@VCSlideshowFolderPicker@Personalization@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCSlideshowFolderPicker@Personalization@SystemSettings@@@12@XZ @ 0x18015AC18 (--$Make@VCSlideshowFolderPicker@Personalization@SystemSettings@@@Details@WRL@Microsoft@@YA-AV-$C.c)
 *     ?GetPageSessionId@Personalization@SystemSettings@@YA?AU_GUID@@PEAUISettingItemTelemetry@DataModel@2@@Z @ 0x180166764 (-GetPageSessionId@Personalization@SystemSettings@@YA-AU_GUID@@PEAUISettingItemTelemetry@DataMode.c)
 *     ??4?$ComPtr@VCRemovePicturePassword@DataModel@SystemSettings@@@WRL@Microsoft@@QEAAAEAV012@$$QEAV012@@Z @ 0x1801BD4DC (--4-$ComPtr@VCRemovePicturePassword@DataModel@SystemSettings@@@WRL@Microsoft@@QEAAAEAV012@$$QEAV.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::Personalization::CSlideshowSourceManager::_GetValue_FolderPicker(
        struct _GUID *this,
        struct IInspectable **a2)
{
  unsigned __int8 *Data4; // rsi
  __int64 *v5; // rax
  __int64 v6; // rdi
  struct SystemSettings::DataModel::ISettingItemTelemetry *v8; // r8
  __int128 v9; // [rsp+30h] [rbp-38h] BYREF
  _BYTE v10[16]; // [rsp+40h] [rbp-28h] BYREF
  __int64 v11; // [rsp+70h] [rbp+8h] BYREF

  *a2 = 0LL;
  Data4 = this[13].Data4;
  if ( !*(_QWORD *)this[13].Data4 )
  {
    v5 = Microsoft::WRL::Details::Make<SystemSettings::Personalization::CSlideshowFolderPicker>(&v11);
    Microsoft::WRL::ComPtr<SystemSettings::DataModel::CRemovePicturePassword>::operator=(Data4, v5);
    v6 = v11;
    if ( v11 )
    {
      v11 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
    }
    if ( !*(_QWORD *)Data4 )
      return 2147942414LL;
    v11 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
    (***(void (__fastcall ****)(_QWORD, GUID *, __int64 *))Data4)(
      *(_QWORD *)Data4,
      &GUID_7cf1e617_fe1e_48ef_8962_40a425d21d7e,
      &v11);
    v9 = (__int128)*SystemSettings::Personalization::GetPageSessionId(
                      (SystemSettings::Personalization *)v10,
                      this + 1,
                      v8);
    (*(void (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v11 + 56LL))(v11, &v9);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
  }
  return (***(__int64 (__fastcall ****)(_QWORD, GUID *, struct IInspectable **))Data4)(
           *(_QWORD *)Data4,
           &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
           a2);
}
