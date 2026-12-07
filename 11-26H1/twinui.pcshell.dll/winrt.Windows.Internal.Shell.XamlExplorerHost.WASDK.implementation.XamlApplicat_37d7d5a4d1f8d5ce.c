/*
 * XREFs of ?GetXamlType@XamlApplication_WASDK@implementation@WASDK@XamlExplorerHost@Shell@Internal@Windows@winrt@@QEAA?AUIXamlType@Markup@Xaml@UI@Microsoft@8@AEBUhstring@8@@Z
 * Callers:
 *     ?GetXamlTypeByFullName@?$produce@UXamlApplication_WASDK@implementation@WASDK@XamlExplorerHost@Shell@Internal@Windows@winrt@@UIXamlMetadataProvider@Markup@Xaml@UI@Microsoft@8@@impl@winrt@@UEAAHPEAXPEAPEAX@Z
 * Callees:
 *     ?CreateAsync@?$consume_WindowsUdk_UI_StartScreen_ITileCollectionStatics@UITileCollectionStatics@StartScreen@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@AEBUTileCollectionCreateOptions@StartScreen@UI@WindowsUdk@3@@Z
 *     ?unconditional_release_ref@?$com_ptr@UAppBackupListener@implementation@Shell@Internal@Windows@winrt@@@winrt@@AEAAXXZ
 */

// Hidden C++ exception states: #wind=2
__int64 *__fastcall winrt::Windows::Internal::Shell::XamlExplorerHost::WASDK::implementation::XamlApplication_WASDK::GetXamlType(
        __int64 a1,
        __int64 *a2,
        _QWORD *a3)
{
  RTL_SRWLOCK *v6; // rsi
  DWORD LastError; // ebx
  __int64 *v9; // rbx
  __int64 v10; // rcx
  __int64 v11; // [rsp+28h] [rbp-38h] BYREF
  RTL_SRWLOCK *v12; // [rsp+30h] [rbp-30h]
  __int64 *v13; // [rsp+38h] [rbp-28h]
  _QWORD v14[4]; // [rsp+40h] [rbp-20h] BYREF

  v13 = a2;
  v6 = (RTL_SRWLOCK *)(a1 + 72);
  AcquireSRWLockExclusive((PSRWLOCK)(a1 + 72));
  v12 = v6;
  v14[0] = *a3;
  winrt::impl::consume_WindowsUdk_UI_StartScreen_ITileCollectionStatics<winrt::WindowsUdk::UI::StartScreen::ITileCollectionStatics>::CreateAsync(
    (__int64 *)(a1 + 56),
    a2,
    v14);
  if ( v6 )
  {
    LastError = GetLastError();
    ReleaseSRWLockExclusive(v6);
    SetLastError(LastError);
  }
  v12 = 0LL;
  if ( !*a2 )
  {
    v14[0] = *a3;
    v9 = winrt::impl::consume_WindowsUdk_UI_StartScreen_ITileCollectionStatics<winrt::WindowsUdk::UI::StartScreen::ITileCollectionStatics>::CreateAsync(
           (__int64 *)(a1 + 48),
           &v11,
           v14);
    if ( a2 != v9 )
    {
      if ( *a2 )
      {
        winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref(a2);
      }
      v10 = *v9;
      *v9 = 0LL;
      *a2 = v10;
    }
    if ( v11 )
    {
      winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref(&v11);
    }
  }
  return a2;
}
