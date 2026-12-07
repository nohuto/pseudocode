/*
 * XREFs of ??1TabletModePositionerHandoffContext@@UEAA@XZ
 * Callers:
 *     ??_E?$CTaskWrapper@V_lambda_6a44b10efac5bc4f032f1190dbe27d08_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z
 *     ??_G?$DelegateInvokeHelper@U?$ITypedEventHandler@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIViewEventArgs@2345@@Foundation@Windows@@V_lambda_e70cde33cb0c7d1a2119e2b787893688_@@$0?0PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@3@PEAUIViewEventArgs@6783@@?$DelegateArgTraits@P8?$ITypedEventHandler_impl@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIViewEventArgs@2345@@Foundation@Windows@@EAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@3@PEAUIViewEventArgs@5673@@Z@Details@WRL@Microsoft@@UEAAPEAXI@Z
 *     ??_GCAppLayoutItemEnum@@UEAAPEAXI@Z
 *     ??_GCMonitorNotificationHelper@@UEAAPEAXI@Z
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 */

void __fastcall TabletModePositionerHandoffContext::~TabletModePositionerHandoffContext(
        TabletModePositionerHandoffContext *this)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 2);
  *((_DWORD *)this + 3) = -1073741823;
}
