/*
 * XREFs of ?TargetStatsCompleted@CFrameStats@CConnection@DirectComposition@@QEBA_NXZ
 * Callers:
 *     ?UpdateCompletedStats@CFrameStats@CConnection@DirectComposition@@QEAA_NAEBUtagCOMPOSITION_CONFIRM_FRAME_INFO@@PEAV23@@Z
 * Callees:
 *     <none>
 */

char __fastcall DirectComposition::CConnection::CFrameStats::TargetStatsCompleted(
        DirectComposition::CConnection::CFrameStats *this)
{
  unsigned int i; // edx
  __int64 v2; // r8
  __int64 v3; // rax

  for ( i = 0; i < *((_DWORD *)this + 1); ++i )
  {
    v2 = 120LL * i;
    v3 = *((_QWORD *)this + 5);
    if ( *(_QWORD *)(v2 + v3 + 40) && *(_DWORD *)(v2 + v3 + 56) && !*(_DWORD *)(v2 + v3 + 88) )
    {
      return 0;
    }
  }
  return 1;
}
