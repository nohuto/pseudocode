/*
 * XREFs of ?v_InvokeCmd@CSearchEverywhereTask@@UEAAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x18023EEE0
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x180031318 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18005D0E0 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     IUnknown_QueryObject @ 0x180068FB8 (IUnknown_QueryObject.c)
 *     ShellExecuteExW @ 0x1800B5780 (ShellExecuteExW.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 *     _alloca_probe @ 0x1801659B0 (_alloca_probe.c)
 *     GetSearchText @ 0x18023FF8C (GetSearchText.c)
 */

__int64 __fastcall CSearchEverywhereTask::v_InvokeCmd(
        CSearchEverywhereTask *this,
        struct IUnknown *a2,
        struct IShellItemArray *a3,
        struct IBindCtx *a4)
{
  signed int Instance; // esi
  BOOL SecuritySet[2]; // [rsp+30h] [rbp-D0h] BYREF
  void *v8; // [rsp+38h] [rbp-C8h] BYREF
  void *ppvOut; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v10; // [rsp+48h] [rbp-B8h] BYREF
  CDefView *v11; // [rsp+50h] [rbp-B0h] BYREF
  LPVOID pv; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v13; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v14; // [rsp+68h] [rbp-98h] BYREF
  HWND phwnd; // [rsp+70h] [rbp-90h] BYREF
  SHELLEXECUTEINFOW pExecInfo; // [rsp+80h] [rbp-80h] BYREF
  _BYTE v17[4176]; // [rsp+F0h] [rbp-10h] BYREF

  Instance = IUnknown_QueryService(a2, &IID_IFolderView, &GUID_cde725b0_ccc9_4519_917e_325d72fab4ce, &ppvOut);
  if ( Instance >= 0 )
  {
    Instance = (*(__int64 (__fastcall **)(void *, GUID *, CDefView **))(*(_QWORD *)ppvOut + 40LL))(
                 ppvOut,
                 &GUID_711b2cfd_93d1_422b_bdf4_69be923f2449,
                 &v11);
    if ( Instance >= 0 )
    {
      Instance = IUnknown_QueryObject(
                   v11,
                   (const struct _GUID *)&OID_ListDescription,
                   &GUID_607c87f7_0696_4558_a368_de5e59cfe456,
                   &v8);
      if ( Instance >= 0 )
      {
        Instance = CoCreateInstance(
                     &CLSID_SearchProtocolUrl,
                     0LL,
                     1u,
                     &GUID_09bc8657_d9b4_4267_a2ba_39e348fb0f4e,
                     (LPVOID *)SecuritySet);
        if ( Instance >= 0 )
        {
          (*(void (__fastcall **)(void *, GUID *, __int64 *))(*(_QWORD *)v8 + 176LL))(
            v8,
            &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
            &v10);
          (*(void (__fastcall **)(void *, _QWORD, GUID *, __int64 *))(*(_QWORD *)v8 + 168LL))(
            v8,
            0LL,
            &GUID_655d1685_2bfd_4f7f_ad22_5ab61c8d8798,
            &v13);
          Instance = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64))(**(_QWORD **)SecuritySet + 24LL))(
                       *(_QWORD *)SecuritySet,
                       v13,
                       v10);
          if ( Instance >= 0 )
          {
            if ( (*(int (__fastcall **)(void *, GUID *, __int64 *))(*(_QWORD *)v8 + 160LL))(
                   v8,
                   &GUID_0fc988d4_c935_4b97_a973_46282ea175c8,
                   &v14) >= 0 )
            {
              Instance = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)SecuritySet + 32LL))(
                           *(_QWORD *)SecuritySet,
                           v14);
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
            }
            if ( Instance >= 0 )
            {
              Instance = GetSearchText(a2, v17);
              if ( Instance >= 0 )
              {
                Instance = (*(__int64 (__fastcall **)(_QWORD, _BYTE *))(**(_QWORD **)SecuritySet + 40LL))(
                             *(_QWORD *)SecuritySet,
                             v17);
                if ( Instance >= 0 )
                {
                  Instance = (*(__int64 (__fastcall **)(_QWORD, const wchar_t *, LPVOID *))(**(_QWORD **)SecuritySet
                                                                                          + 72LL))(
                               *(_QWORD *)SecuritySet,
                               L"search",
                               &pv);
                  if ( Instance >= 0 )
                  {
                    IUnknown_GetWindow((IUnknown *)ppvOut, &phwnd);
                    memset_0(&pExecInfo.fMask, 0, 0x6CuLL);
                    pExecInfo.hwnd = phwnd;
                    pExecInfo.lpFile = (LPCWSTR)pv;
                    pExecInfo.cbSize = 112;
                    pExecInfo.nShow = 1;
                    Instance = !ShellExecuteExW(&pExecInfo) ? 0x80004005 : 0;
                    CoTaskMemFree(pv);
                  }
                }
              }
            }
          }
          SafeRelease<IShellItemArray>(&v10);
          SafeRelease<IUpdatableItemSet>(&v13);
          (*(void (__fastcall **)(_QWORD))(**(_QWORD **)SecuritySet + 16LL))(*(_QWORD *)SecuritySet);
        }
        (*(void (__fastcall **)(void *))(*(_QWORD *)v8 + 16LL))(v8);
      }
      (*(void (__fastcall **)(CDefView *))(*(_QWORD *)v11 + 16LL))(v11);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  return (unsigned int)Instance;
}
