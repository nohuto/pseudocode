/*
 * XREFs of ??1CSimpleUICommand@@MEAA@XZ
 * Callers:
 *     ??1CMultiItemsDefaultCommand@@EEAA@XZ
 *     ??1COpenWithUICommand@@UEAA@XZ
 *     ??1CSingleItemSplitDefaultCommand@@EEAA@XZ
 *     ??_ECSimpleUICommand@@MEAAPEAXI@Z
 *     _Create_MultiItemsDefaultCommand_::_1_::dtor$1
 *     _CSingleItemSplitDefaultCommand::CSingleItemSplitDefaultCommand_::_1_::dtor$0
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z
 *     ?Release@CSimpleTaskItem@@QEAAKXZ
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
