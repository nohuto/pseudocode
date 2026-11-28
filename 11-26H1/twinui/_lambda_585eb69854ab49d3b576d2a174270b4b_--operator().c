/*
 * XREFs of _lambda_585eb69854ab49d3b576d2a174270b4b_::operator() @ 0x1802670BC
 * Callers:
 *     Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_Windows::Foundation::ITypedEventHandler_impl_Windows::Foundation::Internal::AggregateType_Windows::Internal::Shell::Popups::PopupClient___Windows::Internal::Shell::Popups::IPopupClient____Windows::Foundation::Internal::AggregateType_Windows::Internal::Shell::Popups::PopupClientPropertyChangedEventArgs___Windows::Internal::Shell::Popups::IPopupClientPropertyChangedEventArgs_____::_)(Windows::Internal::Shell::Popups::IPopupClient___Windows::Internal::Shell::Popups::IPopupClientPropertyChangedEventArgs__)_::DelegateInvokeHelper_Microsoft::WRL::Implements_Microsoft::WRL::RuntimeClassFlags_2__Windows::Foundation::ITypedEventHandler_Windows::Internal::Shell::Popups::PopupClient___Windows::Internal::Shell::Popups::PopupClientPropertyChangedEventArgs____Microsoft::WRL::FtmBase___lambda_585eb69854ab49d3b576d2a174270b4b___1_Windows::Internal::Shell::Popups::IPopupClient___Windows::Internal::Shell::Popups::IPopupClientPropertyChangedEventArgs___::Invoke @ 0x180269CC0 (Microsoft--WRL--Details--DelegateArgTraits_long_(__cdecl_Windows--Foundation--IType_ea_180269CC0.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DD6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002E034 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$As@UIInspectable@@@WeakRef@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIInspectable@@@WRL@Microsoft@@@Details@12@@Z @ 0x180093F20 (--$As@UIInspectable@@@WeakRef@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UIInspectable@@@WRL@Mic.c)
 *     ?RefreshModalState@ModalExperienceDialog@@AEAAJXZ @ 0x180103AC4 (-RefreshModalState@ModalExperienceDialog@@AEAAJXZ.c)
 *     ?DismissExperience@ModalExperienceDialog@@AEAAXXZ @ 0x1802688C8 (-DismissExperience@ModalExperienceDialog@@AEAAXXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall lambda_585eb69854ab49d3b576d2a174270b4b_::operator()(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v5; // ebx
  int v6; // eax
  int refreshed; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v10; // [rsp+30h] [rbp+8h] BYREF
  __int64 v11; // [rsp+38h] [rbp+10h] BYREF

  v11 = a2;
  v10 = 0LL;
  Microsoft::WRL::WeakRef::As<IInspectable>((_QWORD *)(a1 + 8), &v10);
  if ( v10 )
  {
    LODWORD(v11) = 0;
    v6 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a3 + 48LL))(a3, &v11);
    v5 = v6;
    if ( v6 >= 0 )
    {
      if ( (unsigned int)v11 < 2 )
      {
        refreshed = ModalExperienceDialog::RefreshModalState(*(ModalExperienceDialog **)a1);
        if ( refreshed < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0xB03,
            (int)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
            (const char *)(unsigned int)refreshed);
      }
      else if ( (_DWORD)v11 == 2 )
      {
        ModalExperienceDialog::DismissExperience(*(ModalExperienceDialog **)a1);
      }
      v5 = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xAF8,
        (int)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
        (const char *)(unsigned int)v6);
    }
  }
  else
  {
    v5 = -2147023728;
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v10);
  return v5;
}
