/*
 * XREFs of _DragTrayShellHostHandler::ProcessDragEventAsync$_ResumeCoro$1_::_1_::dtor$0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$shared_ptr@UAsyncTranscodeResult@CTranscodedImage@@@std@@QEAA@XZ
 */

void __fastcall DragTrayShellHostHandler::ProcessDragEventAsync__ResumeCoro_1_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  *(_QWORD *)(a2 + 144) = *(_QWORD *)(a2 + 40) + 16LL;
  std::shared_ptr<CTranscodedImage::AsyncTranscodeResult>::~shared_ptr<CTranscodedImage::AsyncTranscodeResult>(*(_QWORD *)(a2 + 144));
}
