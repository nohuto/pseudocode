/*
 * XREFs of ?Initialize@CNetFolder@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0IPEBG1@Z @ 0x1803039A0
 * Callers:
 *     ?InitializeEx@CNetFolder@@UEAAJPEAUIBindCtx@@PEBU_ITEMIDLIST_ABSOLUTE@@PEBU_PERSIST_FOLDER_TARGET_INFO@@@Z @ 0x180303AA0 (-InitializeEx@CNetFolder@@UEAAJPEAUIBindCtx@@PEBU_ITEMIDLIST_ABSOLUTE@@PEBU_PERSIST_FOLDER_TARGE.c)
 * Callees:
 *     Pidl_Set @ 0x1800B6ED8 (Pidl_Set.c)
 *     ?_InitInnerFolder@CNetFolder@@AEAAJXZ @ 0x180305DB4 (-_InitInnerFolder@CNetFolder@@AEAAJXZ.c)
 */

__int64 __fastcall CNetFolder::Initialize(
        CNetFolder *this,
        const ITEMIDLIST *a2,
        const struct _ITEMIDLIST_ABSOLUTE *a3,
        int a4,
        LPCWSTR psz,
        LPCWSTR a6)
{
  const struct _ITEMIDLIST_ABSOLUTE *v8; // rbx
  HRESULT v9; // ebx

  *((_DWORD *)this + 30) = a4;
  v8 = (const struct _ITEMIDLIST_ABSOLUTE *)a2;
  if ( !Pidl_Set((volatile __int64 *)this + 10, a2) )
    return (unsigned int)-2147024882;
  *((_DWORD *)this + 24) = a3 != 0LL;
  if ( a3 )
    v8 = a3;
  if ( Pidl_Set((volatile __int64 *)this + 11, (const ITEMIDLIST *)v8) )
  {
    v9 = 0;
    CoTaskMemFree(*((LPVOID *)this + 14));
    *((_QWORD *)this + 14) = 0LL;
    CoTaskMemFree(*((LPVOID *)this + 13));
    *((_QWORD *)this + 13) = 0LL;
    if ( !psz || (v9 = SHStrDupW(psz, (LPWSTR *)this + 14), v9 >= 0) )
    {
      if ( a6 )
        v9 = SHStrDupW(a6, (LPWSTR *)this + 13);
      if ( v9 >= 0 )
        return (unsigned int)CNetFolder::_InitInnerFolder((CNetFolder *)((char *)this - 64));
    }
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v9;
}
