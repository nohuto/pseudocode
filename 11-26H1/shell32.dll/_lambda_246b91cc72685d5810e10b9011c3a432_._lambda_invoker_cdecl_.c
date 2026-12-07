/*
 * XREFs of _lambda_246b91cc72685d5810e10b9011c3a432_::_lambda_invoker_cdecl_
 * Callers:
 *     <none>
 * Callees:
 *     ??$LoadSchemaFailed@W4LoadSchemaFailureType@BannerTelemetry@@AEBJ@BannerTelemetry@@SAX$$QEAW4LoadSchemaFailureType@0@AEBJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall lambda_246b91cc72685d5810e10b9011c3a432_::_lambda_invoker_cdecl_(
        PTP_CALLBACK_INSTANCE Instance,
        __int64 (__fastcall ***Context)(_QWORD),
        PTP_TIMER Timer)
{
  int v4[6]; // [rsp+20h] [rbp-18h] BYREF
  int v5; // [rsp+58h] [rbp+20h] BYREF

  if ( CoInitializeEx(0LL, 2u) >= 0 )
  {
    v5 = (**Context)(Context);
    if ( v5 < 0 )
    {
      v4[0] = 0;
      BannerTelemetry::LoadSchemaFailed<enum BannerTelemetry::LoadSchemaFailureType,long const &>(v4, &v5);
    }
    CoUninitialize();
  }
}
