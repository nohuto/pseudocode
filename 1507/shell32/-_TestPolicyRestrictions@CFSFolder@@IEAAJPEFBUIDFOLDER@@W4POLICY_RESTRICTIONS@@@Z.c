/*
 * XREFs of ?_TestPolicyRestrictions@CFSFolder@@IEAAJPEFBUIDFOLDER@@W4POLICY_RESTRICTIONS@@@Z @ 0x180406528
 * Callers:
 *     ?_BindHandler@CFSFolder@@IEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x1803FA500 (-_BindHandler@CFSFolder@@IEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@PEAUIBindCtx@@AEBU_GUID@@PEAPE.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_IsNetFolder@CFSFolder@@IEAAHXZ @ 0x180404CEC (-_IsNetFolder@CFSFolder@@IEAAHXZ.c)
 *     ?_RequiresEncryptionUI@CFSFolder@@IEAAHPEFBUIDFOLDER@@@Z @ 0x180405C9C (-_RequiresEncryptionUI@CFSFolder@@IEAAHPEFBUIDFOLDER@@@Z.c)
 */

__int64 __fastcall CFSFolder::_TestPolicyRestrictions(CFSFolder *a1, const struct IDFOLDER *a2, char a3)
{
  unsigned int v3; // esi

  v3 = 0;
  if ( (a3 & 1) != 0
    && (*(unsigned int (__fastcall **)(_QWORD *, const struct IDFOLDER *))(*((_QWORD *)a1 + 39) + 112LL))(
         (_QWORD *)a1 + 39,
         a2)
    || (a3 & 2) != 0
    && (unsigned int)SHWindowsPolicy(&POLID_DisableThumbnailsOnNetworkFolders)
    && (unsigned int)CFSFolder::_IsNetFolder(a1) )
  {
    return (unsigned int)-2147020592;
  }
  else if ( (a3 & 4) != 0 && (unsigned int)CFSFolder::_RequiresEncryptionUI(a1, a2) )
  {
    return (unsigned int)-2147024891;
  }
  return v3;
}
