/*
 * XREFs of ?Host@SearchAppActivatedEventArgs@implementation@Shell@UI@WindowsUdk@winrt@@QEBA?AUSearchAppHost@3456@XZ
 * Callers:
 *     ?get_Host@?$produce@USearchAppActivatedEventArgs@implementation@Shell@UI@WindowsUdk@winrt@@UISearchAppActivatedEventArgs2@3456@@impl@winrt@@UEAAHPEAPEAX@Z
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIAppLayoutOperationItem@@@WRL@Microsoft@@IEBAXXZ
 */

__int64 *__fastcall winrt::WindowsUdk::UI::Shell::implementation::SearchAppActivatedEventArgs::Host(
        __int64 a1,
        __int64 *a2)
{
  *a2 = *(_QWORD *)(a1 + 152);
  Microsoft::WRL::ComPtr<IAppLayoutOperationItem>::InternalAddRef(a2);
  return a2;
}
