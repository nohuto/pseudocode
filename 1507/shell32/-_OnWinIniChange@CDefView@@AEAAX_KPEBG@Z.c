/*
 * XREFs of ?_OnWinIniChange@CDefView@@AEAAX_KPEBG@Z @ 0x180084654
 * Callers:
 *     ?WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x180083C80 (-WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x180031318 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x180031E40 (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18004AC50 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?_SetTextFilter@CDefView@@AEAAJPEBG0W4SET_TEXT_FILTER_FLAGS@@@Z @ 0x180081054 (-_SetTextFilter@CDefView@@AEAAJPEBG0W4SET_TEXT_FILTER_FLAGS@@@Z.c)
 *     ?_ApplySettings@CDefView@@AEAAXHH@Z @ 0x180082A90 (-_ApplySettings@CDefView@@AEAAXHH@Z.c)
 *     ?_OnWinIniChangeDesktop@CDefView@@AEAAX_KPEBG@Z @ 0x18008473C (-_OnWinIniChangeDesktop@CDefView@@AEAAX_KPEBG@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_RefreshView@CDefView@@AEAAJW4UPDATE_FLAGS@@@Z @ 0x18012FFF4 (-_RefreshView@CDefView@@AEAAJW4UPDATE_FLAGS@@@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_SearchOnTextFilter@CDefView@@AEAAJXZ @ 0x180288448 (-_SearchOnTextFilter@CDefView@@AEAAJXZ.c)
 *     GetScopeFromSearch @ 0x1804F6C58 (GetScopeFromSearch.c)
 */

void __fastcall CDefView::_OnWinIniChange(CDefView *this, unsigned __int64 a2, const unsigned __int16 *a3)
{
  __int64 v6; // rdx
  __int64 v7; // rcx
  const WCHAR *v8; // r8
  unsigned __int64 v9; // rbx
  unsigned __int64 v10; // r9
  __int64 v11; // rdx
  __int64 v12; // rcx
  const WCHAR *v13; // r8
  int v14; // eax
  __int64 v15; // [rsp+20h] [rbp-58h]
  __int64 v16; // [rsp+20h] [rbp-58h]
  LPVOID v17; // [rsp+30h] [rbp-48h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-40h] BYREF
  void (__fastcall ***v19)(_QWORD, GUID *, char *); // [rsp+40h] [rbp-38h] BYREF

  if ( a3 )
  {
    if ( !StrCmpICW(a3, L"VisualEffects")
      || !StrCmpICW(a3, L"ShellState")
      || !StrCmpICW(a3, L"ShowRecent")
      || !StrCmpICW(a3, L"ShowFrequent") )
    {
      CDefView::_RefreshView(this, 0LL);
    }
    if ( !StrCmpICW(a3, L"SearchOptions") )
    {
      CDefView::_ApplySettings(this, 0, 0);
      if ( *((_QWORD *)this + 133) )
      {
        v19 = 0LL;
        if ( (int)GetScopeFromSearch(*((_QWORD *)this + 90), &v19) >= 0 )
        {
          v17 = 0LL;
          CoTaskMemFree(0LL);
          v8 = (const WCHAR *)*((_QWORD *)this + 133);
          v9 = -1LL;
          v10 = -1LL;
          do
            ++v10;
          while ( v8[v10] );
          if ( (int)_AllocStringWorker<CTCoAllocPolicy>(v7, v6, v8, v10, v15, (char **)&v17) >= 0 )
          {
            pv = 0LL;
            CoTaskMemFree(0LL);
            v13 = (const WCHAR *)*((_QWORD *)this + 135);
            do
              ++v9;
            while ( v13[v9] );
            if ( (int)_AllocStringWorker<CTCoAllocPolicy>(v12, v11, v13, v9, v16, (char **)&pv) >= 0 )
            {
              v14 = CDefView::_SetTextFilter((__int64)this, (const WCHAR *)v17, (const WCHAR *)pv, 1);
              *((_DWORD *)this + 218) = 0;
              if ( v14 >= 0 )
              {
                SafeRelease<IShellItemArray>((__int64 *)this + 90);
                (**v19)(v19, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (char *)this + 720);
                CDefView::_SearchOnTextFilter(this);
              }
            }
            CoTaskMemFree(pv);
          }
          CoTaskMemFree(v17);
        }
        ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>(&v19);
      }
    }
  }
  if ( (*((_DWORD *)this + 198) & 0x10000000) != 0 )
    CDefView::_OnWinIniChangeDesktop(this, a2, a3);
}
