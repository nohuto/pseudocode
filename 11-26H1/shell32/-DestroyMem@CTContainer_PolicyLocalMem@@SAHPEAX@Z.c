/*
 * XREFs of ?DestroyMem@CTContainer_PolicyLocalMem@@SAHPEAX@Z @ 0x1801A5C8C
 * Callers:
 *     ??1?$CLocalSimpleArray@N$0PPPPPPPO@@@QEAA@XZ @ 0x1801A5B9C (--1-$CLocalSimpleArray@N$0PPPPPPPO@@@QEAA@XZ.c)
 *     ??1CFilterSmoother@@QEAA@XZ @ 0x1801A5C04 (--1CFilterSmoother@@QEAA@XZ.c)
 *     ?_StandardDestroyCB@?$CDPA_Base@GVCTContainer_PolicyLocalMem@@@@CAHPEAGPEAX@Z @ 0x1801A5C70 (-_StandardDestroyCB@-$CDPA_Base@GVCTContainer_PolicyLocalMem@@@@CAHPEAGPEAX@Z.c)
 *     ?RemoveAll@?$CTSimpleArray@UASSOC_ELEMENT@CAssocListBase@@$0PPPPPPPO@V?$CTPolicyLocalMem@UASSOC_ELEMENT@CAssocListBase@@@@V?$CSimpleArrayStandardCompareHelper@UASSOC_ELEMENT@CAssocListBase@@@@V?$CSimpleArrayStandardMergeHelper@UASSOC_ELEMENT@CAssocListBase@@@@@@QEAAXXZ @ 0x180227D20 (-RemoveAll@-$CTSimpleArray@UASSOC_ELEMENT@CAssocListBase@@$0PPPPPPPO@V-$CTPolicyLocalMem@UASSOC_.c)
 *     ??1?$CLocalMemPtr@U_SECURITY_DESCRIPTOR@@@@QEAA@XZ @ 0x180237E78 (--1-$CLocalMemPtr@U_SECURITY_DESCRIPTOR@@@@QEAA@XZ.c)
 *     ?RemoveAll@?$CTSimpleArray@VWeakRef@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyLocalMem@VWeakRef@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@VWeakRef@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@VWeakRef@WRL@Microsoft@@@@@@QEAAXXZ @ 0x180265BC4 (-RemoveAll@-$CTSimpleArray@VWeakRef@WRL@Microsoft@@$0PPPPPPPO@V-$CTPolicyLocalMem@VWeakRef@WRL@M.c)
 *     ?RemoveAll@?$CTSimpleArray@UCollectionChangeArgs@@$0PPPPPPPO@V?$CTPolicyLocalMem@UCollectionChangeArgs@@@@V?$CSimpleArrayStandardCompareHelper@UCollectionChangeArgs@@@@V?$CSimpleArrayStandardMergeHelper@UCollectionChangeArgs@@@@@@QEAAXXZ @ 0x1802939EC (-RemoveAll@-$CTSimpleArray@UCollectionChangeArgs@@$0PPPPPPPO@V-$CTPolicyLocalMem@UCollectionChan.c)
 *     ?Release@?$CRefCountedObject@V?$CLocalSimpleArray@UTranslateResetEvent@@$0PPPPPPPO@@@@@UEAAKXZ @ 0x18037BB60 (-Release@-$CRefCountedObject@V-$CLocalSimpleArray@UTranslateResetEvent@@$0PPPPPPPO@@@@@UEAAKXZ.c)
 *     ??1CBaseOverlayHandler@@MEAA@XZ @ 0x180388418 (--1CBaseOverlayHandler@@MEAA@XZ.c)
 *     ??1?$CSimplePointerArray@GV?$CTPolicyLocalMem@G@@V?$CSimpleArrayStandardCompareHelper@PEAG@@@@QEAA@XZ @ 0x1803E22F8 (--1-$CSimplePointerArray@GV-$CTPolicyLocalMem@G@@V-$CSimpleArrayStandardCompareHelper@PEAG@@@@QE.c)
 *     ?_ShowInstallDialog@CExecuteOpenSearchDescription@@AEAAJPEBGPEAUILocationDescription@@@Z @ 0x18051ADCC (-_ShowInstallDialog@CExecuteOpenSearchDescription@@AEAAJPEBGPEAUILocationDescription@@@Z.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall CTContainer_PolicyLocalMem::DestroyMem(void *a1)
{
  return LocalFree(a1) == 0LL;
}
