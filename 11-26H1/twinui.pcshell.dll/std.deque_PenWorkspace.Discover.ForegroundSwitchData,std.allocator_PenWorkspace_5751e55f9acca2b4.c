/*
 * XREFs of ?_Tidy@?$deque@UForegroundSwitchData@Discover@PenWorkspace@@V?$allocator@UForegroundSwitchData@Discover@PenWorkspace@@@std@@@std@@AEAAXXZ
 * Callers:
 *     ??1?$deque@UForegroundSwitchData@Discover@PenWorkspace@@V?$allocator@UForegroundSwitchData@Discover@PenWorkspace@@@std@@@std@@QEAA@XZ
 * Callees:
 *     ?_Reset_map@?$deque@UForegroundSwitchData@Discover@PenWorkspace@@V?$allocator@UForegroundSwitchData@Discover@PenWorkspace@@@std@@@std@@AEAAXXZ
 */

void __fastcall std::deque<PenWorkspace::Discover::ForegroundSwitchData>::_Tidy(_QWORD *a1)
{
  __int64 v1; // rax
  __int64 v2; // rax

  while ( 1 )
  {
    v1 = a1[4];
    if ( !v1 )
    {
      break;
    }
    v2 = v1 - 1;
    a1[4] = v2;
    if ( !v2 )
    {
      a1[3] = 0LL;
    }
  }
  if ( a1[1] )
  {
    std::deque<PenWorkspace::Discover::ForegroundSwitchData>::_Reset_map((__int64)a1);
  }
}
