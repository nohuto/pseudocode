/*
 * XREFs of ?_GetPIDLFromDDEArgs@@YAPEAU_ITEMIDLIST_ABSOLUTE@@IPEBGPEBIPEAU_SHDDEERR@@PEAPEAU1@@Z @ 0x1804DFF68
 * Callers:
 *     ?GetPIDLFromDDEArgs@@YAPEAU_ITEMIDLIST_ABSOLUTE@@PEBGPEBIPEAU_SHDDEERR@@PEAPEAU1@@Z @ 0x1804DEC60 (-GetPIDLFromDDEArgs@@YAPEAU_ITEMIDLIST_ABSOLUTE@@PEBGPEBIPEAU_SHDDEERR@@PEAPEAU1@@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180083B20 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

struct _ITEMIDLIST_ABSOLUTE *__fastcall _GetPIDLFromDDEArgs(
        int a1,
        const unsigned __int16 *a2,
        const unsigned int *a3,
        struct _SHDDEERR *a4,
        struct _ITEMIDLIST_ABSOLUTE **a5)
{
  __int64 v5; // rcx
  LPITEMIDLIST v8; // rdi
  unsigned __int16 *v9; // r8
  const WCHAR *v10; // rbx
  ITEMIDLIST *v11; // rsi
  PWSTR v12; // rax
  DWORD v13; // ebp
  const ITEMIDLIST *v14; // rax
  ITEMIDLIST *v15; // rbx
  WCHAR pszPath[264]; // [rsp+20h] [rbp-248h] BYREF

  v5 = (unsigned int)(a1 + 1);
  if ( *a3 < (unsigned int)v5 )
    return 0LL;
  v8 = 0LL;
  _mm_lfence();
  v9 = (unsigned __int16 *)&a2[a3[v5]];
  if ( *v9 == 58 )
  {
    v10 = v9 + 1;
    v11 = (ITEMIDLIST *)StrToIntW(v9 + 1);
    v12 = StrChrW(v10, 0x3Au);
    if ( v12 )
    {
      v13 = StrToIntW(v12 + 1);
      v14 = (const ITEMIDLIST *)SHLockShared(v11, v13);
      v15 = (ITEMIDLIST *)v14;
      if ( v14 )
      {
        v8 = ILClone(v14);
        SHUnlockShared(v15);
      }
      SHFreeShared(v11, v13);
    }
    else if ( (_DWORD)v11 )
    {
      v8 = ILClone(v11);
      *a5 = (struct _ITEMIDLIST_ABSOLUTE *)v11;
    }
  }
  else if ( (int)StringCchCopyW(pszPath, 0x104uLL, v9) >= 0 )
  {
    if ( !PathIsURLW(pszPath) )
      PathQualifyDef(pszPath, 260LL, 0LL, 1LL);
    v8 = ILCreateFromPathW(pszPath);
    if ( !v8 && a4 )
    {
      *(_DWORD *)a4 = 30310;
      StringCchCopyW((unsigned __int16 *)a4 + 2, 0x104uLL, pszPath);
    }
  }
  return (struct _ITEMIDLIST_ABSOLUTE *)v8;
}
