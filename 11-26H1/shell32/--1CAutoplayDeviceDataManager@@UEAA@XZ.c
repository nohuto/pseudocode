/*
 * XREFs of ??1CAutoplayDeviceDataManager@@UEAA@XZ @ 0x18001CD74
 * Callers:
 *     _dynamic_atexit_destructor_for__g_AutoplayDeviceDataManager__ @ 0x18001CD60 (_dynamic_atexit_destructor_for__g_AutoplayDeviceDataManager__.c)
 *     ??_GCAutoplayDeviceDataManager@@UEAAPEAXI@Z @ 0x1803E1E50 (--_GCAutoplayDeviceDataManager@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?Shutdown@CCritSecDelayInitBase@@QEAAXXZ @ 0x18001D094 (-Shutdown@CCritSecDelayInitBase@@QEAAXXZ.c)
 *     ??1?$CDPA_Base@UNEWOBJECTINFO@@V?$CTContainer_PolicyUnOwned@UNEWOBJECTINFO@@@@@@QEAA@XZ @ 0x18001D104 (--1-$CDPA_Base@UNEWOBJECTINFO@@V-$CTContainer_PolicyUnOwned@UNEWOBJECTINFO@@@@@@QEAA@XZ.c)
 *     DPA_DestroyCallback @ 0x180077D20 (DPA_DestroyCallback.c)
 */

void __fastcall CAutoplayDeviceDataManager::~CAutoplayDeviceDataManager(CAutoplayDeviceDataManager *this)
{
  _QWORD *v2; // rdi
  struct _DPA *v3; // rcx

  v2 = (_QWORD *)((char *)this + 72);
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
