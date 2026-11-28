/*
 * XREFs of ??0CConflictDialogDataDecorator@@IEAA@XZ @ 0x18044E160
 * Callers:
 *     ?CreateInstance@CConflictDialogDataDecorator@@SAJPEAUIConflictDialogData@@PEAUIConflictDialogCallback@@PEBVCMappingData@@AEBU_GUID@@PEAPEAX@Z @ 0x18044EEFC (-CreateInstance@CConflictDialogDataDecorator@@SAJPEAUIConflictDialogData@@PEAUIConflictDialogCal.c)
 * Callees:
 *     <none>
 */

CConflictDialogDataDecorator *__fastcall CConflictDialogDataDecorator::CConflictDialogDataDecorator(
        CConflictDialogDataDecorator *this)
{
  *((_QWORD *)this + 2) = &CThreadRefTaker::`vftable';
  SHGetThreadRef((IUnknown **)this + 3);
  *((_DWORD *)this + 8) = 1;
  *(_QWORD *)this = &CConflictDialogDataDecorator::`vftable'{for `IConflictDialogData'};
  *((_QWORD *)this + 1) = &CConflictDialogDataDecorator::`vftable'{for `IConflictDialogDataMode'};
  *((_QWORD *)this + 2) = &CConflictDialogDataDecorator::`vftable'{for `CThreadRefTaker'};
  *((_QWORD *)this + 5) = 0LL;
  *((_QWORD *)this + 6) = 0LL;
  *((_QWORD *)this + 7) = 0LL;
  *((_QWORD *)this + 8) = 0LL;
  return this;
}
