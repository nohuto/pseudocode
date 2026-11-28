/*
 * XREFs of ?OnWinEvent@CToolbarBand@@UEAAJPEAUHWND__@@I_K_JPEA_J@Z @ 0x1805378B0
 * Callers:
 *     <none>
 * Callees:
 *     ?_BandInfoChanged@CToolBand@@IEAAJXZ @ 0x18005ED64 (-_BandInfoChanged@CToolBand@@IEAAJXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CToolbarBand::OnWinEvent(HWND *this, HWND a2, int a3, __int64 a4, __int64 a5, __int64 *a6)
{
  if ( a3 == 26 )
  {
    InvalidateRect(*(this - 3), 0LL, 1);
    CToolBand::_BandInfoChanged((CToolBand *)(this - 12));
  }
  else if ( a3 == 78 )
  {
    *a6 = (*((__int64 (__fastcall **)(char *, __int64))*(this - 12) + 6))((char *)this - 96, a5);
  }
  return 0LL;
}
