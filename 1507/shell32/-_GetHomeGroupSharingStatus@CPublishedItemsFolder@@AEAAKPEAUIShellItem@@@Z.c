/*
 * XREFs of ?_GetHomeGroupSharingStatus@CPublishedItemsFolder@@AEAAKPEAUIShellItem@@@Z @ 0x1803935BC
 * Callers:
 *     ?v_BindToObject@CPublishedItemsFolder@@EEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x180394640 (-v_BindToObject@CPublishedItemsFolder@@EEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@.c)
 *     ?v_GetDetailsEx@CPublishedItemsFolder@@EEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z @ 0x180394B70 (-v_GetDetailsEx@CPublishedItemsFolder@@EEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARI.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?IsPublishedAlready@@YAJPEAUIUsersFilesDescription@@W4PUBLISHEDITEMTYPE@@PEAUIShellItem@@PEAPEAUIPublishedItemDescription@@@Z @ 0x180362B4C (-IsPublishedAlready@@YAJPEAUIUsersFilesDescription@@W4PUBLISHEDITEMTYPE@@PEAUIShellItem@@PEAPEAU.c)
 *     ?GetUserFilesDescription@CPublishedItemsFolder@@QEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180392028 (-GetUserFilesDescription@CPublishedItemsFolder@@QEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     SHGetUserSidStringFallbackForImpersonation @ 0x180557154 (SHGetUserSidStringFallbackForImpersonation.c)
 *     ?GetConnectedSid@@YAJPEAPEAG@Z @ 0x18057F374 (-GetConnectedSid@@YAJPEAPEAG@Z.c)
 */

__int64 __fastcall CPublishedItemsFolder::_GetHomeGroupSharingStatus(
        CPublishedItemsFolder *this,
        struct IShellItem *a2)
{
  unsigned int v3; // esi
  __int64 v5; // rcx
  const struct _GUID *v6; // rdx
  unsigned int v7; // eax
  unsigned int v8; // r14d
  LPCWCH lpString1; // [rsp+30h] [rbp-40h] BYREF
  LPCWCH v11; // [rsp+38h] [rbp-38h] BYREF
  __int64 v12; // [rsp+40h] [rbp-30h] BYREF
  LPCWCH lpString2; // [rsp+48h] [rbp-28h] BYREF
  void *v14; // [rsp+50h] [rbp-20h] BYREF
  unsigned int v15; // [rsp+58h] [rbp-18h] BYREF

  v3 = 1;
  if ( (int)GetConnectedSid((unsigned __int16 **)&lpString1) >= 0 )
  {
    if ( (int)SHGetUserSidStringFallbackForImpersonation(v5, &v11) >= 0 )
    {
      if ( (int)CPublishedItemsFolder::GetUserFilesDescription(this, v6, &v14) >= 0 )
      {
        if ( (unsigned int)IsPublishedAlready((__int64)v14, 0, a2, 0LL)
          && !(unsigned int)IsPublishedAlready((__int64)v14, 2, a2, &v12) )
        {
          if ( (*(int (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v12 + 56LL))(v12, &v15) >= 0 )
          {
            v7 = v15;
            if ( v15 )
            {
              v3 = 0;
              v8 = 0;
              while ( v8 < v7 )
              {
                if ( (*(int (__fastcall **)(__int64, _QWORD, LPCWCH *))(*(_QWORD *)v12 + 64LL))(v12, v8, &lpString2) >= 0 )
                {
                  if ( CompareStringOrdinal(lpString1, -1, lpString2, -1, 1) != 2
                    && CompareStringOrdinal(v11, -1, lpString2, -1, 1) != 2 )
                  {
                    v3 = 1;
                  }
                  CoTaskMemFree((LPVOID)lpString2);
                }
                ++v8;
                if ( v3 )
                  break;
                v7 = v15;
              }
            }
          }
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
        }
        (*(void (__fastcall **)(void *))(*(_QWORD *)v14 + 16LL))(v14);
      }
      CoTaskMemFree((LPVOID)v11);
    }
    LocalFree((HLOCAL)lpString1);
  }
  return v3;
}
