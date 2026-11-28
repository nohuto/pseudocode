/*
 * XREFs of DoesTopViewSupportNewFolders @ 0x180061A14
 * Callers:
 *     ?IncludeItems@CDefView@@UEAAJPEAH@Z @ 0x1800135F0 (-IncludeItems@CDefView@@UEAAJPEAH@Z.c)
 *     CanDoNewFolderInFolder @ 0x180061540 (CanDoNewFolderInFolder.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

_BOOL8 __fastcall DoesTopViewSupportNewFolders(__int64 a1)
{
  BOOL v1; // ebp
  __int64 v3; // rax
  BOOL v4[2]; // [rsp+30h] [rbp-38h] BYREF
  _BYTE v5[16]; // [rsp+38h] [rbp-30h] BYREF
  __int64 v6; // [rsp+48h] [rbp-20h]
  __int64 v7; // [rsp+50h] [rbp-18h]

  v1 = 1;
  if ( (*(int (__fastcall **)(__int64, _QWORD, const GUID *, GUID *, BOOL *))(*(_QWORD *)a1 + 24LL))(
         a1,
         0LL,
         &BHID_SFViewObject,
         &GUID_8279feb8_5ca4_45c4_be27_770dcdea1deb,
         v4) >= 0 )
  {
    if ( (*(int (__fastcall **)(_QWORD, _BYTE *))(**(_QWORD **)v4 + 24LL))(*(_QWORD *)v4, v5) >= 0 )
    {
      v3 = TOPVIEWID_ByFolder - v6;
      if ( (_QWORD)TOPVIEWID_ByFolder == v6 )
        v3 = *((_QWORD *)&TOPVIEWID_ByFolder + 1) - v7;
      v1 = v3 == 0;
    }
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v4 + 16LL))(*(_QWORD *)v4);
  }
  return v1;
}
