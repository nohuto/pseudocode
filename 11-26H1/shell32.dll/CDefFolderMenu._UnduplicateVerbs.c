/*
 * XREFs of ?_UnduplicateVerbs@CDefFolderMenu@@AEAAXPEAUHMENU__@@HH@Z
 * Callers:
 *     ?QueryContextMenu@CDefFolderMenu@@UEAAJPEAUHMENU__@@IIII@Z
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
 */

void __fastcall CDefFolderMenu::_UnduplicateVerbs(CDefFolderMenu *this, HMENU a2, int a3, int a4)
{
  int v5; // ebx
  CDefFolderMenu *v7; // r15
  signed int v8; // r13d
  __int64 v9; // rdx
  const WCHAR *v10; // r9
  __int64 v11; // r8
  WCHAR *v12; // rax
  __int64 v13; // rdi
  __int64 v14; // rcx
  WCHAR *v15; // rcx
  __int64 (__fastcall *v16)(unsigned __int64, __int64, __int64); // rax
  __int64 v17; // rsi
  signed int v18; // ebx
  __int64 v19; // rcx
  WCHAR *v20; // r8
  __int64 v21; // rdx
  WCHAR *v22; // rax
  WCHAR *v23; // rcx
  int v24; // edi
  __int64 v25; // rdx
  const WCHAR *v26; // r9
  __int64 v27; // r8
  WCHAR *v28; // rax
  __int64 v29; // rsi
  __int64 v30; // rcx
  WCHAR *v31; // rcx
  __int64 v32; // r15
  __int64 (__fastcall *v33)(__int64, __int64, __int64); // rax
  signed int v34; // ebx
  __int64 v35; // rcx
  WCHAR *v36; // r8
  __int64 v37; // rdx
  WCHAR *v38; // rax
  WCHAR *v39; // rcx
  __int64 v40; // rax
  __int64 v41; // rax
  signed int i; // [rsp+44h] [rbp-BCh]
  UINT MenuDefaultItem; // [rsp+50h] [rbp-B0h]
  tagMENUITEMINFOW mii; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR psz2[64]; // [rsp+B0h] [rbp-50h] BYREF
  WCHAR psz1[64]; // [rsp+130h] [rbp+30h] BYREF
  CHAR pszSrc[272]; // [rsp+1B0h] [rbp+B0h] BYREF
  __int16 v50; // [rsp+2C0h] [rbp+1C0h] BYREF
  __int16 v51; // [rsp+4D0h] [rbp+3D0h] BYREF

  v5 = a4;
  v7 = this;
  MenuDefaultItem = GetMenuDefaultItem(a2, 0x400u, 0);
  v8 = 0;
  for ( i = 0; v8 < GetMenuItemCount(a2); i = v8 )
  {
    psz2[0] = 0;
    mii.cbSize = 80;
    memset_0(&mii.fMask, 0, 0x4CuLL);
    mii.fMask = 18;
    if ( GetMenuItemInfoW(a2, v8, 1, &mii) && (int)mii.wID >= a3 && (int)mii.wID < v5 && (mii.fType & 0x800) == 0 )
    {
      v9 = mii.wID - a3;
      v10 = &pszStart;
      v11 = 64LL;
      v12 = psz2;
      v13 = ((unsigned __int64)v7 + 16) & -(__int64)(v7 != 0LL);
      v14 = 2147483646LL;
      do
      {
        if ( !v14 )
        {
          break;
        }
        if ( !*v10 )
        {
          break;
        }
        *v12++ = *v10++;
        --v14;
        --v11;
      }
      while ( v11 );
      v15 = v12 - 1;
      v50 = 0;
      if ( v11 )
      {
        v15 = v12;
      }
      v16 = *(__int64 (__fastcall **)(unsigned __int64, __int64, __int64))(*(_QWORD *)v13 + 40LL);
      *v15 = 0;
      v17 = (unsigned int)v9;
      v18 = v16(((unsigned __int64)v7 + 16) & -(__int64)(v7 != 0LL), v9, 4LL);
      if ( v18 < 0 )
      {
        goto LABEL_60;
      }
      v19 = 2147483646LL;
      v20 = (WCHAR *)&v50;
      v21 = 64LL;
      v22 = psz2;
      do
      {
        if ( !v19 )
        {
          break;
        }
        if ( !*v20 )
        {
          break;
        }
        *v22++ = *v20++;
        --v19;
        --v21;
      }
      while ( v21 );
      v23 = v22 - 1;
      if ( v21 )
      {
        v23 = v22;
      }
      *v23 = 0;
      v18 = v21 == 0 ? 0x8007007A : 0;
      if ( !v21 )
      {
LABEL_60:
        if ( v18 != -2147024774 )
        {
          v41 = *(_QWORD *)v13;
          pszSrc[0] = 0;
          v18 = (*(__int64 (__fastcall **)(unsigned __int64, __int64, _QWORD, _QWORD, CHAR *, int))(v41 + 40))(
                  ((unsigned __int64)v7 + 16) & -(__int64)(v7 != 0LL),
                  v17,
                  0LL,
                  0LL,
                  pszSrc,
                  65);
          if ( v18 >= 0 )
          {
            SHAnsiToUnicode(pszSrc, psz2, 64);
          }
        }
      }
      if ( !v18 )
      {
        if ( psz2[0] )
        {
          v24 = v8 + 1;
          if ( v8 + 1 < GetMenuItemCount(a2) )
          {
            do
            {
              psz1[0] = 0;
              mii.cbSize = 80;
              memset_0(&mii.fMask, 0, 0x4CuLL);
              mii.fMask = 18;
              if ( GetMenuItemInfoW(a2, v24, 1, &mii)
                && (int)mii.wID >= a3
                && (int)mii.wID < a4
                && (mii.fType & 0x800) == 0 )
              {
                v25 = mii.wID - a3;
                v26 = &pszStart;
                v27 = 64LL;
                v28 = psz1;
                v29 = ((unsigned __int64)v7 + 16) & -(__int64)(v7 != 0LL);
                v30 = 2147483646LL;
                do
                {
                  if ( !v30 )
                  {
                    break;
                  }
                  if ( !*v26 )
                  {
                    break;
                  }
                  *v28++ = *v26++;
                  --v30;
                  --v27;
                }
                while ( v27 );
                v31 = v28 - 1;
                v51 = 0;
                v32 = (unsigned int)v25;
                if ( v27 )
                {
                  v31 = v28;
                }
                v33 = *(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v29 + 40LL);
                *v31 = 0;
                v34 = v33(v29, v25, 4LL);
                if ( v34 < 0 )
                {
                  goto LABEL_61;
                }
                v35 = 2147483646LL;
                v36 = (WCHAR *)&v51;
                v37 = 64LL;
                v38 = psz1;
                do
                {
                  if ( !v35 )
                  {
                    break;
                  }
                  if ( !*v36 )
                  {
                    break;
                  }
                  *v38++ = *v36++;
                  --v35;
                  --v37;
                }
                while ( v37 );
                v39 = v38 - 1;
                if ( v37 )
                {
                  v39 = v38;
                }
                *v39 = 0;
                v34 = v37 == 0 ? 0x8007007A : 0;
                if ( !v37 )
                {
LABEL_61:
                  if ( v34 != -2147024774 )
                  {
                    v40 = *(_QWORD *)v29;
                    pszSrc[0] = 0;
                    v34 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, _QWORD, CHAR *, int))(v40 + 40))(
                            v29,
                            v32,
                            0LL,
                            0LL,
                            pszSrc,
                            65);
                    if ( v34 >= 0 )
                    {
                      SHAnsiToUnicode(pszSrc, psz1, 64);
                    }
                  }
                }
                if ( !v34 && psz1[0] && !StrCmpIW(psz1, psz2) && v24 != MenuDefaultItem )
                {
                  DeleteMenu(a2, v24--, 0x400u);
                }
                v7 = this;
              }
              ++v24;
            }
            while ( v24 < GetMenuItemCount(a2) );
            v8 = i;
          }
        }
      }
      v5 = a4;
    }
    ++v8;
  }
}
