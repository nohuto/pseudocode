/*
 * XREFs of ??$SnapPreviewShown@W4SnapRegion@@PEBGAEAPEAUHWND__@@AEBW4tagINPUT_MESSAGE_DEVICE_TYPE@@@CSnapComponentTelemetry@@SAX$$QEAW4SnapRegion@@$$QEAPEBGAEAPEAUHWND__@@AEBW4tagINPUT_MESSAGE_DEVICE_TYPE@@@Z @ 0x18049AED0
 * Callers:
 *     ?_SendSnapPreviewShownEvent@CShellSnapComponent@@AEAAJPEAUHWND__@@AEBU_WINDOW_ARRANGEMENT_INFO@@@Z @ 0x18049D3C0 (-_SendSnapPreviewShownEvent@CShellSnapComponent@@AEAAJPEAUHWND__@@AEBU_WINDOW_ARRANGEMENT_INFO@@.c)
 * Callees:
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ @ 0x18006F884 (-IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ.c)
 *     ?Instance@CSnapComponentTelemetry@@KAPEAV1@XZ @ 0x1800DDB0C (-Instance@CSnapComponentTelemetry@@KAPEAV1@XZ.c)
 *     ?SnapPreviewShown_@CSnapComponentTelemetry@@QEBAXW4SnapRegion@@PEBGPEAUHWND__@@W4tagINPUT_MESSAGE_DEVICE_TYPE@@@Z @ 0x18049B9FC (-SnapPreviewShown_@CSnapComponentTelemetry@@QEBAXW4SnapRegion@@PEBGPEAUHWND__@@W4tagINPUT_MESSAG.c)
 */

__int64 __fastcall CSnapComponentTelemetry::SnapPreviewShown<enum SnapRegion,unsigned short const *,HWND__ * &,enum tagINPUT_MESSAGE_DEVICE_TYPE const &>(
        unsigned int *a1,
        _QWORD *a2,
        _QWORD *a3,
        _DWORD *a4)
{
  wil::TraceLoggingProvider *v8; // rax
  __int64 result; // rax
  __int64 v10; // rcx

  v8 = CSnapComponentTelemetry::Instance();
  result = wil::TraceLoggingProvider::IsEnabled_(v8);
  if ( (_BYTE)result )
  {
    CSnapComponentTelemetry::Instance();
    return CSnapComponentTelemetry::SnapPreviewShown_(v10, *a1, *a2, *a3, *a4);
  }
  return result;
}
