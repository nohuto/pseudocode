/*
 * XREFs of ?_PruneToUsersProfile@CPublishedUsersFilesDescription@@IEAAXPEAV?$CDPARelease@UIPublishedItemDescription@@V?$CTContainer_PolicyRelease@UIPublishedItemDescription@@@@@@_N@Z @ 0x18045D3D0
 * Callers:
 *     ?Resolve@CPublishedUsersFilesDescription@@UEAAJPEAUHWND__@@PEAH@Z @ 0x18045CC50 (-Resolve@CPublishedUsersFilesDescription@@UEAAJPEAUHWND__@@PEAH@Z.c)
 * Callees:
 *     DPA_DeletePtr @ 0x1800AC1F0 (DPA_DeletePtr.c)
 *     DPA_GetPtr @ 0x1800AD390 (DPA_GetPtr.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     AreItemsEqualByPath @ 0x1804EDB7C (AreItemsEqualByPath.c)
 *     IsLibrary @ 0x1804F5288 (IsLibrary.c)
 */

HRESULT __fastcall CPublishedUsersFilesDescription::_PruneToUsersProfile(__int64 a1, HDPA *a2, char a3)
{
  HRESULT result; // eax
  int v5; // esi
  int v6; // esi
  INT_PTR v7; // r14
  BOOL v8; // r12d
  PVOID Ptr; // r15
  __int64 v11; // [rsp+38h] [rbp-28h] BYREF
  __int64 v12; // [rsp+40h] [rbp-20h] BYREF
  void *v13; // [rsp+48h] [rbp-18h] BYREF
  int v14; // [rsp+50h] [rbp-10h] BYREF

  result = SHGetKnownFolderItem(
             &FOLDERID_Libraries,
             KF_FLAG_NO_ALIAS|KF_FLAG_DONT_VERIFY,
             0LL,
             &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
             &v13);
  if ( result >= 0 )
  {
    if ( *a2 )
      v5 = *(_DWORD *)*a2;
    else
      v5 = 0;
    v6 = v5 - 1;
    if ( v6 >= 0 )
    {
      v7 = v6;
      do
      {
        v8 = 1;
        Ptr = g_pfn_DPA_GetPtr(*a2, v7);
        if ( (*(int (__fastcall **)(PVOID, GUID *, __int64 *))(*(_QWORD *)Ptr + 40LL))(
               Ptr,
               &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
               &v11) < 0 )
          goto LABEL_16;
        if ( (unsigned int)IsLibrary(v11) )
        {
          if ( (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v11 + 32LL))(v11, &v12) >= 0 )
          {
            v8 = AreItemsEqualByPath(v12, v13) == 0;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
          }
        }
        else
        {
          v8 = 0;
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
        if ( v8 || a3 && (*(int (__fastcall **)(PVOID, int *))(*(_QWORD *)Ptr + 56LL))(Ptr, &v14) >= 0 && !v14 )
        {
LABEL_16:
          g_pfn_DPA_DeletePtr(*a2, v6);
          (*(void (__fastcall **)(PVOID))(*(_QWORD *)Ptr + 16LL))(Ptr);
        }
        --v7;
        --v6;
      }
      while ( v6 >= 0 );
    }
    return (*(__int64 (__fastcall **)(void *))(*(_QWORD *)v13 + 16LL))(v13);
  }
  return result;
}
