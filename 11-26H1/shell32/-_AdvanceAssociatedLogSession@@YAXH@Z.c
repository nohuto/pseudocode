/*
 * XREFs of ?_AdvanceAssociatedLogSession@@YAXH@Z @ 0x180516620
 * Callers:
 *     ?Initialize@CUserAssist@@AEAAJXZ @ 0x18008B8EC (-Initialize@CUserAssist@@AEAAJXZ.c)
 *     ?_MayAdvanceOtherLogSession@CUserAssist@@AEAAXPEBU_GUID@@@Z @ 0x180516698 (-_MayAdvanceOtherLogSession@CUserAssist@@AEAAXPEBU_GUID@@@Z.c)
 * Callees:
 *     ?_ScheduleSnapR@CUADBLog@@IEAAXXZ @ 0x1805177D4 (-_ScheduleSnapR@CUADBLog@@IEAAXXZ.c)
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
        CUADBLog::_ScheduleSnapR(v1);
    }
    v0 = (unsigned int)(v0 + 1);
  }
  while ( (unsigned int)v0 < 9 );
}
