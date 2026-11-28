/*
 * XREFs of ?_EnsureBriefcaseStorage@CBriefcase@@AEAAJPEAUHWND__@@@Z @ 0x1802C9C68
 * Callers:
 *     ?GetDetailsEx@CBriefcase@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z @ 0x1802C8730 (-GetDetailsEx@CBriefcase@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z.c)
 *     ?Init@CBriefcaseViewCB@@QEAAJPEAUHWND__@@@Z @ 0x1802C8D54 (-Init@CBriefcaseViewCB@@QEAAJPEAUHWND__@@@Z.c)
 *     ?s_CreateInstance@CBriefcasePropertyStore@@SAJPEAVCBriefcase@@PEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x1802CA054 (-s_CreateInstance@CBriefcasePropertyStore@@SAJPEAVCBriefcase@@PEFBU_ITEMID_CHILD@@AEBU_GUID@@PEA.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     CreateBrfStgFromIDList @ 0x1802CA32C (CreateBrfStgFromIDList.c)
 */

__int64 __fastcall CBriefcase::_EnsureBriefcaseStorage(CBriefcase *this, HWND a2)
{
  _RTL_CRITICAL_SECTION *v2; // rbp
  unsigned int BrfStgFromIDList; // edi
  __int64 v6; // rsi

  v2 = (_RTL_CRITICAL_SECTION *)((char *)this + 928);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 928));
  BrfStgFromIDList = 0;
  v6 = *((_QWORD *)this + 121);
  if ( v6 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 8LL))(v6);
  else
    BrfStgFromIDList = CreateBrfStgFromIDList(*((_QWORD *)this + 54), a2, (char *)this + 968);
  LeaveCriticalSection(v2);
  return BrfStgFromIDList;
}
