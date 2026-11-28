/*
 * XREFs of ??1?$CLocalMemPtr@U_SECURITY_DESCRIPTOR@@@@QEAA@XZ @ 0x180237E78
 * Callers:
 *     ?GetDiskInformation@@YAJPEAXPEAUDISK_INFORMATION@@@Z @ 0x1801EF4A0 (-GetDiskInformation@@YAJPEAXPEAUDISK_INFORMATION@@@Z.c)
 *     ?MountDiscImage@@YAJPEAUIShellItem@@HPEAK@Z @ 0x180267FDC (-MountDiscImage@@YAJPEAUIShellItem@@HPEAK@Z.c)
 *     ?ProcessFolder@CAutoPlayDirect@@UEAAJPEBG@Z @ 0x180352940 (-ProcessFolder@CAutoPlayDirect@@UEAAJPEBG@Z.c)
 *     ?_ShowInstallDialog@CExecuteOpenSearchDescription@@AEAAJPEBGPEAUILocationDescription@@@Z @ 0x18051ADCC (-_ShowInstallDialog@CExecuteOpenSearchDescription@@AEAAJPEBGPEAUILocationDescription@@@Z.c)
 *     _GetDiskInformation_::_1_::dtor$0 @ 0x1805D15F1 (_GetDiskInformation_--_1_--dtor$0.c)
 *     _MountDiscImage_::_1_::dtor$2 @ 0x1805D2111 (_MountDiscImage_--_1_--dtor$2.c)
 *     _CExecuteOpenSearchDescription::_ShowInstallDialog_::_1_::dtor$2 @ 0x1805D5080 (_CExecuteOpenSearchDescription--_ShowInstallDialog_--_1_--dtor$2.c)
 *     _CAutoPlayDirect::ProcessFolder_::_1_::dtor$1 @ 0x1805D5092 (_CAutoPlayDirect--ProcessFolder_--_1_--dtor$1.c)
 * Callees:
 *     ?DestroyMem@CTContainer_PolicyLocalMem@@SAHPEAX@Z @ 0x1801A5C8C (-DestroyMem@CTContainer_PolicyLocalMem@@SAHPEAX@Z.c)
 */

// Hidden C++ exception states: #wind=1
_BOOL8 __fastcall CLocalMemPtr<_SECURITY_DESCRIPTOR>::~CLocalMemPtr<_SECURITY_DESCRIPTOR>(void **a1)
{
  void *v2; // rcx

  v2 = *a1;
  *a1 = 0LL;
  return CTContainer_PolicyLocalMem::DestroyMem(v2);
}
