/*
 * XREFs of ?_SQMTryRecordingAPVLoadedStartTick@CGridSQMRecorder@@AEAAXXZ @ 0x18058570C
 * Callers:
 *     ?SQMOnViewChanged@CGridSQMRecorder@@UEAAXXZ @ 0x180584710 (-SQMOnViewChanged@CGridSQMRecorder@@UEAAXXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall CGridSQMRecorder::_SQMTryRecordingAPVLoadedStartTick(CGridSQMRecorder *this)
{
  if ( *((_DWORD *)this + 148) == 2 )
    *((_QWORD *)this + 73) = GetTickCount64();
}
