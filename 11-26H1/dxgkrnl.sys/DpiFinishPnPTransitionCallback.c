/*
 * XREFs of DpiFinishPnPTransitionCallback
 * Callers:
 *     <none>
 * Callees:
 *     ?CheckPnPTransitionForSession@DXGSESSIONMGR@@QEAAEPEAXK@Z
 *     ?FinishPnPTransitionOnSession@DXGSESSIONMGR@@QEAAXPEAXK@Z
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     DxgkCompletePnPTransition
 */

char __fastcall DpiFinishPnPTransitionCallback(struct _PNP_TRANS_TOKEN *a1, int a2, unsigned int a3)
{
  char v3; // bl
  struct DXGGLOBAL *Global; // rax
  struct DXGGLOBAL *v7; // rax

  v3 = 1;
  if ( a2 == 1 )
  {
    if ( a1 )
    {
      Global = DXGGLOBAL::GetGlobal();
      DXGSESSIONMGR::FinishPnPTransitionOnSession(*((DXGSESSIONMGR **)Global + 123), a1, a3);
    }
  }
  else if ( a2 == 2 )
  {
    DxgkCompletePnPTransition((char *)a1);
  }
  else if ( !a2 && a1 )
  {
    v7 = DXGGLOBAL::GetGlobal();
    return DXGSESSIONMGR::CheckPnPTransitionForSession(*((DXGSESSIONMGR **)v7 + 123), a1, a3);
  }
  return v3;
}
