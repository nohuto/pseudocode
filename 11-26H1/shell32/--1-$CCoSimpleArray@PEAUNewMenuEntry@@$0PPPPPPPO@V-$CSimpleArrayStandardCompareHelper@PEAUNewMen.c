/*
 * XREFs of ??1?$CCoSimpleArray@PEAUNewMenuEntry@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAUNewMenuEntry@@@@@@QEAA@XZ @ 0x18002EFF0
 * Callers:
 *     _CNewMenu::_InitMenuPopup_::_1_::dtor$2 @ 0x1805CC1A6 (_CNewMenu--_InitMenuPopup_--_1_--dtor$2.c)
 *     _CNewMenu::_GetNewInfoOnInvoke_::_1_::dtor$0 @ 0x1805CC1EE (_CNewMenu--_GetNewInfoOnInvoke_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CCoSimpleArray<NewMenuEntry *,4294967294,CSimpleArrayStandardCompareHelper<NewMenuEntry *>>::~CCoSimpleArray<NewMenuEntry *,4294967294,CSimpleArrayStandardCompareHelper<NewMenuEntry *>>(
        __int64 a1)
{
  return CTSimpleArray<IImeCompatibleChangedSink *,4294967294,CTPolicyCoTaskMem<IImeCompatibleChangedSink *>,CSimpleArrayStandardCompareHelper<IImeCompatibleChangedSink *>,CSimpleArrayStandardMergeHelper<IImeCompatibleChangedSink *>>::RemoveAll(a1);
}
