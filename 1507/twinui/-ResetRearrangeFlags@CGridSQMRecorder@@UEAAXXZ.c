/*
 * XREFs of ?ResetRearrangeFlags@CGridSQMRecorder@@UEAAXXZ @ 0x180161400
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CGridSQMRecorder::ResetRearrangeFlags(CGridSQMRecorder *this)
{
  *((_QWORD *)this + 82) = 0LL;
  *((_DWORD *)this + 166) = 0;
}
