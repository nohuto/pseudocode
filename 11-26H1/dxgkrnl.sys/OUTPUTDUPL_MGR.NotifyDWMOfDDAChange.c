/*
 * XREFs of ?NotifyDWMOfDDAChange@OUTPUTDUPL_MGR@@AEAAXK@Z
 * Callers:
 *     ?CompleteInitialization@OUTPUTDUPL_MGR@@QEAAJPEBU_D3DKMT_CREATE_OUTPUTDUPL@@@Z
 *     ?MoveContextToPendingDestroyList@OUTPUTDUPL_MGR@@QEAAXIPEAVDXGDEVICE@@HHW4_DXGK_DIAG_OUTPUTDUPL_DESTROY_REASON@@@Z
 * Callees:
 *     <none>
 */

void __fastcall OUTPUTDUPL_MGR::NotifyDWMOfDDAChange(OUTPUTDUPL_MGR *this, unsigned int a2)
{
  _DWORD v2[10]; // [rsp+30h] [rbp-28h] BYREF

  memset(v2, 0, 32);
  v2[0] = 15;
  SMgrGdiCallout((__int64)v2, a2, 0LL, 0LL, 0LL, 0LL);
}
