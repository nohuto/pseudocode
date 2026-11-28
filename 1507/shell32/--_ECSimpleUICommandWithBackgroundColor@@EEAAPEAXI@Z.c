/*
 * XREFs of ??_ECSimpleUICommandWithBackgroundColor@@EEAAPEAXI@Z @ 0x180237440
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005D148 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CSimpleUICommand@@MEAA@XZ @ 0x18022E510 (--1CSimpleUICommand@@MEAA@XZ.c)
 */

CSimpleUICommandWithBackgroundColor *__fastcall CSimpleUICommandWithBackgroundColor::`vector deleting destructor'(
        CSimpleUICommandWithBackgroundColor *this,
        char a2)
{
  *(_QWORD *)this = &CSimpleUICommandWithBackgroundColor::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 2) = &CSimpleUICommandWithBackgroundColor::`vftable'{for `IUICommand2'};
  *((_QWORD *)this + 8) = &CSimpleUICommandWithBackgroundColor::`vftable';
  CSimpleUICommand::~CSimpleUICommand(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
