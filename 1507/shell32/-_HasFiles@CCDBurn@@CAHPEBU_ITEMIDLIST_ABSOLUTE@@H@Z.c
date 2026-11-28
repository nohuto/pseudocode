/*
 * XREFs of ?_HasFiles@CCDBurn@@CAHPEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x1801FB388
 * Callers:
 *     ?_DiscHasFiles@CCDBurn@@AEAAHXZ @ 0x1801F6F88 (-_DiscHasFiles@CCDBurn@@AEAAHXZ.c)
 *     ?_DoDrop@CCDBurn@@AEAAJPEAUIDataObject@@H@Z @ 0x1801F712C (-_DoDrop@CCDBurn@@AEAAJPEAUIDataObject@@H@Z.c)
 *     ?_StagingAreaHasFiles@CCDBurn@@CAHPEBG@Z @ 0x1801FE6B8 (-_StagingAreaHasFiles@CCDBurn@@CAHPEBG@Z.c)
 * Callees:
 *     SHBindToObject @ 0x1800C9360 (SHBindToObject.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     BindCtx_AddSkipBindCtx @ 0x18057E6D8 (BindCtx_AddSkipBindCtx.c)
 */

__int64 __fastcall CCDBurn::_HasFiles(LPCITEMIDLIST pidl, int a2)
{
  unsigned int v4; // esi
  int v5; // ebx
  BOOL v7[2]; // [rsp+30h] [rbp-39h] BYREF
  BOOL SecuritySet[2]; // [rsp+38h] [rbp-31h] BYREF
  IBindCtx *pbc; // [rsp+40h] [rbp-29h] BYREF
  LPCWCH lpString1[10]; // [rsp+50h] [rbp-19h] BYREF

  v4 = 0;
  if ( (int)BindCtx_AddSkipBindCtx(pidl, &CLSID_CDBurn, &pbc) >= 0 )
  {
    if ( SHBindToObject(0LL, pidl, pbc, &GUID_0000000b_0000_0000_c000_000000000046, (void **)SecuritySet) >= 0 )
    {
      if ( (*(int (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD, BOOL *))(**(_QWORD **)SecuritySet + 88LL))(
             *(_QWORD *)SecuritySet,
             0LL,
             0LL,
             0LL,
             v7) >= 0 )
      {
        if ( !(*(unsigned int (__fastcall **)(_QWORD, __int64, LPCWCH *, _QWORD))(**(_QWORD **)v7 + 24LL))(
                *(_QWORD *)v7,
                1LL,
                lpString1,
                0LL) )
        {
          v5 = 0;
          v4 = 1;
          if ( a2 )
            LOBYTE(v5) = CompareStringOrdinal(lpString1[0], -1, L"desktop.ini", -1, 1) == 2;
          CoTaskMemFree((LPVOID)lpString1[0]);
          if ( v5 )
          {
            if ( (*(unsigned int (__fastcall **)(_QWORD, __int64, LPCWCH *, _QWORD))(**(_QWORD **)v7 + 24LL))(
                   *(_QWORD *)v7,
                   1LL,
                   lpString1,
                   0LL) )
            {
              v4 = 0;
            }
            else
            {
              CoTaskMemFree((LPVOID)lpString1[0]);
            }
          }
        }
        (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v7 + 16LL))(*(_QWORD *)v7);
      }
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)SecuritySet + 16LL))(*(_QWORD *)SecuritySet);
    }
    ((void (__fastcall *)(IBindCtx *))pbc->lpVtbl->Release)(pbc);
  }
  return v4;
}
