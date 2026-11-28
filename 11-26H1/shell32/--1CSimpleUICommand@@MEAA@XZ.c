/*
 * XREFs of ??1CSimpleUICommand@@MEAA@XZ @ 0x180182858
 * Callers:
 *     ??1CSingleItemSplitDefaultCommand@@EEAA@XZ @ 0x1801826F8 (--1CSingleItemSplitDefaultCommand@@EEAA@XZ.c)
 *     ??_ECSimpleUICommand@@MEAAPEAXI@Z @ 0x180182750 (--_ECSimpleUICommand@@MEAAPEAXI@Z.c)
 *     ??1COpenWithUICommand@@UEAA@XZ @ 0x180245C44 (--1COpenWithUICommand@@UEAA@XZ.c)
 *     ??1CMultiItemsDefaultCommand@@EEAA@XZ @ 0x1802FDE90 (--1CMultiItemsDefaultCommand@@EEAA@XZ.c)
 *     _CSingleItemSplitDefaultCommand::CSingleItemSplitDefaultCommand_::_1_::dtor$0 @ 0x1805CFAFE (_CSingleItemSplitDefaultCommand--CSingleItemSplitDefaultCommand_--_1_--dtor$0.c)
 *     _Create_MultiItemsDefaultCommand_::_1_::dtor$1 @ 0x1805D40CA (_Create_MultiItemsDefaultCommand_--_1_--dtor$1.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18003DB28 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ?Release@CSimpleTaskItem@@QEAAKXZ @ 0x18007431C (-Release@CSimpleTaskItem@@QEAAKXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CSimpleUICommand::~CSimpleUICommand(CSimpleUICommand *this)
{
  *(_QWORD *)this = &CSimpleUICommand::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 2) = &CSimpleUICommand::`vftable'{for `IUICommand2'};
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 4);
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 5);
  CSimpleTaskItem::Release(*((CSimpleTaskItem **)this + 3));
  *(_QWORD *)this = &CObjectWithSite::`vftable';
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 1);
}
