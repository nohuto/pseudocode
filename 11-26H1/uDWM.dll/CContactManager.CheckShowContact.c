/*
 * XREFs of ?CheckShowContact@CContactManager@@AEAA_NW4DWM_SHOWCONTACT@@0@Z
 * Callers:
 *     ?OnShowContact@CContactManager@@QEAAJPEBUMILCMD_DWM_REDIRECTION_SHOWCONTACT@@@Z
 *     ?ProcessTouchContact@CContactManager@@IEAAJIUtagPOINT@@PEBUtagRECT@@W4tagDIGITIZER_CONTACT_TYPE@@K_K@Z
 * Callees:
 *     <none>
 */

bool __fastcall CContactManager::CheckShowContact(__int64 a1, int a2, int a3)
{
  if ( *(_BYTE *)(a1 + 324) )
  {
    return a3 == (a3 & 0xFFFFFFFB);
  }
  else
  {
    return a3 == (a3 & a2);
  }
}
