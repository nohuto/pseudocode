/*
 * XREFs of ?Delete@CInputSink@@UEAAJPEAU_WIN32_DELETEMETHOD_PARAMETERS@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Delete@InputSink@InputTraceLogging@@SAXPEBUCompositionInputObject@@@Z
 *     _guard_dispatch_icall
 */

__int64 __fastcall CInputSink::Delete(
        CInputSink *this,
        struct _WIN32_DELETEMETHOD_PARAMETERS *a2,
        __int64 a3,
        __int64 a4)
{
  InputTraceLogging::InputSink::Delete((CInputSink *)((char *)this - 24), (__int64)a2, a3, a4);
  if ( (**(unsigned __int8 (__fastcall ***)(CInputSink *))this)(this) )
  {
    (*(void (__fastcall **)(CInputSink *))(*(_QWORD *)this + 8LL))(this);
  }
  return 0LL;
}
