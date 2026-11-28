/*
 * XREFs of ??_GCExeDropTarget@@EEAAPEAXI@Z @ 0x1802B5FF0
 * Callers:
 *     ??_ECExeDropTarget@@GBA@EAAPEAXI@Z @ 0x1801695E0 (--_ECExeDropTarget@@GBA@EAAPEAXI@Z.c)
 *     ?Release@CExeDropTarget@@UEAAKXZ @ 0x1802B6490 (-Release@CExeDropTarget@@UEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005D148 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??$SafeRelease@UIDataObject@@@@YAXPEAPEAUIDataObject@@@Z @ 0x180089DCC (--$SafeRelease@UIDataObject@@@@YAXPEAPEAUIDataObject@@@Z.c)
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z @ 0x1800C4BE4 (--$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z.c)
 */

CExeDropTarget *__fastcall CExeDropTarget::`scalar deleting destructor'(CExeDropTarget *this, char a2)
{
  *(_QWORD *)this = &CExeDropTarget::`vftable'{for `IDropTarget'};
  *((_QWORD *)this + 1) = &CExeDropTarget::`vftable'{for `IPersistFile'};
  *((_QWORD *)this + 2) = &CExeDropTarget::`vftable'{for `CObjectWithSite'};
  SafeRelease<IDataObject>((CIDLDataObj **)this + 71);
  *((_QWORD *)this + 2) = &CObjectWithSite::`vftable';
  SafeRelease<IUnknown>((ElementWrapper **)this + 3);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
