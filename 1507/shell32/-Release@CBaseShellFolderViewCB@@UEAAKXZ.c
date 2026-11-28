/*
 * XREFs of ?Release@CBaseShellFolderViewCB@@UEAAKXZ @ 0x1800630C0
 * Callers:
 *     ??$SafeRelease@UIShellFolderViewCB@@@@YAXPEAPEAUIShellFolderViewCB@@@Z @ 0x180061624 (--$SafeRelease@UIShellFolderViewCB@@@@YAXPEAPEAUIShellFolderViewCB@@@Z.c)
 *     ?Release@CBaseShellFolderViewCB@@W7EAAKXZ @ 0x180168B00 (-Release@CBaseShellFolderViewCB@@W7EAAKXZ.c)
 *     ?Release@CBaseShellFolderViewCB@@WBA@EAAKXZ @ 0x180168B10 (-Release@CBaseShellFolderViewCB@@WBA@EAAKXZ.c)
 *     ?Release@CBaseShellFolderViewCB@@WBI@EAAKXZ @ 0x180168B20 (-Release@CBaseShellFolderViewCB@@WBI@EAAKXZ.c)
 *     ?Release@CBaseShellFolderViewCB@@WCA@EAAKXZ @ 0x180168B30 (-Release@CBaseShellFolderViewCB@@WCA@EAAKXZ.c)
 *     ?_CreateView@CBriefcase@@AEAAJPEAUHWND__@@PEAPEAUIShellView@@@Z @ 0x1802C9B6C (-_CreateView@CBriefcase@@AEAAJPEAUHWND__@@PEAPEAUIShellView@@@Z.c)
 *     ?Release@CBriefcaseViewCB@@UEAAKXZ @ 0x18039BAF0 (-Release@CBriefcaseViewCB@@UEAAKXZ.c)
 *     ?QueryService@CSharePointView@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x18042C7C0 (-QueryService@CSharePointView@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CBaseShellFolderViewCB::Release(CBaseShellFolderViewCB *this)
{
  unsigned __int32 v1; // esi

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 12);
  if ( !v1 && this )
    (*(void (__fastcall **)(char *, __int64))(*((_QWORD *)this + 4) + 40LL))((char *)this + 32, 1LL);
  return v1;
}
