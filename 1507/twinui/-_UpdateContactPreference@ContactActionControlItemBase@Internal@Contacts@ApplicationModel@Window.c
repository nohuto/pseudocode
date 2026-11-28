/*
 * XREFs of ?_UpdateContactPreference@ContactActionControlItemBase@Internal@Contacts@ApplicationModel@Windows@@IEAAXXZ @ 0x180238748
 * Callers:
 *     _lambda_aba2de3786029dd59d1a8a9b5f3af9a4_::operator() @ 0x1802352A8 (_lambda_aba2de3786029dd59d1a8a9b5f3af9a4_--operator().c)
 *     ?_ExecuteActionThroughActivationFramework@ContactActionControlItemBase@Internal@Contacts@ApplicationModel@Windows@@IEAAJPEAUIActivatedEventArgs@Activation@45@PEAUHSTRING__@@W4APPLICATION_VIEW_SIZE_PREFERENCE@@_KW4ActivationSource@2345@1PEAUHWND__@@1@Z @ 0x180238108 (-_ExecuteActionThroughActivationFramework@ContactActionControlItemBase@Internal@Contacts@Applica.c)
 * Callees:
 *     ?CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z @ 0x18007C53C (-CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

void __fastcall Windows::ApplicationModel::Contacts::Internal::ContactActionControlItemBase::_UpdateContactPreference(
        Windows::ApplicationModel::Contacts::Internal::ContactActionControlItemBase *this)
{
  void *v2; // [rsp+30h] [rbp+8h] BYREF

  if ( *((_QWORD *)this + 7) )
  {
    v2 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v2);
    if ( (int)AgileGitPtr::CopyLocal(
                (Windows::ApplicationModel::Contacts::Internal::ContactActionControlItemBase *)((char *)this + 56),
                &GUID_31c489ad_a5a3_4fad_910f_2e792339eed5,
                &v2) >= 0 )
      (*(void (__fastcall **)(void *, _QWORD, char *))(*(_QWORD *)v2 + 56LL))(
        v2,
        *((_QWORD *)this + 8),
        (char *)this + 24);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v2);
  }
}
