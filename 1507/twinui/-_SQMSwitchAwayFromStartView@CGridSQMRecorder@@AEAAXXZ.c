/*
 * XREFs of ?_SQMSwitchAwayFromStartView@CGridSQMRecorder@@AEAAXXZ @ 0x1805856A0
 * Callers:
 *     ?SetValue@CGridSQMRecorder@@UEAAXW4GRID_SQM_PARAMETER@@I@Z @ 0x180112960 (-SetValue@CGridSQMRecorder@@UEAAXW4GRID_SQM_PARAMETER@@I@Z.c)
 *     ?ResetData@CGridSQMRecorder@@UEAAXXZ @ 0x1805843A0 (-ResetData@CGridSQMRecorder@@UEAAXXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall CGridSQMRecorder::_SQMSwitchAwayFromStartView(CGridSQMRecorder *this)
{
  __int64 v2; // [rsp+30h] [rbp-18h] BYREF
  __int64 v3; // [rsp+38h] [rbp-10h]

  if ( *((_BYTE *)this + 17) )
  {
    v2 = 0LL;
    v3 = 0LL;
    LODWORD(v3) = *((_DWORD *)this + 174);
    v2 = 0x100000010LL;
    WinSqmAddToStreamEx(0LL, 11756LL, 1LL, &v2, 0);
    *((_BYTE *)this + 17) = 0;
    *((_DWORD *)this + 174) = 0;
  }
  *((_QWORD *)this + 72) = 0LL;
}
