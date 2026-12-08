/*
 * XREFs of ??1CACBackgroundJobInitData@@QEAA@XZ
 * Callers:
 *     ??_GCACBackgroundJobInitData@@QEAAPEAXI@Z
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z
 *     ??1?$com_ptr_t@UIFrameTelemetry@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 */

void __fastcall CACBackgroundJobInitData::~CACBackgroundJobInitData(CACBackgroundJobInitData *this)
{
  void *v2; // rcx
  void *v3; // rcx
  void *v4; // rcx

  v2 = (void *)*((_QWORD *)this + 2);
  if ( v2 )
  {
    LocalFree(v2);
  }
  v3 = (void *)*((_QWORD *)this + 6);
  if ( v3 )
  {
    CloseHandle(v3);
  }
  v4 = (void *)*((_QWORD *)this + 7);
  if ( v4 )
  {
    CloseHandle(v4);
  }
  ILFree(*((LPITEMIDLIST *)this + 1));
  SafeRelease<IUpdatableItemSet>((IUnknown *)this + 3);
  SafeRelease<IUpdatableItemSet>((IUnknown *)this + 4);
  wil::com_ptr_t<IFrameTelemetry,wil::err_returncode_policy>::~com_ptr_t<IFrameTelemetry,wil::err_returncode_policy>((_EVENT_DATA_DESCRIPTOR *)((char *)this + 72));
}
