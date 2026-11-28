/*
 * XREFs of ?v_InvokeCmd@CSearchEverywhereTask@@UEAAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x18030C010
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18003DB28 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ?IUnknown_QueryObject@@YAJPEAUIUnknown@@AEBU_GUID@@1PEAPEAX@Z @ 0x1800FE188 (-IUnknown_QueryObject@@YAJPEAUIUnknown@@AEBU_GUID@@1PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 *     GetSearchText @ 0x18030CEF8 (GetSearchText.c)
 *     _alloca_probe @ 0x1805CB9F0 (_alloca_probe.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CSearchEverywhereTask::v_InvokeCmd(
        CSearchEverywhereTask *this,
        struct IUnknown *a2,
        struct IShellItemArray *a3,
        struct IBindCtx *a4)
{
  HRESULT SearchText; // ebx
  LPVOID ppv; // [rsp+30h] [rbp-D0h] BYREF
  void *v8; // [rsp+38h] [rbp-C8h] BYREF
  void *ppvOut; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v10; // [rsp+48h] [rbp-B8h] BYREF
  LPVOID pv; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v12; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v13; // [rsp+60h] [rbp-A0h] BYREF
  struct IUnknown *v14; // [rsp+68h] [rbp-98h] BYREF
  HWND phwnd; // [rsp+70h] [rbp-90h] BYREF
  SHELLEXECUTEINFOW pExecInfo; // [rsp+80h] [rbp-80h] BYREF
  _BYTE v17[4176]; // [rsp+F0h] [rbp-10h] BYREF

  ppvOut = 0LL;
  SearchText = IUnknown_QueryService(a2, &IID_IFolderView, &GUID_cde725b0_ccc9_4519_917e_325d72fab4ce, &ppvOut);
  if ( SearchText >= 0 )
  {
    v14 = 0LL;
    SearchText = (*(__int64 (__fastcall **)(void *, GUID *, struct IUnknown **))(*(_QWORD *)ppvOut + 40LL))(
                   ppvOut,
                   &GUID_711b2cfd_93d1_422b_bdf4_69be923f2449,
                   &v14);
    if ( SearchText >= 0 )
    {
      v8 = 0LL;
      SearchText = IUnknown_QueryObject(
                     v14,
                     &GUID_c3be0d61_c82a_4abe_bf10_330f84a45c82,
                     &GUID_607c87f7_0696_4558_a368_de5e59cfe456,
                     &v8);
      if ( SearchText >= 0 )
      {
        ppv = 0LL;
        SearchText = CoCreateInstance(
                       &GUID_07398dcf_2e0b_4ece_99dd_56b262db948b,
                       0LL,
                       1u,
                       &GUID_09bc8657_d9b4_4267_a2ba_39e348fb0f4e,
                       &ppv);
        if ( SearchText >= 0 )
        {
          v12 = 0LL;
          (*(void (__fastcall **)(void *, GUID *, __int64 *))(*(_QWORD *)v8 + 176LL))(
            v8,
            &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
            &v12);
          v13 = 0LL;
          (*(void (__fastcall **)(void *, _QWORD, GUID *, __int64 *))(*(_QWORD *)v8 + 168LL))(
            v8,
            0LL,
            &GUID_655d1685_2bfd_4f7f_ad22_5ab61c8d8798,
            &v13);
          SearchText = (*(__int64 (__fastcall **)(LPVOID, __int64, __int64))(*(_QWORD *)ppv + 24LL))(ppv, v13, v12);
          if ( SearchText >= 0 )
          {
            v10 = 0LL;
            if ( (*(int (__fastcall **)(void *, GUID *, __int64 *))(*(_QWORD *)v8 + 160LL))(
                   v8,
                   &GUID_0fc988d4_c935_4b97_a973_46282ea175c8,
                   &v10) >= 0 )
            {
              SearchText = (*(__int64 (__fastcall **)(LPVOID, __int64))(*(_QWORD *)ppv + 32LL))(ppv, v10);
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
            }
            if ( SearchText >= 0 )
            {
              SearchText = GetSearchText(a2, v17);
              if ( SearchText >= 0 )
              {
                SearchText = (*(__int64 (__fastcall **)(LPVOID, _BYTE *))(*(_QWORD *)ppv + 40LL))(ppv, v17);
                if ( SearchText >= 0 )
                {
                  pv = 0LL;
                  SearchText = (*(__int64 (__fastcall **)(LPVOID, const wchar_t *, LPVOID *))(*(_QWORD *)ppv + 72LL))(
                                 ppv,
                                 L"search",
                                 &pv);
                  if ( SearchText >= 0 )
                  {
                    phwnd = 0LL;
                    IUnknown_GetWindow((IUnknown *)ppvOut, &phwnd);
                    memset_0(&pExecInfo, 0, sizeof(pExecInfo));
                    pExecInfo.hwnd = phwnd;
                    pExecInfo.lpFile = (LPCWSTR)pv;
                    pExecInfo.cbSize = 112;
                    pExecInfo.nShow = 1;
                    SearchText = !ShellExecuteExW(&pExecInfo) ? 0x80004005 : 0;
                    CoTaskMemFree(pv);
                  }
                }
              }
            }
          }
          SafeRelease<IUpdatableItemSet>(&v12);
          SafeRelease<IUpdatableItemSet>(&v13);
          (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
        }
        (*(void (__fastcall **)(void *))(*(_QWORD *)v8 + 16LL))(v8);
      }
      ((void (__fastcall *)(struct IUnknown *))v14->lpVtbl->Release)(v14);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  return (unsigned int)SearchText;
}
