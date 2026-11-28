/*
 * XREFs of ?_UpdateRelatedFolderTypes@CTopViewDescription@@AEAAXXZ @ 0x180206C50
 * Callers:
 *     ?ClearUserSettings@CTopViewDescription@@UEAAJXZ @ 0x180204750 (-ClearUserSettings@CTopViewDescription@@UEAAJXZ.c)
 *     ?_WriteBack@CTopViewDescription@@AEAAJH@Z @ 0x180206D70 (-_WriteBack@CTopViewDescription@@AEAAJH@Z.c)
 * Callees:
 *     SHGetFolderTypeDescription @ 0x180064EE0 (SHGetFolderTypeDescription.c)
 *     DSA_GetItemPtr @ 0x1800A8CB0 (DSA_GetItemPtr.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

void __fastcall CTopViewDescription::_UpdateRelatedFolderTypes(CTopViewDescription *this)
{
  int i; // esi
  _DWORD *v3; // rax
  struct _GUID *ItemPtr; // rax
  void *v5; // [rsp+20h] [rbp-38h] BYREF
  void *v6; // [rsp+28h] [rbp-30h] BYREF

  AcquireSRWLockShared((PSRWLOCK)this + 4);
  if ( (int)SHGetFolderTypeDescription(
              (struct _GUID *)((char *)this + 40),
              &GUID_cd17328b_e4ef_4215_a92d_62a914658f82,
              &v5) >= 0 )
  {
    (*(void (__fastcall **)(void *))(*(_QWORD *)v5 + 24LL))(v5);
    (*(void (__fastcall **)(void *))(*(_QWORD *)v5 + 16LL))(v5);
  }
  for ( i = 0; ; ++i )
  {
    v3 = (_DWORD *)*((_QWORD *)this + 160);
    if ( v3 )
      LODWORD(v3) = *v3;
    if ( i >= (int)v3 )
      break;
    ItemPtr = (struct _GUID *)g_pfn_DSA_GetItemPtr(*((HDSA *)this + 160), i);
    if ( (int)SHGetFolderTypeDescription(ItemPtr, &GUID_cd17328b_e4ef_4215_a92d_62a914658f82, &v6) >= 0 )
    {
      (*(void (__fastcall **)(void *))(*(_QWORD *)v6 + 24LL))(v6);
      (*(void (__fastcall **)(void *))(*(_QWORD *)v6 + 16LL))(v6);
    }
  }
  ReleaseSRWLockShared((PSRWLOCK)this + 4);
}
