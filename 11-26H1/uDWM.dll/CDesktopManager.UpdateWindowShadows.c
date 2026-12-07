/*
 * XREFs of ?UpdateWindowShadows@CDesktopManager@@QEAAXXZ
 * Callers:
 *     ??0CDesktopManager@@AEAA@XZ
 *     ?UpdateRemotingMode@CDesktopManager@@AEAA_NXZ
 *     ?UpdateSettings@CDesktopManager@@QEAAJPEAK@Z
 * Callees:
 *     <none>
 */

void __fastcall CDesktopManager::UpdateWindowShadows(CDesktopManager *this)
{
  if ( *((int *)this + 8) > 2 )
  {
    *((_BYTE *)this + 17) = 0;
  }
  else
  {
    SystemParametersInfoW(0x1024u, 0, (char *)this + 17, 0);
  }
}
