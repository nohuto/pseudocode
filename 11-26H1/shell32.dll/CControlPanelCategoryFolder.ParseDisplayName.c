/*
 * XREFs of ?ParseDisplayName@CControlPanelCategoryFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE@@3@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?BindToObject@CControlPanelCategoryFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z
 *     ?ValidPathSegment@@YAHPEBG@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     ILCreate
 *     Pidl_Set
 */

__int64 __fastcall CControlPanelCategoryFolder::ParseDisplayName(
        CControlPanelCategoryFolder *this,
        HWND a2,
        struct IBindCtx *a3,
        unsigned __int16 *a4,
        unsigned int *a5,
        ITEMIDLIST **a6,
        unsigned int *a7)
{
  unsigned __int16 *v7; // rdi
  signed int v10; // ebx
  PWSTR v11; // rax
  PWSTR v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // rdx
  WCHAR *v15; // r8
  WCHAR *v16; // rcx
  __int64 v17; // rdi
  unsigned int v18; // eax
  int v19; // ebx
  ITEMIDLIST *v20; // rax
  ITEMIDLIST *v21; // rdi
  ITEMIDLIST *v22; // rsi
  struct _ITEMIDLIST_RELATIVE *v23; // rax
  __int64 v25; // rax
  __int64 v26; // rcx
  __int64 v27; // r8
  WCHAR *p_pszSrc; // rax
  WCHAR *v29; // rcx
  void *v31; // [rsp+48h] [rbp-30h] BYREF
  LPCITEMIDLIST pidl2; // [rsp+50h] [rbp-28h] BYREF
  WCHAR pszSrc; // [rsp+58h] [rbp-20h] BYREF

  v7 = a4;
  v10 = -2147024809;
  if ( !a6 || !a4 )
  {
    return (unsigned int)v10;
  }
  *a6 = 0LL;
  pszSrc = 0;
  v11 = StrChrW(a4, 0x5Cu);
  v12 = v11;
  if ( v11 )
  {
    if ( v11 <= v7 )
    {
      return (unsigned int)v10;
    }
    v25 = v11 - v7;
    if ( (unsigned int)v25 > 0x7FFFFFFE )
    {
      pszSrc = 0;
    }
    else
    {
      v26 = (int)v25;
      v27 = 4LL;
      p_pszSrc = &pszSrc;
      do
      {
        if ( !v26 )
        {
          break;
        }
        if ( !*v7 )
        {
          break;
        }
        *p_pszSrc++ = *v7++;
        --v26;
        --v27;
      }
      while ( v27 );
      v29 = p_pszSrc - 1;
      if ( v27 )
      {
        v29 = p_pszSrc;
      }
      *v29 = 0;
    }
    v17 = (unsigned __int64)(v12 + 1) & -(__int64)(v12[1] != 0);
LABEL_11:
    if ( (unsigned int)ValidPathSegment(&pszSrc) )
    {
      v18 = StrToIntW(&pszSrc);
      *a6 = 0LL;
      v19 = v18;
      switch ( v18 )
      {
        case 4u:
          v19 = 2;
          goto LABEL_15;
        case 0xAu:
          v19 = 5;
LABEL_15:
          v20 = (ITEMIDLIST *)ILCreate(0xEuLL);
          if ( v20 )
          {
            *(_DWORD *)&v20->mkid.cb = 65548;
            *(_DWORD *)((char *)&v20[1].mkid.cb + 1) = 970858884;
            *(_DWORD *)v20[2].mkid.abID = v19;
            *a6 = v20;
            if ( v17 )
            {
              v31 = 0LL;
              v10 = CControlPanelCategoryFolder::BindToObject(
                      this,
                      (const struct _ITEMIDLIST_RELATIVE *)v20,
                      a3,
                      &GUID_000214e6_0000_0000_c000_000000000046,
                      &v31);
              if ( v10 < 0 )
              {
                goto LABEL_37;
              }
              pidl2 = 0LL;
              v10 = (*(__int64 (__fastcall **)(void *, HWND, struct IBindCtx *, __int64, _QWORD, LPCITEMIDLIST *, unsigned int *))(*(_QWORD *)v31 + 24LL))(
                      v31,
                      a2,
                      a3,
                      v17,
                      0LL,
                      &pidl2,
                      a7);
              if ( v10 >= 0 )
              {
                v21 = (ITEMIDLIST *)pidl2;
                v22 = *a6;
                if ( pidl2 && v22 )
                {
                  v23 = (struct _ITEMIDLIST_RELATIVE *)ILCombine(*a6, pidl2);
                  *a6 = (ITEMIDLIST *)v23;
                  v10 = v23 == 0LL ? 0x8007000E : 0;
                  ILFree(v22);
                  ILFree(v21);
                }
                else
                {
                  v10 = 0;
                  if ( !v22 )
                  {
                    if ( pidl2 )
                    {
                      *a6 = (ITEMIDLIST *)pidl2;
                    }
                    else
                    {
                      v10 = -2147024809;
                    }
                  }
                }
              }
              (*(void (__fastcall **)(void *))(*(_QWORD *)v31 + 16LL))(v31);
              if ( v10 < 0 )
              {
LABEL_37:
                Pidl_Set((volatile __int64 *)a6, 0LL);
              }
            }
            else
            {
              v10 = 0;
              if ( a7 && *a7 && *a6 )
              {
                *a7 &= 0xA0000004;
              }
            }
          }
          else
          {
            return (unsigned int)-2147024882;
          }
          return (unsigned int)v10;
        case 0xBu:
          v19 = 0;
          goto LABEL_15;
      }
      if ( v18 < 0xC )
      {
        goto LABEL_15;
      }
    }
    return (unsigned int)-2147024809;
  }
  v13 = 2147483646LL;
  v14 = 4LL;
  v15 = &pszSrc;
  do
  {
    if ( !v13 )
    {
      break;
    }
    if ( !*v7 )
    {
      break;
    }
    *v15++ = *v7++;
    --v13;
    --v14;
  }
  while ( v14 );
  v16 = v15 - 1;
  v17 = 0LL;
  v10 = v14 == 0 ? 0x8007007A : 0;
  if ( v14 )
  {
    v16 = v15;
  }
  *v16 = 0;
  if ( v14 )
  {
    goto LABEL_11;
  }
  return (unsigned int)v10;
}
