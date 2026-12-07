/*
 * XREFs of ?_UpdateContactPreference@ContactActionControlItemBase@Internal@Contacts@ApplicationModel@Windows@@IEAAXXZ
 * Callers:
 *     ?_ExecuteActionThroughActivationFramework@ContactActionControlItemBase@Internal@Contacts@ApplicationModel@Windows@@IEAAJPEAUIActivatedEventArgs@Activation@45@PEAUHSTRING__@@W4APPLICATION_VIEW_SIZE_PREFERENCE@@_KW4ActivationSource@2345@1PEAUHWND__@@1@Z
 *     _lambda_91e1e6705d5da09dc09487157dc459bf_::operator()
 * Callees:
 *     ?CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall Windows::ApplicationModel::Contacts::Internal::ContactActionControlItemBase::_UpdateContactPreference(
        Windows::ApplicationModel::Contacts::Internal::ContactActionControlItemBase *this)
{
  void *v2; // [rsp+30h] [rbp+8h] BYREF

  if ( *((_QWORD *)this + 10) )
  {
    v2 = 0LL;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v2);
    if ( (int)AgileGitPtr::CopyLocal(
                (Windows::ApplicationModel::Contacts::Internal::ContactActionControlItemBase *)((char *)this + 80),
                &GUID_31c489ad_a5a3_4fad_910f_2e792339eed5,
                &v2) >= 0 )
    {
      (*(void (__fastcall **)(void *, _QWORD, unsigned __int64))(*(_QWORD *)v2 + 56LL))(
        v2,
        *((_QWORD *)this + 11),
        ((unsigned __int64)this + 40) & -(__int64)(this != 0LL));
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v2);
  }
}
