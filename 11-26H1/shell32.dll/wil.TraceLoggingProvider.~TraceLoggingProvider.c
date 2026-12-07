/*
 * XREFs of ??1TraceLoggingProvider@wil@@MEAA@XZ
 * Callers:
 *     ??_EDefaultAssocLogging@@UEAAPEAXI@Z
 *     ??_EDesktopPersonalizationTelemetry@@UEAAPEAXI@Z
 *     ??_EFileExplorerTelemetry@@UEAAPEAXI@Z
 *     ?_lambda_invoker_cdecl_@_lambda_24fe894bbe862470a274f72532562200_@@CA@XZ
 * Callees:
 *     <none>
 */

void __fastcall wil::TraceLoggingProvider::~TraceLoggingProvider(wil::TraceLoggingProvider *this)
{
  __int64 v1; // rax
  REGHANDLE v2; // rcx

  *(_QWORD *)this = &DesktopPersonalizationTelemetry::`vftable';
  if ( *((_BYTE *)this + 16) )
  {
    v1 = *((_QWORD *)this + 1);
    v2 = *(_QWORD *)(v1 + 32);
    *(_QWORD *)(v1 + 32) = 0LL;
    *(_DWORD *)v1 = 0;
    EtwEventUnregister(v2);
  }
}
