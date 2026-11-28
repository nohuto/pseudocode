/*
 * XREFs of ?_GetTopViewDescription@CHomeGroupUserGroupedFolder@@AEAAJPEAU_GUID@@PEAPEAUITopViewDescription@@@Z @ 0x180439AEC
 * Callers:
 *     ?GetFolderType@CHomeGroupUserGroupedFolder@@UEAAJPEAU_GUID@@@Z @ 0x180437000 (-GetFolderType@CHomeGroupUserGroupedFolder@@UEAAJPEAU_GUID@@@Z.c)
 *     ?_CreateDefaultAutolistDescription@CHomeGroupUserGroupedFolder@@AEAAJPEAPEAUIAutoListDescription@@@Z @ 0x1804392A8 (-_CreateDefaultAutolistDescription@CHomeGroupUserGroupedFolder@@AEAAJPEAPEAUIAutoListDescription.c)
 * Callees:
 *     SHGetFolderTypeDescription @ 0x180064EE0 (SHGetFolderTypeDescription.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CHomeGroupUserGroupedFolder::_GetTopViewDescription(
        CHomeGroupUserGroupedFolder *this,
        struct _GUID *a2,
        struct ITopViewDescription **a3)
{
  int v5; // ebp
  struct ITopViewDescription *v6; // rdi
  struct ITopViewDescription *v8; // [rsp+20h] [rbp-38h] BYREF
  void *v9; // [rsp+28h] [rbp-30h] BYREF

  if ( a3 )
    *a3 = 0LL;
  if ( a2 )
    *a2 = GUID_NULL;
  v5 = SHGetFolderTypeDescription(
         (struct _GUID *)&FOLDERTYPEID_GenericLibrary,
         &GUID_e2ba9629_b18f_4e3a_aba5_42d879e79c80,
         &v9);
  if ( v5 >= 0 )
  {
    v5 = (*(__int64 (__fastcall **)(void *, GUID *, struct ITopViewDescription **))(*(_QWORD *)v9 + 152LL))(
           v9,
           &GUID_fe812157_522c_46cb_8d53_6efe3dce2c46,
           &v8);
    if ( v5 >= 0 )
    {
      if ( a2 )
        *a2 = FOLDERTYPEID_GenericLibrary;
      if ( a3 )
      {
        v6 = v8;
        *a3 = v8;
        (*(void (__fastcall **)(struct ITopViewDescription *))(*(_QWORD *)v6 + 8LL))(v6);
      }
      (*(void (__fastcall **)(struct ITopViewDescription *))(*(_QWORD *)v8 + 16LL))(v8);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)v9 + 16LL))(v9);
  }
  return (unsigned int)v5;
}
