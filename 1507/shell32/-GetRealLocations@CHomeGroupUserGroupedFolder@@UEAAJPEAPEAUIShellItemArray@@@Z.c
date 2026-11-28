/*
 * XREFs of ?GetRealLocations@CHomeGroupUserGroupedFolder@@UEAAJPEAPEAUIShellItemArray@@@Z @ 0x180437540
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_ConvertIDListType@CHomeGroupUserGroupedFolder@@AEAAJW4FOLDER_ENUM_MODE@@AEBU_GUID@@PEAPEAX@Z @ 0x180438FC0 (-_ConvertIDListType@CHomeGroupUserGroupedFolder@@AEAAJW4FOLDER_ENUM_MODE@@AEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CHomeGroupUserGroupedFolder::GetRealLocations(
        CHomeGroupUserGroupedFolder *this,
        struct IShellItemArray **a2,
        const struct _GUID *a3)
{
  int v4; // esi
  bool v5; // zf
  __int64 v6; // rax
  __int64 *v8; // [rsp+30h] [rbp-30h] BYREF
  void *v9; // [rsp+38h] [rbp-28h] BYREF
  __int64 v10; // [rsp+40h] [rbp-20h] BYREF
  BOOL v11[2]; // [rsp+48h] [rbp-18h] BYREF
  _BYTE v12[8]; // [rsp+50h] [rbp-10h] BYREF

  *a2 = 0LL;
  if ( *((_DWORD *)this + 12) == 1 )
  {
    return (unsigned int)-2147467259;
  }
  else
  {
    v4 = CHomeGroupUserGroupedFolder::_ConvertIDListType(
           (CHomeGroupUserGroupedFolder *)((char *)this - 96),
           FEM_NAVIGATION,
           a3,
           &v9);
    if ( v4 >= 0 )
    {
      v4 = (*(__int64 (__fastcall **)(void *, _QWORD, const GUID *, GUID *, BOOL *))(*(_QWORD *)v9 + 24LL))(
             v9,
             0LL,
             &BHID_EnumItems,
             &GUID_70629033_e363_4a28_a567_0db78006e6d7,
             v11);
      if ( v4 >= 0 )
      {
        v4 = CShellItemArrayAsCollection_CreateInstance(0LL, &GUID_5632b1a4_e38a_400a_928a_d4cd63230295, &v8);
        if ( v4 >= 0 )
        {
          v4 = (*(__int64 (__fastcall **)(__int64 *, void *))(*v8 + 40))(v8, v9);
          if ( v4 >= 0 )
          {
            while ( 1 )
            {
              v5 = (*(unsigned int (__fastcall **)(_QWORD, __int64, __int64 *, _BYTE *))(**(_QWORD **)v11 + 24LL))(
                     *(_QWORD *)v11,
                     1LL,
                     &v10,
                     v12) == 0;
              v6 = *v8;
              if ( !v5 )
                break;
              (*(void (__fastcall **)(__int64 *, __int64))(v6 + 40))(v8, v10);
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
            }
            v4 = (*(__int64 (__fastcall **)(__int64 *, GUID *, struct IShellItemArray **))v6)(
                   v8,
                   &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
                   a2);
          }
          (*(void (__fastcall **)(__int64 *))(*v8 + 16))(v8);
        }
        (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v11 + 16LL))(*(_QWORD *)v11);
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)v9 + 16LL))(v9);
    }
  }
  return (unsigned int)v4;
}
