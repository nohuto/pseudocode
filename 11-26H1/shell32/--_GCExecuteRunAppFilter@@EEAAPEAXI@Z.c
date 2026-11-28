/*
 * XREFs of ??_GCExecuteRunAppFilter@@EEAAPEAXI@Z @ 0x1805847F0
 * Callers:
 *     ?Release@CExecuteRunAppFilter@@UEAAKXZ @ 0x1801DFD10 (-Release@CExecuteRunAppFilter@@UEAAKXZ.c)
 *     ??_ECExecuteRunAppFilter@@GBA@EAAPEAXI@Z @ 0x1805847E0 (--_ECExecuteRunAppFilter@@GBA@EAAPEAXI@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180016A30 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CObjectWithSite@@UEAA@XZ @ 0x180140AB4 (--1CObjectWithSite@@UEAA@XZ.c)
 */

CExecuteRunAppFilter *__fastcall CExecuteRunAppFilter::`scalar deleting destructor'(
        CExecuteRunAppFilter *this,
        char a2)
{
  CObjectWithSite *v4; // rcx

  *(_QWORD *)this = &CExecuteRunAppFilter::`vftable'{for `IServiceProvider'};
  *((_QWORD *)this + 1) = &CExecuteRunAppFilter::`vftable'{for `ICreatedProcess'};
  v4 = (CExecuteRunAppFilter *)((char *)this + 16);
  *(_QWORD *)v4 = &CExecuteRunAppFilter::`vftable'{for `CObjectWithSite'};
  CObjectWithSite::~CObjectWithSite(v4);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
