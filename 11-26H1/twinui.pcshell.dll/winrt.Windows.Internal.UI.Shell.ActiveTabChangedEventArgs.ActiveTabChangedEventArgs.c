/*
 * XREFs of ??0ActiveTabChangedEventArgs@Shell@UI@Internal@Windows@winrt@@QEAA@AEBUguid@5@0@Z
 * Callers:
 *     ?OnActiveTabChanged@WindowTabHost@implementation@Shell@Internal@Windows@winrt@@AEAAXAEBUWindowTabDataModel@3UI@456@AEBUWindowTabDataModelActiveTabChangedEventArgs@38456@@Z
 * Callees:
 *     ??$call@AEAV_lambda_0f5d06b182220372552e751da5d9ab64_@@@?$factory_cache_entry@UActiveTabChangedEventArgs@Shell@UI@Internal@Windows@winrt@@UIActiveTabChangedEventArgsFactory@23456@@impl@winrt@@QEAA?A_PAEAV_lambda_0f5d06b182220372552e751da5d9ab64_@@@Z
 *     ??R_lambda_0f5d06b182220372552e751da5d9ab64_@@QEBA@AEBUIActiveTabChangedEventArgsFactory@Shell@UI@Internal@Windows@winrt@@@Z
 */

// Hidden C++ exception states: #wind=1
winrt::Windows::Internal::UI::Shell::ActiveTabChangedEventArgs *__fastcall winrt::Windows::Internal::UI::Shell::ActiveTabChangedEventArgs::ActiveTabChangedEventArgs(
        winrt::Windows::Internal::UI::Shell::ActiveTabChangedEventArgs *this,
        const struct winrt::guid *a2,
        const struct winrt::guid *a3)
{
  __int128 *v5[3]; // [rsp+20h] [rbp-18h] BYREF

  v5[0] = (__int128 *)a2;
  v5[1] = (__int128 *)a3;
  _InterlockedIncrement64(&qword_180930A98);
  if ( winrt::impl::factory_cache_entry_v<winrt::Windows::Internal::UI::Shell::ActiveTabChangedEventArgs,winrt::Windows::Internal::UI::Shell::IActiveTabChangedEventArgsFactory> )
  {
    _lambda_0f5d06b182220372552e751da5d9ab64_::operator()(
      v5,
      this,
      (__int64 **)&winrt::impl::factory_cache_entry_v<winrt::Windows::Internal::UI::Shell::ActiveTabChangedEventArgs,winrt::Windows::Internal::UI::Shell::IActiveTabChangedEventArgsFactory>);
    _InterlockedDecrement64(&qword_180930A98);
  }
  else
  {
    _InterlockedDecrement64(&qword_180930A98);
    winrt::impl::factory_cache_entry<winrt::Windows::Internal::UI::Shell::ActiveTabChangedEventArgs,winrt::Windows::Internal::UI::Shell::IActiveTabChangedEventArgsFactory>::call<_lambda_0f5d06b182220372552e751da5d9ab64_ &>(
      (__int64 *)this,
      this,
      v5);
  }
  return this;
}
