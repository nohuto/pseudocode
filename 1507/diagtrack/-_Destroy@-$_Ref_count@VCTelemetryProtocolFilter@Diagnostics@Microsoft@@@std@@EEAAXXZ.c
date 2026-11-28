/*
 * XREFs of ?_Destroy@?$_Ref_count@VCTelemetryProtocolFilter@Diagnostics@Microsoft@@@std@@EEAAXXZ @ 0x180088850
 * Callers:
 *     <none>
 * Callees:
 *     ??_GCTelemetryProtocolFilter@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x180088664 (--_GCTelemetryProtocolFilter@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 */

void **__fastcall std::_Ref_count<Microsoft::Diagnostics::CTelemetryProtocolFilter>::_Destroy(__int64 a1)
{
  void **v1; // rcx
  void **result; // rax

  v1 = *(void ***)(a1 + 16);
  if ( v1 )
    return Microsoft::Diagnostics::CTelemetryProtocolFilter::`scalar deleting destructor'(v1);
  return result;
}
