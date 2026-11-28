/*
 * XREFs of ?ThrottleAoT@CTraceManager@Diagnostics@Microsoft@@AEAA_NXZ @ 0x180082B44
 * Callers:
 *     ?StartAlternativeTrace@CTraceManager@Diagnostics@Microsoft@@QEAAJPEAVCWideStringStream@23@AEBU_GUID@@_KKK_N@Z @ 0x1800801A4 (-StartAlternativeTrace@CTraceManager@Diagnostics@Microsoft@@QEAAJPEAVCWideStringStream@23@AEBU_G.c)
 *     ?ToggleAlternativeTrace@CTraceManager@Diagnostics@Microsoft@@QEAAJPEAVCWideStringStream@23@AEBU_GUID@@_KKKPEBG_N@Z @ 0x180080984 (-ToggleAlternativeTrace@CTraceManager@Diagnostics@Microsoft@@QEAAJPEAVCWideStringStream@23@AEBU_.c)
 * Callees:
 *     ?CancelTracing@CTracer@Diagnostics@Microsoft@@QEAAXXZ @ 0x180084D20 (-CancelTracing@CTracer@Diagnostics@Microsoft@@QEAAXXZ.c)
 */

bool __fastcall Microsoft::Diagnostics::CTraceManager::ThrottleAoT(Microsoft::Diagnostics::CTraceManager *this)
{
  bool result; // al

  if ( *((_BYTE *)this + 216)
    || *((_QWORD *)this + 19) == *(_QWORD *)&GUID_NULL.Data1 && *((_QWORD *)this + 20) == *(_QWORD *)GUID_NULL.Data4 )
  {
    return 0;
  }
  Microsoft::Diagnostics::CTracer::CancelTracing(*((Microsoft::Diagnostics::CTracer **)this + 24));
  result = 1;
  *((_BYTE *)this + 216) = 1;
  return result;
}
