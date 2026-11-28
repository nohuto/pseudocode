/*
 * XREFs of ?query_interface@implements_delegate_base@impl@winrt@@QEAAIAEBUguid@3@PEAPEAXPEAUtype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@23@0@Z @ 0x180207C3C
 * Callers:
 *     ?QueryInterface@?$implements_delegate@U?$AsyncOperationCompletedHandler@UIrisCreative@Iris@Services@WindowsUdk@winrt@@@Foundation@Windows@winrt@@U?$disconnect_aware_handler@$00U?$await_adapter@U?$IAsyncOperation@UIrisCreative@Iris@Services@WindowsUdk@winrt@@@Foundation@Windows@winrt@@$00@impl@winrt@@@impl@4@@impl@winrt@@UEAAHAEBUguid@3@PEAPEAX@Z @ 0x180204620 (-QueryInterface@-$implements_delegate@U-$AsyncOperationCompletedHandler@UIrisCreative@Iris@Servi.c)
 *     ?QueryInterface@?$implements_delegate@U?$AsyncOperationCompletedHandler@UIrisService@Iris@Services@WindowsUdk@winrt@@@Foundation@Windows@winrt@@U?$disconnect_aware_handler@$00U?$await_adapter@U?$IAsyncOperation@UIrisService@Iris@Services@WindowsUdk@winrt@@@Foundation@Windows@winrt@@$00@impl@winrt@@@impl@4@@impl@winrt@@UEAAHAEBUguid@3@PEAPEAX@Z @ 0x180204650 (-QueryInterface@-$implements_delegate@U-$AsyncOperationCompletedHandler@UIrisService@Iris@Servic.c)
 *     ?QueryInterface@?$implements_delegate@UAsyncActionCompletedHandler@Foundation@Windows@winrt@@Ushared_type@?1???$wait_for_completed@UIAsyncAction@Foundation@Windows@winrt@@@impl@4@YA?A_PAEBUIAsyncAction@234@I@Z@@impl@winrt@@UEAAHAEBUguid@3@PEAPEAX@Z @ 0x180204680 (-QueryInterface@-$implements_delegate@UAsyncActionCompletedHandler@Foundation@Windows@winrt@@Ush.c)
 *     ?QueryInterface@?$implements_delegate@U?$AsyncOperationCompletedHandler@UIrisCreativeResults@Iris@Services@WindowsUdk@winrt@@@Foundation@Windows@winrt@@U?$disconnect_aware_handler@$00U?$await_adapter@U?$IAsyncOperation@UIrisCreativeResults@Iris@Services@WindowsUdk@winrt@@@Foundation@Windows@winrt@@$00@impl@winrt@@@impl@4@@impl@winrt@@UEAAHAEBUguid@3@PEAPEAX@Z @ 0x18032D370 (-QueryInterface@-$implements_delegate@U-$AsyncOperationCompletedHandler@UIrisCreativeResults@Iri.c)
 *     ?QueryInterface@?$implements_delegate@U?$AsyncOperationCompletedHandler@W4HttpStatusCode@Http@Web@Windows@winrt@@@Foundation@Windows@winrt@@U?$disconnect_aware_handler@$00U?$await_adapter@U?$IAsyncOperation@W4HttpStatusCode@Http@Web@Windows@winrt@@@Foundation@Windows@winrt@@$00@impl@winrt@@@impl@4@@impl@winrt@@UEAAHAEBUguid@3@PEAPEAX@Z @ 0x18032D3A0 (-QueryInterface@-$implements_delegate@U-$AsyncOperationCompletedHandler@W4HttpStatusCode@Http@We.c)
 * Callees:
 *     ?increment_reference@implements_delegate_base@impl@winrt@@QEAAIXZ @ 0x180207A20 (-increment_reference@implements_delegate_base@impl@winrt@@QEAAIXZ.c)
 */

__int64 __fastcall winrt::impl::implements_delegate_base::query_interface(
        winrt::impl::implements_delegate_base *a1,
        _QWORD *a2,
        __int64 *a3,
        __int64 a4,
        _QWORD *a5)
{
  if ( *a2 == *a5 && a2[1] == a5[1]
    || *a2 == winrt::impl::guid_v<winrt::Windows::Foundation::IUnknown> && a2[1] == 0x46000000000000C0LL
    || *a2 == winrt::impl::guid_v<winrt::impl::IAgileObject> && a2[1] == 0x905B8FCA64EEFFC0uLL )
  {
    *a3 = a4;
    winrt::impl::implements_delegate_base::increment_reference(a1);
    return 0LL;
  }
  else if ( *a2 == winrt::impl::guid_v<winrt::impl::IMarshal> && a2[1] == 0x46000000000000C0LL )
  {
    return winrt::impl::make_marshaler(a4, a3);
  }
  else
  {
    *a3 = 0LL;
    return 2147500034LL;
  }
}
