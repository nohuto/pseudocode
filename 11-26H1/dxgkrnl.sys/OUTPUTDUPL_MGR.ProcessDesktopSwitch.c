/*
 * XREFs of ?ProcessDesktopSwitch@OUTPUTDUPL_MGR@@QEAAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?MoveContextToPendingDestroyList@OUTPUTDUPL_MGR@@QEAAXIPEAVDXGDEVICE@@HHW4_DXGK_DIAG_OUTPUTDUPL_DESTROY_REASON@@@Z
 */

void __fastcall OUTPUTDUPL_MGR::ProcessDesktopSwitch(OUTPUTDUPL_MGR *this, unsigned int a2)
{
  if ( a2 < *((_DWORD *)this + 19) )
  {
    OUTPUTDUPL_MGR::MoveContextToPendingDestroyList((__int64)this, a2, 0LL, 0, 0, 4);
  }
}
