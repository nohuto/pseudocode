/*
 * XREFs of ?_AdvanceAssociatedLogSession@@YAXH@Z
 * Callers:
 *     ?_MayAdvanceOtherLogSession@CUserAssist@@AEAAXPEBU_GUID@@@Z
 *     ?Initialize@CUserAssist@@AEAAJXZ
 * Callees:
 *     ?_ScheduleSnapR@CUADBLog@@IEAAXXZ
 */

void __fastcall _AdvanceAssociatedLogSession()
{
  __int64 v0; // rbx
  CUADBLog *v1; // rcx

  v0 = 0LL;
  do
  {
    if ( (_DWORD)v0 != 2 && !dword_18072359C[8 * (unsigned int)v0] )
    {
      v1 = (CUADBLog *)(&g_uempDbLog)[v0];
      if ( v1 )
      {
        CUADBLog::_ScheduleSnapR(v1);
      }
    }
    v0 = (unsigned int)(v0 + 1);
  }
  while ( (unsigned int)v0 < 9 );
}
