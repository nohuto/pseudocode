/*
 * XREFs of ?_CheckForReNavigateOrClose@CFSNotifyHelper@@IEAAJPEAUIUnknown@@JPEBU_ITEMIDLIST_ABSOLUTE@@1@Z
 * Callers:
 *     ?_OnFSNotify@CExplorerBrowser@@AEAAX_K_J@Z
 * Callees:
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ??_GCheckAndReNavigateToParentTask@@QEAAPEAXI@Z
 *     ?_IsParentOf@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@0@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     IsFolderTreeVisible
 *     ResultFromKnownLastError
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CFSNotifyHelper::_CheckForReNavigateOrClose(
        CFSNotifyHelper *this,
        struct IUnknown *a2,
        int a3,
        const ITEMIDLIST *a4,
        const ITEMIDLIST *pidl1)
{
  int Error; // edi
  const ITEMIDLIST *v9; // rbx
  const ITEMIDLIST *v10; // r15
  __int64 v11; // rdx
  __int64 v12; // r8
  const struct _GUID *v13; // r9
  LPVOID v14; // rax
  struct _ITEMIDLIST_RELATIVE **v15; // rbx
  __int64 v17; // [rsp+30h] [rbp-48h]
  __int64 v18; // [rsp+40h] [rbp-38h] BYREF
  const ITEMIDLIST *v19; // [rsp+48h] [rbp-30h] BYREF

  Error = -2147467259;
  if ( (a3 & 0x50D4) != 0 )
  {
    v9 = 0LL;
    v19 = 0LL;
    v10 = 0LL;
    if ( (a3 & 0xC0581E0) != 0 )
    {
      v9 = (const ITEMIDLIST *)SHLogILFromFSIL((__int64)pidl1);
      v19 = v9;
      v10 = v9;
    }
    if ( !ILIsEqual(pidl1, a4)
      && !(unsigned int)_IsParentOf(pidl1, a4)
      && (!v10 || !ILIsEqual(v9, a4) && !(unsigned int)_IsParentOf(v9, a4)) )
    {
      goto LABEL_26;
    }
    if ( (a3 & 0xC0) != 0 || !IsFolderTreeVisible(a2, v11, v12, v13) && (a3 & 0x4014) != 0 )
    {
      v18 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
      if ( (int)IUnknown_QueryServiceForWebBrowserApp(
                  (__int64)a2,
                  (__int64)&GUID_0002df05_0000_0000_c000_000000000046,
                  (__int64)&v18) >= 0 )
      {
        Error = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v18 + 256LL))(v18);
LABEL_25:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
LABEL_26:
        CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((void **)&v19);
        return (unsigned int)Error;
      }
    }
    else
    {
      v18 = 0LL;
    }
    v14 = operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
    v15 = (struct _ITEMIDLIST_RELATIVE **)v14;
    if ( v14 )
    {
      *(_OWORD *)v14 = 0LL;
      *((_OWORD *)v14 + 1) = 0LL;
      *((_QWORD *)v14 + 3) = 0LL;
      Error = CMarshaledInterface::Marshal((__int64 *)v14 + 3, &GUID_00000000_0000_0000_c000_000000000046, a2, 1);
      if ( Error >= 0 )
      {
        Error = SHILClone(a4, v15 + 1);
        if ( Error >= 0 )
        {
          Error = SHILClone(pidl1, v15 + 2);
          if ( Error >= 0 )
          {
            *(_DWORD *)v15 = a3;
            LODWORD(v17) = 16;
            if ( (unsigned int)SHQueueUserWorkItem(
                                 (__int64)CheckAndReNavigateToParentTask::s_RenavigateToParent,
                                 (__int64)v15,
                                 0LL,
                                 0LL,
                                 0LL,
                                 0LL,
                                 v17) )
            {
              Error = 0;
            }
            else
            {
              Error = ResultFromKnownLastError();
            }
          }
        }
      }
      if ( Error < 0 )
      {
        CheckAndReNavigateToParentTask::`scalar deleting destructor'((CheckAndReNavigateToParentTask *)v15);
      }
    }
    else
    {
      Error = -2147024882;
    }
    goto LABEL_25;
  }
  return (unsigned int)Error;
}
