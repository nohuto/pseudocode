/*
 * XREFs of ?v_CheckUpdatingSelf@CRegisteredClient@@MEAAHXZ @ 0x1800CD180
 * Callers:
 *     ?_FlushNow@CCollapsingClient@@AEAAJH@Z @ 0x1800CB028 (-_FlushNow@CCollapsingClient@@AEAAJH@Z.c)
 *     ?s_WndProc@CChangeNotify@@SA_JPEAUHWND__@@I_K_J@Z @ 0x1800CB8D0 (-s_WndProc@CChangeNotify@@SA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CRegisteredClient::v_CheckUpdatingSelf(CRegisteredClient *this)
{
  return *((unsigned int *)this + 8);
}
