/*
 * XREFs of ??1CAutoplayDeviceDataManager@@UEAA@XZ
 * Callers:
 *     ??_GCAutoplayDeviceDataManager@@UEAAPEAXI@Z
 *     _dynamic_atexit_destructor_for__g_AutoplayDeviceDataManager__
 * Callees:
 *     ??1?$CDPA_Base@UNEWOBJECTINFO@@V?$CTContainer_PolicyUnOwned@UNEWOBJECTINFO@@@@@@QEAA@XZ
 *     ?Shutdown@CCritSecDelayInitBase@@QEAAXXZ
 *     DPA_DestroyCallback
 */

void __fastcall CAutoplayDeviceDataManager::~CAutoplayDeviceDataManager(CAutoplayDeviceDataManager *this)
{
  struct _DPA **v2; // rdi
  struct _DPA *v3; // rcx

  v2 = (struct _DPA **)((char *)this + 72);
  *(_QWORD *)this = &CAutoplayDeviceDataManager::`vftable';
  v3 = (struct _DPA *)*((_QWORD *)this + 9);
  if ( v3 )
  {
    DPA_DestroyCallback(v3, DPA_ReleaseCB<CAutoplayDeviceData>, 0LL);
    *v2 = 0LL;
  }
  CDPA_Base<NEWOBJECTINFO,CTContainer_PolicyUnOwned<NEWOBJECTINFO>>::~CDPA_Base<NEWOBJECTINFO,CTContainer_PolicyUnOwned<NEWOBJECTINFO>>(v2);
  CCritSecDelayInitBase::Shutdown((LPCRITICAL_SECTION)((char *)this + 16));
  *((_DWORD *)this + 3) = -1073741823;
}
