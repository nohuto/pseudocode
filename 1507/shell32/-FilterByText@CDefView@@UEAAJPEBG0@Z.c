/*
 * XREFs of ?FilterByText@CDefView@@UEAAJPEBG0@Z @ 0x180081130
 * Callers:
 *     ?OnSearchTextNotify@CWordWheel@@UEAAJPEBG0W4SHELLSEARCHNOTIFY@@@Z @ 0x180088950 (-OnSearchTextNotify@CWordWheel@@UEAAJPEBG0W4SHELLSEARCHNOTIFY@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800322C4 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18004AC50 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     SHLocalStrDupW @ 0x180062918 (SHLocalStrDupW.c)
 *     ?_OnDelayedFilterContents@CDefView@@AEAAXH@Z @ 0x180085E28 (-_OnDelayedFilterContents@CDefView@@AEAAXH@Z.c)
 *     ?IViewSettings_GetFolderFlags@@YA?AW4FOLDERFLAGS@@PEAUIViewSettings@@@Z @ 0x1800B5918 (-IViewSettings_GetFolderFlags@@YA-AW4FOLDERFLAGS@@PEAUIViewSettings@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CDefView::FilterByText(CDefView *this, const unsigned __int16 *a2, const unsigned __int16 *a3)
{
  int v5; // r12d
  WCHAR *v6; // r14
  __int64 v7; // rdx
  __int64 v8; // rcx
  unsigned __int64 v9; // rbx
  unsigned __int64 v10; // r9
  __int64 v11; // rdx
  __int64 v12; // rcx
  enum FOLDERFLAGS FolderFlags; // eax
  __int64 v14; // rdi
  UINT v15; // r15d
  IUnknown *v16; // rcx
  __int64 SecuritySet; // [rsp+20h] [rbp-30h]
  __int64 SecuritySeta; // [rsp+20h] [rbp-30h]
  UINT v20; // [rsp+30h] [rbp-20h] BYREF
  PWSTR psz; // [rsp+38h] [rbp-18h] BYREF
  void *ppvOut; // [rsp+40h] [rbp-10h] BYREF

  v5 = SHLocalStrDupW(a2, &psz);
  if ( v5 >= 0 )
  {
    v6 = psz;
    StrTrimW(psz, Str);
    CoTaskMemFree(*((LPVOID *)this + 129));
    v9 = -1LL;
    v10 = -1LL;
    do
      ++v10;
    while ( v6[v10] );
    v5 = _AllocStringWorker<CTCoAllocPolicy>(v8, v7, v6, v10, SecuritySet, (char **)this + 129);
    if ( v5 >= 0 )
    {
      CoTaskMemFree(*((LPVOID *)this + 130));
      do
        ++v9;
      while ( a3[v9] );
      v5 = _AllocStringWorker<CTCoAllocPolicy>(v12, v11, a3, v9, SecuritySeta, (char **)this + 130);
      if ( v5 >= 0 )
      {
        if ( *((_DWORD *)this + 206) )
        {
          CDefView::_OnDelayedFilterContents((CDefView *)((char *)this - 40), 1);
        }
        else
        {
          FolderFlags = IViewSettings_GetFolderFlags(*((struct IViewSettings **)this + 157));
          v14 = *((_QWORD *)this + 85);
          psz = 0LL;
          v15 = (FolderFlags & 0x40000000) != 0 ? 500 : 250;
          if ( (*(int (__fastcall **)(__int64, _QWORD, const GUID *, GUID *, PWSTR *))(*(_QWORD *)v14 + 24LL))(
                 v14,
                 0LL,
                 &BHID_SFObject,
                 &GUID_9838aab6_32fd_455a_823d_83cfe06e4d48,
                 &psz) >= 0
            && (*(int (__fastcall **)(PWSTR, UINT *))(*(_QWORD *)psz + 48LL))(psz, &v20) >= 0 )
          {
            v15 = v20;
          }
          v16 = (IUnknown *)*((_QWORD *)this + 12);
          ppvOut = 0LL;
          if ( IUnknown_QueryService(v16, &IID_IBrowserSettings, &GUID_dd1e21cc_e2c7_402c_bf05_10328d3f6bad, &ppvOut) >= 0
            && (*(int (__fastcall **)(void *, UINT *))(*(_QWORD *)ppvOut + 40LL))(ppvOut, &v20) >= 0 )
          {
            v15 = v20;
          }
          SetTimer(*((HWND *)this + 73), 5uLL, v15, 0LL);
          ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&ppvOut);
          if ( psz )
            (*(void (__fastcall **)(PWSTR))(*(_QWORD *)psz + 16LL))(psz);
        }
      }
      if ( v6 && *v6 )
      {
        if ( !*((_DWORD *)this + 268) )
        {
          *((_DWORD *)this + 268) = 1;
          WinSqmIncrementDWORD(0LL, 547LL, 1LL);
        }
      }
      else
      {
        *((_DWORD *)this + 268) = 0;
      }
    }
    LocalFree(v6);
  }
  return (unsigned int)v5;
}
