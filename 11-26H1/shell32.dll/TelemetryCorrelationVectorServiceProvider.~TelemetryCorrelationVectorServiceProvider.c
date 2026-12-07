/*
 * XREFs of ??1TelemetryCorrelationVectorServiceProvider@@UEAA@XZ
 * Callers:
 *     ??_ETelemetryCorrelationVectorServiceProvider@@UEAAPEAXI@Z
 * Callees:
 *     ??1?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$0A@U?$ImplementsMarker@VCWRLObjectWithGITSite@@@Details@23@UIServiceProvider@@UITelemetryCorrelationVector@@VFtmBase@23@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??_GTraceLoggingCorrelationVector@@QEAAPEAXI@Z
 */

void __fastcall TelemetryCorrelationVectorServiceProvider::~TelemetryCorrelationVectorServiceProvider(
        TelemetryCorrelationVectorServiceProvider *this)
{
  TraceLoggingCorrelationVector *v2; // rcx

  v2 = (TraceLoggingCorrelationVector *)*((_QWORD *)this + 12);
  *((_QWORD *)this + 12) = 0LL;
  if ( v2 )
  {
    TraceLoggingCorrelationVector::`scalar deleting destructor'(v2);
  }
  *((_DWORD *)this + 23) = -1073741823;
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithGITSite>,IServiceProvider,ITelemetryCorrelationVector,Microsoft::WRL::FtmBase>::~ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithGITSite>,IServiceProvider,ITelemetryCorrelationVector,Microsoft::WRL::FtmBase>(this);
}
