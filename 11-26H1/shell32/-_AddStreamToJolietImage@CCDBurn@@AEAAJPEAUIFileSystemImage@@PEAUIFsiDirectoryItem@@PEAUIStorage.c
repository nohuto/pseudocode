/*
 * XREFs of ?_AddStreamToJolietImage@CCDBurn@@AEAAJPEAUIFileSystemImage@@PEAUIFsiDirectoryItem@@PEAUIStorage@@UtagSTATSTG@@PEBG@Z @ 0x1802C67E0
 * Callers:
 *     ?_AddStorageToJolietImage@CCDBurn@@AEAAJPEAUIFileSystemImage@@PEAUIFsiDirectoryItem@@PEAUIStorage@@PEBGI@Z @ 0x1802C646C (-_AddStorageToJolietImage@CCDBurn@@AEAAJPEAUIFileSystemImage@@PEAUIFsiDirectoryItem@@PEAUIStorag.c)
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180060750 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z @ 0x180075F94 (--$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z.c)
 *     ShellConstructMessageStringW @ 0x1800912B0 (ShellConstructMessageStringW.c)
 *     ResultFromLastError @ 0x180230630 (ResultFromLastError.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?Append@CComBSTR@ATL@@QEAAJPEBGH@Z @ 0x1802C2164 (-Append@CComBSTR@ATL@@QEAAJPEBGH@Z.c)
 *     FileTimeToVariantTime @ 0x1802D12CC (FileTimeToVariantTime.c)
 *     SHFusionDialogBoxParam @ 0x18057B1F0 (SHFusionDialogBoxParam.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CCDBurn::_AddStreamToJolietImage(
        CCDBurn *this,
        struct IFileSystemImage *a2,
        struct IFsiDirectoryItem *a3,
        struct IStorage *a4,
        struct tagSTATSTG *a5,
        const unsigned __int16 *a6)
{
  __int64 v9; // rdx
  __int64 v10; // rcx
  int v11; // edi
  void *v12; // rbx
  __int64 v13; // rdi
  WCHAR *i; // rax
  OLECHAR *v15; // rbx
  UINT v16; // eax
  OLECHAR *v17; // rbx
  UINT v18; // eax
  BSTR v19; // rax
  OLECHAR *v20; // rbx
  bool v21; // r14
  bool v22; // r14
  __int64 v23; // rdx
  bool v24; // r14
  PCWSTR pszStart; // [rsp+40h] [rbp-C0h] BYREF
  PCWSTR pszPathIn; // [rsp+48h] [rbp-B8h]
  BSTR v28; // [rsp+50h] [rbp-B0h]
  BSTR bstrString; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v30; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v31; // [rsp+68h] [rbp-98h] BYREF
  __int128 FileInformation; // [rsp+70h] [rbp-90h] BYREF
  FILETIME FileTime[2]; // [rsp+80h] [rbp-80h] BYREF
  int v34; // [rsp+90h] [rbp-70h]
  WCHAR pszPathOut[264]; // [rsp+A0h] [rbp-60h] BYREF

  pszPathIn = a6;
  v31 = 0LL;
  v11 = ((__int64 (__fastcall *)(struct IStorage *, LPOLESTR, _QWORD, _QWORD, _DWORD, __int64 *))a4->lpVtbl->OpenStream)(
          a4,
          a5->pwcsName,
          0LL,
          0LL,
          0,
          &v31);
  if ( v11 >= 0 )
  {
    pszStart = 0LL;
    v11 = _AllocString<CTCoAllocPolicy>(v10, v9, a5->pwcsName, &pszStart);
    if ( v11 < 0 )
    {
LABEL_50:
      if ( v11 == -1062555360 )
      {
        v11 = 0;
        *((_QWORD *)this + 94) += a5->cbSize.QuadPart;
      }
      else
      {
        *((_QWORD *)this + 94) = 0LL;
      }
      goto LABEL_53;
    }
    if ( StrChrW(pszStart, 0x3Bu) )
    {
      if ( !*((_DWORD *)this + 191) )
      {
        v12 = (void *)ShellConstructMessageStringW((__int64)g_hinst, 12622LL, pszStart);
        v13 = SHFusionDialogBoxParam(
                g_hinst,
                (LPCWSTR)0x474,
                *((HWND *)this + 87),
                (DLGPROC)CCDBurn::s_ReplaceFilenameDlgProc,
                (LPARAM)v12);
        LocalFree(v12);
        if ( v13 == 7 )
        {
          v11 = -2147023673;
          goto LABEL_48;
        }
        if ( v13 != 6 )
          *((_DWORD *)this + 191) = 1;
      }
      for ( i = (WCHAR *)pszStart; *i; ++i )
      {
        if ( *i == 59 )
          *i = 44;
      }
    }
    bstrString = 0LL;
    v11 = ((__int64 (__fastcall *)(struct IFsiDirectoryItem *, BSTR *))a3->lpVtbl->get_FullPath)(a3, &bstrString);
    if ( v11 >= 0 )
    {
      v15 = SysAllocString(L"\\");
      v16 = SysStringLen(v15);
      ATL::CComBSTR::Append(&bstrString, v15, v16);
      SysFreeString(v15);
      v17 = SysAllocString(pszStart);
      v18 = SysStringLen(v17);
      ATL::CComBSTR::Append(&bstrString, v17, v18);
      SysFreeString(v17);
      LODWORD(v30) = 0;
      v11 = ((__int64 (__fastcall *)(struct IFileSystemImage *, BSTR, __int64 *))a2->lpVtbl->Exists)(
              a2,
              bstrString,
              &v30);
      if ( v11 >= 0 )
      {
        if ( (_DWORD)v30 == 2 )
        {
          if ( !*((_DWORD *)this + 190) )
          {
            if ( ShellMessageBoxW(g_hinst, *((HWND *)this + 87), (LPCWSTR)0x313C, (LPCWSTR)0x3110, 0x134u) == 6 )
              *((_DWORD *)this + 190) = 1;
            else
              v11 = -2147023673;
          }
        }
        else if ( (_DWORD)v30 == 1 )
        {
          v11 = -2147024844;
        }
      }
    }
    SysFreeString(bstrString);
    if ( v11 < 0 )
    {
LABEL_48:
      CoTaskMemFree((LPVOID)pszStart);
      if ( v11 >= 0 )
      {
        *((_QWORD *)this + 93) += a5->cbSize.QuadPart;
        goto LABEL_53;
      }
      goto LABEL_50;
    }
    v19 = SysAllocString(pszStart);
    v20 = v19;
    v28 = v19;
    if ( !v19 )
    {
      v11 = -2147024882;
      goto LABEL_47;
    }
    v11 = ((__int64 (__fastcall *)(struct IFsiDirectoryItem *, BSTR, __int64))a3->lpVtbl->AddFile)(a3, v19, v31);
    if ( v11 < 0 )
    {
LABEL_47:
      SysFreeString(v20);
      goto LABEL_48;
    }
    bstrString = 0LL;
    v11 = ((__int64 (__fastcall *)(struct IFsiDirectoryItem *, OLECHAR *, BSTR *))a3->lpVtbl->get_Item)(
            a3,
            v20,
            &bstrString);
    if ( v11 >= 0 )
    {
      if ( PathCchCombine(pszPathOut, 0x104uLL, pszPathIn, a5->pwcsName) < 0 )
        goto LABEL_41;
      FileInformation = 0LL;
      *(_OWORD *)&FileTime[0].dwLowDateTime = 0LL;
      v34 = 0;
      if ( GetFileAttributesExW(pszPathOut, GetFileExInfoStandard, &FileInformation) )
      {
        v30 = 0LL;
        v21 = (int)FileTimeToVariantTime((FILETIME *)((char *)&FileInformation + 4)) >= 0
           && (*(int (__fastcall **)(BSTR))(*(_QWORD *)bstrString + 80LL))(bstrString) >= 0;
        v22 = (int)FileTimeToVariantTime((FILETIME *)((char *)&FileInformation + 12)) >= 0
           && (*(int (__fastcall **)(BSTR))(*(_QWORD *)bstrString + 96LL))(bstrString) >= 0
           && v21;
        v24 = (int)FileTimeToVariantTime((FILETIME *)&FileTime[0].dwHighDateTime) >= 0
           && (*(int (__fastcall **)(BSTR))(*(_QWORD *)bstrString + 112LL))(bstrString) >= 0
           && v22;
        LOWORD(v23) = -((FileInformation & 2) != 0);
        if ( (*(int (__fastcall **)(BSTR, __int64))(*(_QWORD *)bstrString + 128LL))(bstrString, v23) >= 0 && v24 )
          goto LABEL_45;
        goto LABEL_41;
      }
      if ( ResultFromLastError() < 0 )
      {
LABEL_41:
        if ( !*((_DWORD *)this + 192) )
        {
          if ( ShellMessageBoxW(g_hinst, *((HWND *)this + 87), (LPCWSTR)0x313D, (LPCWSTR)0x3110, 0x134u) == 6 )
            *((_DWORD *)this + 192) = 1;
          else
            v11 = -2147023673;
        }
      }
    }
LABEL_45:
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&bstrString);
    goto LABEL_47;
  }
LABEL_53:
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v31);
  return (unsigned int)v11;
}
