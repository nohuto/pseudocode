/*
 * XREFs of ??$SafeRelease@VCDriveProps@@@@YAXPEAPEAVCDriveProps@@@Z @ 0x180294150
 * Callers:
 *     ?Release@CDrvSizeThreadData@@QEAAJXZ @ 0x180296480 (-Release@CDrvSizeThreadData@@QEAAJXZ.c)
 *     ?_DrvGeneralDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x180296C40 (-_DrvGeneralDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?Release@CContextMenuOnHMENU@@UEAAKXZ @ 0x1804EC9F0 (-Release@CContextMenuOnHMENU@@UEAAKXZ.c)
 */

int __fastcall SafeRelease<CDriveProps>(CContextMenuOnHMENU **a1)
{
  CContextMenuOnHMENU *v1; // rax

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
    LODWORD(v1) = CContextMenuOnHMENU::Release(v1);
  return (int)v1;
}
