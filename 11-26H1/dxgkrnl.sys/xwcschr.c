/*
 * XREFs of xwcschr
 * Callers:
 *     ?_ProcessMonitorResolutionKey@MonitorModes@DxgMonitor@@AEAAJPEAXPEAU_KEY_BASIC_INFORMATION@@@Z
 *     ParseModeCap
 * Callees:
 *     <none>
 */

__int64 __fastcall xwcschr(unsigned __int64 a1, __int16 a2)
{
  __int16 v2; // ax

  if ( *(_WORD *)a1 )
  {
    do
    {
      v2 = *(_WORD *)a1;
      if ( *(_WORD *)a1 == a2 )
      {
        break;
      }
      a1 += 2LL;
      v2 = *(_WORD *)a1;
    }
    while ( *(_WORD *)a1 );
  }
  else
  {
    v2 = 0;
  }
  return a1 & -(__int64)(v2 != 0);
}
