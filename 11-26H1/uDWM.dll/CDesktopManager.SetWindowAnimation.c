/*
 * XREFs of ?SetWindowAnimation@CDesktopManager@@SAX_N@Z
 * Callers:
 *     ?AnimationChange@CWindowList@@AEAAJPEBUMILCMD_DWM_REDIRECTION_NOTIFYANIMATIONCHANGE@@@Z
 *     ?Initialize@CDesktopManager@@AEAAJPEAUIUnknown@@@Z
 *     ?UpdateSettings@CDesktopManager@@QEAAJPEAK@Z
 * Callees:
 *     ?CheckAnyPolicy@CDesktopManager@@SA_NK@Z
 */

void __fastcall CDesktopManager::SetWindowAnimation(char a1)
{
  char v2; // al
  char v3; // dl

  v2 = CDesktopManager::CheckAnyPolicy(1u);
  v3 = 0;
  if ( !v2 )
  {
    v3 = a1;
  }
  *((_BYTE *)CDesktopManager::s_pDesktopManagerInstance + 22) = v3;
}
