/*
 * XREFs of ?Release@CGetSupportStatusTask@@QEAAKXZ @ 0x1803EE06C
 * Callers:
 *     ??1CManageLibraryDialog@@UEAA@XZ @ 0x1803ED1C8 (--1CManageLibraryDialog@@UEAA@XZ.c)
 *     ?s_UpdateLocationSupportStatus@CGetSupportStatusTask@@SAKPEAX@Z @ 0x1803EE720 (-s_UpdateLocationSupportStatus@CGetSupportStatusTask@@SAKPEAX@Z.c)
 *     ?v_AsyncUpdateSupportStatuses@CManageLibraryDialog@@MEAAJXZ @ 0x1803EEAB0 (-v_AsyncUpdateSupportStatuses@CManageLibraryDialog@@MEAAJXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005D148 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?InternalRelease@?$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800AC5F8 (-InternalRelease@-$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall CGetSupportStatusTask::Release(CGetSupportStatusTask *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this);
  if ( !v2 && this )
  {
    CoTaskMemFree(*((LPVOID *)this + 3));
    Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::InternalRelease((Windows::Internal::ComTaskPool::CThread **)this + 2);
    CZeroInitNew::operator delete(this);
  }
  return v2;
}
