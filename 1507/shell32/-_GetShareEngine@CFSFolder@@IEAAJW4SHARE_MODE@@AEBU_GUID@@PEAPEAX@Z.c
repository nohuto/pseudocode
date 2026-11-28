/*
 * XREFs of ?_GetShareEngine@CFSFolder@@IEAAJW4SHARE_MODE@@AEBU_GUID@@PEAPEAX@Z @ 0x180402AE8
 * Callers:
 *     ?_GetInplaceSharePermissions@CFSFolder@@IEAAJPEFBU_ITEMID_CHILD@@KPEAPEAUISharePermissionList@@@Z @ 0x18040005C (-_GetInplaceSharePermissions@CFSFolder@@IEAAJPEFBU_ITEMID_CHILD@@KPEAPEAUISharePermissionList@@@.c)
 *     ?_GetSMBSharePermissions@CFSFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEAPEAUISharePermissionList@@@Z @ 0x180402950 (-_GetSMBSharePermissions@CFSFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEAPEAUISharePermissionList@@@Z.c)
 *     ?_GetSharingStatus@CFSFolder@@IEAAJPEAV1@PEAUIShellItem@@PEAW4SHARING_STATUS@@@Z @ 0x180402EA4 (-_GetSharingStatus@CFSFolder@@IEAAJPEAV1@PEAUIShellItem@@PEAW4SHARING_STATUS@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?Get@?$CTItemCacheCtxItemPtr@UIShareEngine@@@CFSFolder@@QEAAJPEAPEAUIShareEngine@@@Z @ 0x1803F4134 (-Get@-$CTItemCacheCtxItemPtr@UIShareEngine@@@CFSFolder@@QEAAJPEAPEAUIShareEngine@@@Z.c)
 *     ?Set@?$CTItemCacheCtxItemPtr@UIShareEngine@@@CFSFolder@@QEAAJPEAUIShareEngine@@@Z @ 0x1803F9340 (-Set@-$CTItemCacheCtxItemPtr@UIShareEngine@@@CFSFolder@@QEAAJPEAUIShareEngine@@@Z.c)
 */

__int64 __fastcall CFSFolder::_GetShareEngine(__int64 a1, int a2, __int64 a3, _QWORD *a4)
{
  __int64 v6; // rbx
  GUID *v7; // rcx
  HRESULT Instance; // esi
  BOOL SecuritySet[2]; // [rsp+30h] [rbp-38h] BYREF

  *a4 = 0LL;
  if ( a2 == 1 )
  {
    v6 = a1 + 376;
    if ( (int)CFSFolder::CTItemCacheCtxItemPtr<IShareEngine>::Get(a1 + 376, SecuritySet) < 0 )
    {
      v7 = &CLSID_InplaceShareEngine;
      goto LABEL_6;
    }
LABEL_8:
    Instance = (***(__int64 (__fastcall ****)(_QWORD, __int64, _QWORD *))SecuritySet)(*(_QWORD *)SecuritySet, a3, a4);
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)SecuritySet + 16LL))(*(_QWORD *)SecuritySet);
    return (unsigned int)Instance;
  }
  v6 = a1 + 400;
  if ( (int)CFSFolder::CTItemCacheCtxItemPtr<IShareEngine>::Get(a1 + 400, SecuritySet) >= 0 )
    goto LABEL_8;
  v7 = &CLSID_SmbShareEngine;
LABEL_6:
  Instance = CoCreateInstance(v7, 0LL, 1u, &GUID_559b1911_d3af_486e_b8bc_242b24df0114, (LPVOID *)SecuritySet);
  if ( Instance >= 0 )
  {
    CFSFolder::CTItemCacheCtxItemPtr<IShareEngine>::Set(v6, *(IUnknown **)SecuritySet);
    goto LABEL_8;
  }
  return (unsigned int)Instance;
}
