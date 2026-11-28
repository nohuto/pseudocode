/*
 * XREFs of ?ResetData@CGridSQMRecorder@@UEAAXXZ @ 0x1805843A0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetValue@CGridSQMRecorder@@UEAAXW4GRID_SQM_PARAMETER@@I@Z @ 0x180112960 (-SetValue@CGridSQMRecorder@@UEAAXW4GRID_SQM_PARAMETER@@I@Z.c)
 *     memset_0 @ 0x18014A246 (memset_0.c)
 *     ?_SQMSwitchAwayFromStartView@CGridSQMRecorder@@AEAAXXZ @ 0x1805856A0 (-_SQMSwitchAwayFromStartView@CGridSQMRecorder@@AEAAXXZ.c)
 */

void __fastcall CGridSQMRecorder::ResetData(CGridSQMRecorder *this)
{
  unsigned __int64 v2; // rbx
  unsigned __int64 i; // rdx
  _QWORD v4[3]; // [rsp+20h] [rbp-18h]

  CGridSQMRecorder::_SQMSwitchAwayFromStartView(this);
  v2 = 0LL;
  v4[1] = 1LL;
  v4[0] = 0LL;
  for ( i = 0LL; i < 2; ++i )
    HIDWORD(v4[i]) = *((_DWORD *)this + SLODWORD(v4[i]) + 148);
  memset_0((char *)this + 592, 0, 0x74uLL);
  *((_DWORD *)this + 4) = 0;
  *((_QWORD *)this + 70) = 0LL;
  *((_QWORD *)this + 71) = 0LL;
  *((_QWORD *)this + 72) = 0LL;
  *((_DWORD *)this + 177) = 3;
  do
  {
    CGridSQMRecorder::SetValue(this, v4[v2], HIDWORD(v4[v2]));
    ++v2;
  }
  while ( v2 < 2 );
}
