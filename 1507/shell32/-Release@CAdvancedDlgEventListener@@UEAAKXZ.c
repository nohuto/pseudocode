/*
 * XREFs of ?Release@CAdvancedDlgEventListener@@UEAAKXZ @ 0x1804342E0
 * Callers:
 *     ?CreateViewObject@CBitBucket@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x1800F1420 (-CreateViewObject@CBitBucket@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?Release@CAdvancedDlgEventListener@@W7EAAKXZ @ 0x180168D90 (-Release@CAdvancedDlgEventListener@@W7EAAKXZ.c)
 *     ?CUsersLibrariesDropTarget_CreateInstance@@YAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x1802A0DD0 (-CUsersLibrariesDropTarget_CreateInstance@@YAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z.c)
 *     CLibraryDropTarget_CreateInstance @ 0x1804D3AC8 (CLibraryDropTarget_CreateInstance.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CAdvancedDlgEventListener::Release(CAdvancedDlgEventListener *this)
{
  unsigned __int32 v1; // esi

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 6);
  if ( !v1 && this )
    (*(void (__fastcall **)(char *, __int64))(*((_QWORD *)this + 1) + 40LL))((char *)this + 8, 1LL);
  return v1;
}
