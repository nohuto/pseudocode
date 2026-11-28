/*
 * XREFs of ??1CSimpleUICommand@@MEAA@XZ @ 0x18022E510
 * Callers:
 *     ??_ECSimpleUICommand@@MEAAPEAXI@Z @ 0x18022E570 (--_ECSimpleUICommand@@MEAAPEAXI@Z.c)
 *     ??_ECMultiItemsDefaultCommand@@EEAAPEAXI@Z @ 0x180237270 (--_ECMultiItemsDefaultCommand@@EEAAPEAXI@Z.c)
 *     ??_ECSimpleUICommandWithBackgroundColor@@EEAAPEAXI@Z @ 0x180237440 (--_ECSimpleUICommandWithBackgroundColor@@EEAAPEAXI@Z.c)
 *     ??_ECSingleItemSplitDefaultCommand@@EEAAPEAXI@Z @ 0x1802374A0 (--_ECSingleItemSplitDefaultCommand@@EEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIShellFolder3@@@@YAXPEAPEAUIShellFolder3@@@Z @ 0x18005D11C (--$SafeRelease@UIShellFolder3@@@@YAXPEAPEAUIShellFolder3@@@Z.c)
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z @ 0x1800C4BE4 (--$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z.c)
 *     ?Release@CSimpleTaskItem@@QEAAKXZ @ 0x18022EDD0 (-Release@CSimpleTaskItem@@QEAAKXZ.c)
 */

void __fastcall CSimpleUICommand::~CSimpleUICommand(CSimpleUICommand *this)
{
  *(_QWORD *)this = &CSimpleUICommand::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 2) = &CSimpleUICommand::`vftable'{for `IUICommand2'};
  SafeRelease<IUnknown>((ElementWrapper **)this + 3);
  SafeRelease<IShellFolder3>((__int64 *)this + 4);
  CSimpleTaskItem::Release(*((CSimpleTaskItem **)this + 6));
  *(_QWORD *)this = &CObjectWithSite::`vftable';
  SafeRelease<IUnknown>((ElementWrapper **)this + 1);
}
