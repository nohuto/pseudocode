/*
 * XREFs of ?CompleteOperationAndNotify@DeviceUninstaller@@AEAAXJ@Z @ 0x180484780
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_067d1c00a219d1e8cac6026210d5ac6e_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x1804848B0 (-Run@-$CTaskWrapper@V_lambda_067d1c00a219d1e8cac6026210d5ac6e_@@@ComTaskPool@Internal@Windows@@U.c)
 *     ?Run@?$CTaskWrapper@V_lambda_12d1d1a5cd8d84c9e306df3dcaf1f86a_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x1804848D0 (-Run@-$CTaskWrapper@V_lambda_12d1d1a5cd8d84c9e306df3dcaf1f86a_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AV?$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@234@XZ @ 0x18005DAF8 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AV-$SyncLockT@UCriticalSectionTraits@HandleTr.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalUnlock@?$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800F303C (-InternalUnlock@-$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     WPP_SF_Sd @ 0x1801FDA54 (WPP_SF_Sd_ea_1801FDA54.c)
 */

void __fastcall DeviceUninstaller::CompleteOperationAndNotify(DeviceUninstaller *this, unsigned int a2)
{
  __int64 v4; // rbx
  __int64 v5; // [rsp+20h] [rbp-38h]
  int v6; // [rsp+20h] [rbp-38h]
  __int64 v7; // [rsp+60h] [rbp+8h] BYREF
  __int64 v8; // [rsp+70h] [rbp+18h] BYREF
  _RTL_CRITICAL_SECTION *v9; // [rsp+78h] [rbp+20h] BYREF

  v4 = 0LL;
  v8 = 0LL;
  Microsoft::WRL::Wrappers::CriticalSection::Lock((__int64)this + 40, (__int64)&v9);
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 2) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    v6 = a2;
    WPP_SF_Sd(
      *((_QWORD *)WPP_GLOBAL_Control + 12),
      0x15u,
      &WPP_1d1a42d7cf9a1263c5280f9b54526930_Traceguids,
      *((const wchar_t **)this + 10),
      v6);
  }
  if ( *((_QWORD *)this + 13) )
  {
    v7 = *((_QWORD *)this + 13);
    v4 = v7;
    Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v7);
    v7 = 0LL;
    v8 = v4;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v7);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 13);
  }
  Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::CriticalSectionTraits>::InternalUnlock(&v9);
  (*(void (__fastcall **)(DeviceUninstaller *))(*(_QWORD *)this + 24LL))(this);
  if ( v4 )
  {
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 2) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
    {
      LODWORD(v5) = a2;
      WPP_SF_Sd(
        *((_QWORD *)WPP_GLOBAL_Control + 12),
        0x16u,
        &WPP_1d1a42d7cf9a1263c5280f9b54526930_Traceguids,
        *((const wchar_t **)this + 10),
        v5);
    }
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v4 + 24LL))(v4, a2);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v8);
}
