/*
 * XREFs of ??_GCLibrarySimpleRibbonCommand@@EEAAPEAXI@Z @ 0x1804C69D0
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005D148 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CLibrarySimpleRibbonCommand@@EEAA@XZ @ 0x1804C68C8 (--1CLibrarySimpleRibbonCommand@@EEAA@XZ.c)
 */

CLibrarySimpleRibbonCommand *__fastcall CLibrarySimpleRibbonCommand::`scalar deleting destructor'(
        CLibrarySimpleRibbonCommand *this,
        char a2)
{
  CLibrarySimpleRibbonCommand::~CLibrarySimpleRibbonCommand(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
