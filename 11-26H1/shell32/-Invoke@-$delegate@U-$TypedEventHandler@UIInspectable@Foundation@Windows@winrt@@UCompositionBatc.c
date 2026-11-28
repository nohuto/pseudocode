/*
 * XREFs of ?Invoke@?$delegate@U?$TypedEventHandler@UIInspectable@Foundation@Windows@winrt@@UCompositionBatchCompletedEventArgs@Composition@UI@34@@Foundation@Windows@winrt@@V_lambda_8e2baa6321c0e677fbf35a51789757af_@@@impl@winrt@@UEAAHPEAX0@Z @ 0x1804FDD00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall winrt::impl::delegate<winrt::Windows::Foundation::TypedEventHandler<winrt::Windows::Foundation::IInspectable,winrt::Windows::UI::Composition::CompositionBatchCompletedEventArgs>,_lambda_8e2baa6321c0e677fbf35a51789757af_>::Invoke(
        __int64 a1)
{
  PostMessageW(*(HWND *)(a1 + 16), 0x52Cu, 0LL, 0LL);
  return 0LL;
}
