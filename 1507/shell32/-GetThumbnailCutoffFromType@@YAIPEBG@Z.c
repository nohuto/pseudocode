/*
 * XREFs of ?GetThumbnailCutoffFromType@@YAIPEBG@Z @ 0x18043A0B4
 * Callers:
 *     ?_AddItemImage@CItemThumbnail@@AEAAJPEAUIShellFolder@@PEBUCHILDID_AND_ITEM@1@@Z @ 0x1802AEBF8 (-_AddItemImage@CItemThumbnail@@AEAAJPEAUIShellFolder@@PEBUCHILDID_AND_ITEM@1@@Z.c)
 * Callees:
 *     AssocCreateForFile @ 0x18002ED74 (AssocCreateForFile.c)
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800322C4 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?_SetFileClassInt@@YAXPEBGHH@Z @ 0x1800AFF44 (-_SetFileClassInt@@YAXPEBGHH@Z.c)
 *     ?_LookupFileClassInt@@YAHPEBGH@Z @ 0x1800B00F0 (-_LookupFileClassInt@@YAHPEBGH@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall GetThumbnailCutoffFromType(LPCWSTR psz)
{
  unsigned int v2; // ebx
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // r8
  __int64 v6; // rax
  unsigned int v8; // [rsp+30h] [rbp-28h] BYREF
  int v9; // [rsp+34h] [rbp-24h] BYREF
  __int64 v10; // [rsp+38h] [rbp-20h] BYREF

  v2 = _LookupFileClassInt(psz, 3);
  if ( !v2 )
  {
    v10 = 0LL;
    if ( (int)AssocCreateForFile(psz, 16, (__int64)&GUID_c46ca590_3c3f_11d2_bee6_0000f805ca57, &v10) < 0
      || (v9 = 4,
          (*(int (__fastcall **)(__int64, _QWORD, __int64, const wchar_t *, unsigned int *, int *))(*(_QWORD *)v10 + 48LL))(
            v10,
            0LL,
            6LL,
            L"ThumbnailCutoff",
            &v8,
            &v9) < 0)
      || v8 > 4
      || (v6 = Global_WindowsStorage_Untyped_rgshil(v4, v3, v5), (v2 = *(_DWORD *)(v6 + 8LL * v8 + 40)) == 0) )
    {
      v2 = 20;
    }
    _SetFileClassInt(psz, 3, v2);
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v10);
  }
  return v2;
}
