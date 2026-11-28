/*
 * XREFs of ?GetDisplayNameOf@CDelegateFolderBaseNoUI@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z @ 0x18053EC30
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x18002B170 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?ILIsEmpty@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x1800806E4 (-ILIsEmpty@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?SHGetNameAndFlagsW@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAGIPEAK@Z @ 0x1800A5DE8 (-SHGetNameAndFlagsW@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAGIPEAK@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CDelegateFolderBaseNoUI::GetDisplayNameOf(
        const struct _ITEMIDLIST_RELATIVE **this,
        const struct _ITEMID_CHILD *a2,
        __int64 a3,
        struct _STRRET *a4)
{
  const struct _ITEMIDLIST_RELATIVE **v5; // rcx
  unsigned int v7; // ebx
  const struct _ITEMIDLIST_RELATIVE *v8; // r10
  int v9; // eax
  const ITEMIDLIST *v10; // rcx
  int v11; // ebx
  unsigned __int16 *v12; // rcx
  LPCWSTR psz[2]; // [rsp+30h] [rbp-248h] BYREF
  unsigned __int16 v15[264]; // [rsp+40h] [rbp-238h] BYREF

  psz[0] = 0LL;
  v5 = this - 1;
  v7 = a3;
  v8 = *v5;
  if ( (a3 & 0xC000) == 0x8000 )
    v9 = (*((__int64 (__fastcall **)(const struct _ITEMIDLIST_RELATIVE **, const struct _ITEMID_CHILD *, LPCWSTR *))v8
          + 11))(
           v5,
           a2,
           psz);
  else
    v9 = (*((__int64 (__fastcall **)(const struct _ITEMIDLIST_RELATIVE **, const struct _ITEMID_CHILD *, __int64, LPCWSTR *))v8
          + 9))(
           v5,
           a2,
           a3,
           psz);
  if ( v9 < 0 || !v7 || (v7 & 1) != 0 || (unsigned int)ILIsEmpty(this[5]) )
  {
    v12 = (unsigned __int16 *)psz[0];
    goto LABEL_13;
  }
  v11 = SHGetNameAndFlagsW(v10, v7, v15, 0x104u, 0LL);
  if ( v11 >= 0 )
  {
    v11 = StringCchCatW(v15, 260LL, L"\\");
    if ( v11 >= 0 )
    {
      v11 = StringCchCatW(v15, 260LL, (unsigned __int16 *)psz[0]);
      if ( v11 >= 0 )
      {
        v12 = v15;
LABEL_13:
        a4->uType = 0;
        v11 = SHStrDupW(v12, &a4->pOleStr);
      }
    }
  }
  CoTaskMemFree((LPVOID)psz[0]);
  return (unsigned int)v11;
}
