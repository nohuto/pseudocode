/*
 * XREFs of ?_IsAnimationNeeded@CAccent@@IEAA_NXZ
 * Callers:
 *     ?StartTransition@CAccent@@QEAAJXZ
 * Callees:
 *     ?_AnyTransparentBackground@CAccent@@IEBA_NXZ
 *     ?CheckAnyPreference@CDesktopManager@@SA_NK@Z
 *     ?IsWindowAnimationEnabled@CDesktopManager@@SA_NXZ
 */

char __fastcall CAccent::_IsAnimationNeeded(CAccent *this)
{
  char v2; // cl
  int v4; // r8d

  if ( !CDesktopManager::IsWindowAnimationEnabled() )
  {
    return 0;
  }
  if ( (unsigned __int8)CDesktopManager::CheckAnyPreference(0x10u) )
  {
    return 0;
  }
  if ( !*((_DWORD *)this + 53) )
  {
    return 0;
  }
  if ( CAccent::_AnyTransparentBackground(this) )
  {
    return 0;
  }
  v2 = 1;
  if ( v4 == 2 || (unsigned int)(v4 - 3) <= 2 )
  {
    return 0;
  }
  return v2;
}
