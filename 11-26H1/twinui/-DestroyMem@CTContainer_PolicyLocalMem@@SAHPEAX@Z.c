/*
 * XREFs of ?DestroyMem@CTContainer_PolicyLocalMem@@SAHPEAX@Z @ 0x18024D168
 * Callers:
 *     ??1CKeyboardOcclusionMitigation@@EEAA@XZ @ 0x180037BC4 (--1CKeyboardOcclusionMitigation@@EEAA@XZ.c)
 *     ??1CProjectingAppList@@QEAA@XZ @ 0x1802C7988 (--1CProjectingAppList@@QEAA@XZ.c)
 *     ?_DeleteCredential@AccountActionsUI@@CAJPEAUHWND__@@W4ACCOUNT_CMD_TYPE@@PEBG2@Z @ 0x1802EBF20 (-_DeleteCredential@AccountActionsUI@@CAJPEAUHWND__@@W4ACCOUNT_CMD_TYPE@@PEBG2@Z.c)
 *     ?RemoveAll@?$CTSimpleArray@PEAVCQuickLinkInfoPriv@@$0PPPPPPPO@V?$CTPolicyLocalMem@PEAVCQuickLinkInfoPriv@@@@V?$CSimpleArrayStandardCompareHelper@PEAVCQuickLinkInfoPriv@@@@V?$CSimpleArrayStandardMergeHelper@PEAVCQuickLinkInfoPriv@@@@@@QEAAXXZ @ 0x1802F33A8 (-RemoveAll@-$CTSimpleArray@PEAVCQuickLinkInfoPriv@@$0PPPPPPPO@V-$CTPolicyLocalMem@PEAVCQuickLink.c)
 *     ??1ProjectCharmSession@@UEAA@XZ @ 0x1802F9700 (--1ProjectCharmSession@@UEAA@XZ.c)
 *     ?RemoveAll@?$CTSimpleArray@UEnumeratedMiracastDeviceInfo@AvailableMiracastDeviceEnumerator@@$0PPPPPPPO@V?$CTPolicyLocalMem@UEnumeratedMiracastDeviceInfo@AvailableMiracastDeviceEnumerator@@@@V?$CSimpleArrayStandardCompareHelper@UEnumeratedMiracastDeviceInfo@AvailableMiracastDeviceEnumerator@@@@V?$CSimpleArrayStandardMergeHelper@UEnumeratedMiracastDeviceInfo@AvailableMiracastDeviceEnumerator@@@@@@QEAAXXZ @ 0x180301640 (-RemoveAll@-$CTSimpleArray@UEnumeratedMiracastDeviceInfo@AvailableMiracastDeviceEnumerator@@$0PP.c)
 *     ??1?$CLocalMemPtr@U_WNF_KSCAMERA_STREAMSTATE_INFO@@@@QEAA@XZ @ 0x180364E10 (--1-$CLocalMemPtr@U_WNF_KSCAMERA_STREAMSTATE_INFO@@@@QEAA@XZ.c)
 *     ??1?$CSimplePointerArray@U_WNF_KSCAMERA_STREAMSTATE_INFO@@VCTContainer_PolicyLocalMem@@V?$CSimpleArrayStandardCompareHelper@PEAU_WNF_KSCAMERA_STREAMSTATE_INFO@@@@@@QEAA@XZ @ 0x180364E34 (--1-$CSimplePointerArray@U_WNF_KSCAMERA_STREAMSTATE_INFO@@VCTContainer_PolicyLocalMem@@V-$CSimpl.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall CTContainer_PolicyLocalMem::DestroyMem(void *a1)
{
  return LocalFree(a1) == 0LL;
}
