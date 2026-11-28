/*
 * XREFs of ??1CCoArrayOfStrings@@QEAA@XZ @ 0x180071BE8
 * Callers:
 *     ??1CDefFolderMenu@@EEAA@XZ @ 0x18007206C (--1CDefFolderMenu@@EEAA@XZ.c)
 *     _CDefFolderMenu::SetInvokeVerbs_::_1_::dtor$0 @ 0x1805CC758 (_CDefFolderMenu--SetInvokeVerbs_--_1_--dtor$0.c)
 *     _CDefFolderMenu::CDefFolderMenu_::_1_::dtor$2 @ 0x1805CD5F2 (_CDefFolderMenu--CDefFolderMenu_--_1_--dtor$2.c)
 * Callees:
 *     ?RemoveAll@CCoArrayOfStrings@@QEAAXXZ @ 0x180193598 (-RemoveAll@CCoArrayOfStrings@@QEAAXXZ.c)
 */

void __fastcall CCoArrayOfStrings::~CCoArrayOfStrings(CCoArrayOfStrings *this)
{
  CCoArrayOfStrings::RemoveAll(this);
  CTSimpleArray<IImeCompatibleChangedSink *,4294967294,CTPolicyCoTaskMem<IImeCompatibleChangedSink *>,CSimpleArrayStandardCompareHelper<IImeCompatibleChangedSink *>,CSimpleArrayStandardMergeHelper<IImeCompatibleChangedSink *>>::RemoveAll((__int64)this);
}
