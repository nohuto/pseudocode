/*
 * XREFs of ?FoundItem@CBurnAudioCDExtension@@UEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z @ 0x1802C3620
 * Callers:
 *     <none>
 * Callees:
 *     DSA_GetItemPtr @ 0x180058650 (DSA_GetItemPtr.c)
 *     DisplayNameOfW @ 0x180083CF0 (DisplayNameOfW.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

__int64 __fastcall CBurnAudioCDExtension::FoundItem(
        CBurnAudioCDExtension *this,
        struct IShellFolder *a2,
        const ITEMIDLIST *a3)
{
  unsigned int v4; // eax
  HRESULT v6; // esi
  int v7; // edi
  struct _DSA *v8; // rcx
  const WCHAR *ItemPtr; // rax
  WCHAR pszFile[264]; // [rsp+30h] [rbp-238h] BYREF

  if ( *((_DWORD *)this + 6) && *((_DWORD *)this + 5) )
    return 2147500037LL;
  v4 = *((_DWORD *)this + 3);
  if ( v4 > 0x32 )
    return 2147500037LL;
  *((_DWORD *)this + 3) = v4 + 1;
  v6 = DisplayNameOfW((__int64)a2, a3, 0x8001u, pszFile, 0x104u);
  if ( v6 >= 0 )
  {
    if ( *((_QWORD *)this + 6) )
    {
      v7 = 0;
      while ( 1 )
      {
        v8 = (struct _DSA *)*((_QWORD *)this + 6);
        if ( v7 >= *(_DWORD *)v8 )
          break;
        ItemPtr = (const WCHAR *)DSA_GetItemPtr(v8, v7++);
        if ( PathMatchSpecW(pszFile, ItemPtr) )
        {
          ++*((_DWORD *)this + 4);
          return (unsigned int)v6;
        }
      }
    }
    ++*((_DWORD *)this + 5);
  }
  return (unsigned int)v6;
}
