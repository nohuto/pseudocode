/*
 * XREFs of ??_GCExecuteRunAppFilter@@EEAAPEAXI@Z
 * Callers:
 *     ??_ECExecuteRunAppFilter@@GBA@EAAPEAXI@Z
 *     ?Release@CExecuteRunAppFilter@@UEAAKXZ
 * Callees:
 *     ??1CObjectWithSite@@UEAA@XZ
 *     ??3CZeroInitNew@@SAXPEAX@Z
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
  {
    CZeroInitNew::operator delete(this);
  }
  return this;
}
