/*
 * XREFs of ?GripperShowAnimationStarted@TouchEdgeGestureTelemetry@@SAXXZ
 * Callers:
 *     winrt::impl::delegate_winrt::Windows::UI::Xaml::RoutedEventHandler__lambda_f88d4aa7a173ec7d874197d211fc8411___::Invoke
 * Callees:
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z
 *     ?Provider@TouchGestureLogging@@SAPEBU_tlgProvider_t@@XZ
 */

void __fastcall TouchEdgeGestureTelemetry::GripperShowAnimationStarted(__int64 a1)
{
  const struct _tlgProvider_t *v1; // rax

  v1 = TouchGestureLogging::Provider(a1);
  if ( *(_DWORD *)v1 > 5u )
  {
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      (__int64)v1,
      byte_18086E07B,
      0LL);
  }
}
