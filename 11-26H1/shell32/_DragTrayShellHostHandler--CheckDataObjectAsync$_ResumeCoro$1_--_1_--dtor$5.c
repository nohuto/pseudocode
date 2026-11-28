/*
 * XREFs of _DragTrayShellHostHandler::CheckDataObjectAsync$_ResumeCoro$1_::_1_::dtor$5 @ 0x1805D6F7B
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$com_ptr_t@UIFrameTelemetry@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x1801F9A7C (--1-$com_ptr_t@UIFrameTelemetry@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ.c)
 */

__int64 __fastcall DragTrayShellHostHandler::CheckDataObjectAsync__ResumeCoro_1_::_1_::dtor_5(__int64 a1, __int64 a2)
{
  *(_QWORD *)(a2 + 256) = *(_QWORD *)(a2 + 80) + 144LL;
  return wil::com_ptr_t<IFrameTelemetry,wil::err_returncode_policy>::~com_ptr_t<IFrameTelemetry,wil::err_returncode_policy>(*(__int64 **)(a2 + 256));
}
