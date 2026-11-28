/*
 * XREFs of ?OnLauncherSettingsChanged@CTileModel@@UEAAXXZ @ 0x1802B55D0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?Refresh@CGroupShaper@GridGrouping@@QEAAJXZ @ 0x1802BA13C (-Refresh@CGroupShaper@GridGrouping@@QEAAJXZ.c)
 */

void __fastcall CTileModel::OnLauncherSettingsChanged(GridGrouping::CGroupShaper **this)
{
  GridGrouping::CGroupShaper::Refresh(this[13]);
  if ( *((_BYTE *)this + 226) )
  {
    (*(void (__fastcall **)(GridGrouping::CGroupShaper *))(*(_QWORD *)this[10] + 192LL))(this[10]);
    (*(void (__fastcall **)(GridGrouping::CGroupShaper *))(*(_QWORD *)this[10] + 152LL))(this[10]);
  }
}
