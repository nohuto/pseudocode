/*
 * XREFs of ?_AddStorageToJolietImage@CCDBurn@@AEAAJPEAUIFileSystemImage@@PEAUIFsiDirectoryItem@@PEAUIStorage@@PEBGI@Z
 * Callers:
 *     ?_AddStagedFilesToJolietImage@CCDBurn@@AEAAJPEAUIFileSystemImage@@@Z
 *     ?_AddStorageToJolietImage@CCDBurn@@AEAAJPEAUIFileSystemImage@@PEAUIFsiDirectoryItem@@PEAUIStorage@@PEBGI@Z
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?_AddStorageToJolietImage@CCDBurn@@AEAAJPEAUIFileSystemImage@@PEAUIFsiDirectoryItem@@PEAUIStorage@@PEBGI@Z
 *     ?_AddStreamToJolietImage@CCDBurn@@AEAAJPEAUIFileSystemImage@@PEAUIFsiDirectoryItem@@PEAUIStorage@@UtagSTATSTG@@PEBG@Z
 *     ?_CreateDirInJolietImage@CCDBurn@@AEAAJPEAUIFileSystemImage@@PEAUIFsiDirectoryItem@@UtagSTATSTG@@PEAPEAU3@@Z
 *     ?_GetStagingAreaLocalizedResource@CCDBurn@@CAJPEAGK@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CCDBurn::_AddStorageToJolietImage(
        CCDBurn *this,
        struct IFileSystemImage *a2,
        struct IFsiDirectoryItem *a3,
        struct IStorage *a4,
        PCWSTR pszPathIn,
        unsigned int a6)
{
  HRESULT i; // ebx
  HRESULT v12; // eax
  CCDBurn *v13; // rcx
  int v14; // eax
  struct IFsiDirectoryItem *v15[2]; // [rsp+40h] [rbp-C0h] BYREF
  struct tagSTATSTG v16; // [rsp+50h] [rbp-B0h] BYREF
  struct tagSTATSTG v17; // [rsp+A0h] [rbp-60h] BYREF
  struct tagSTATSTG pszMore; // [rsp+F0h] [rbp-10h] BYREF
  int v19; // [rsp+140h] [rbp+40h] BYREF
  __int64 v20; // [rsp+148h] [rbp+48h] BYREF
  struct IStorage *v21[2]; // [rsp+150h] [rbp+50h] BYREF
  WCHAR pszPathOut[264]; // [rsp+160h] [rbp+60h] BYREF
  WCHAR String1[264]; // [rsp+370h] [rbp+270h] BYREF

  if ( *((_DWORD *)this + 178) )
  {
    return 2147943623LL;
  }
  v20 = 0LL;
  i = ((__int64 (__fastcall *)(struct IStorage *, _QWORD, _QWORD, _QWORD, __int64 *))a4->lpVtbl->EnumElements)(
        a4,
        0LL,
        0LL,
        0LL,
        &v20);
  if ( i >= 0 )
  {
    i = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v20 + 40LL))(v20);
    if ( i >= 0 )
    {
      memset_0(&pszMore, 0, sizeof(pszMore));
      v19 = 0;
      v12 = (*(__int64 (__fastcall **)(__int64, __int64, struct tagSTATSTG *, int *))(*(_QWORD *)v20 + 24LL))(
              v20,
              1LL,
              &pszMore,
              &v19);
LABEL_6:
      for ( i = v12; i >= 0; i = -2147023673 )
      {
        if ( !v19 )
        {
          i = 0;
          break;
        }
        if ( pszMore.type == 1 )
        {
          v15[0] = 0LL;
          v16 = pszMore;
          v14 = CCDBurn::_CreateDirInJolietImage(v13, a2, a3, &v16, v15);
          i = v14;
          if ( v14 < 0 )
          {
            if ( v14 == -1062555360 )
            {
              *((_QWORD *)this + 94) = *((_QWORD *)this + 92) - *((_QWORD *)this + 93);
            }
            else
            {
              *((_QWORD *)this + 94) = 0LL;
            }
          }
          else
          {
            v21[0] = 0LL;
            i = ((__int64 (__fastcall *)(struct IStorage *, LPOLESTR, _QWORD, _QWORD, _QWORD, _DWORD, struct IStorage **))a4->lpVtbl->OpenStorage)(
                  a4,
                  pszMore.pwcsName,
                  0LL,
                  0LL,
                  0LL,
                  0,
                  v21);
            if ( i >= 0 )
            {
              i = PathCchCombine(pszPathOut, 0x104uLL, pszPathIn, pszMore.pwcsName);
              if ( i >= 0 )
              {
                i = CCDBurn::_AddStorageToJolietImage(this, a2, v15[0], v21[0], pszPathOut, a6 + 1);
              }
            }
            wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)v21);
          }
          wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)v15);
        }
        else if ( pszMore.type == 2 )
        {
          if ( !a6
            && CompareStringOrdinal(pszMore.pwcsName, -1, L"desktop.ini", -1, 1) == 2
            && (int)CCDBurn::_GetStagingAreaLocalizedResource(pszPathOut) >= 0
            && (unsigned int)GetShellClassInfo(
                               (__int64)pszPathIn,
                               (__int64)L"LocalizedResourceName",
                               (__int64)String1,
                               260LL)
            && CompareStringOrdinal(String1, -1, pszPathOut, -1, 1) == 2 )
          {
            i = 0;
          }
          else
          {
            v17 = pszMore;
            i = CCDBurn::_AddStreamToJolietImage(this, a2, a3, a4, &v17, pszPathIn);
          }
        }
        CoTaskMemFree(pszMore.pwcsName);
        if ( !*((_DWORD *)this + 178) )
        {
          if ( i < 0 )
          {
            break;
          }
          v12 = (*(__int64 (__fastcall **)(__int64, __int64, struct tagSTATSTG *, int *))(*(_QWORD *)v20 + 24LL))(
                  v20,
                  1LL,
                  &pszMore,
                  &v19);
          goto LABEL_6;
        }
      }
    }
  }
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v20);
  return (unsigned int)i;
}
