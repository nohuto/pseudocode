/*
 * XREFs of ?GetCommandString@CDefFolderMenu@@UEAAJ_KIPEAIPEADI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_CmdIDToMap@@YAPEBUICIVERBTOIDMAP@@_KHPEBU1@@Z
 *     ?SHMapCmdIDToHelpText@@YAJ_KIPEAUHINSTANCE__@@PEBUICIVERBTOIDMAP@@PEADI@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     DSA_GetItemPtr
 */

__int64 __fastcall CDefFolderMenu::GetCommandString(
        CDefFolderMenu *this,
        const CHAR *a2,
        unsigned int a3,
        unsigned int *a4,
        WCHAR *a5,
        unsigned int a6)
{
  WCHAR *v6; // rdi
  wchar_t **v7; // rbx
  unsigned __int64 v11; // rcx
  unsigned __int64 v12; // rax
  unsigned int v13; // esi
  struct _DSA *v14; // r12
  unsigned int v15; // r14d
  int n; // ebx
  unsigned int *v17; // rax
  const WCHAR *v18; // rcx
  int v19; // edx
  __int64 v20; // rax
  __int64 v21; // r8
  WCHAR *v22; // rcx
  struct _DSA *v24; // rax
  int i; // esi
  _QWORD *ItemPtr; // rax
  const char *v27; // rcx
  __int64 v28; // rax
  __int64 v29; // r8
  WCHAR *v30; // rax
  unsigned int v31; // r9d
  unsigned int v32; // eax
  unsigned int m; // eax
  bool v34; // zf
  unsigned int j; // esi
  WCHAR *v36; // rdx
  unsigned int k; // eax
  const CHAR *v38; // rdx
  char *v39; // [rsp+20h] [rbp-E0h]
  int v40; // [rsp+20h] [rbp-E0h]
  unsigned int v41[2]; // [rsp+28h] [rbp-D8h]
  WCHAR *v42; // [rsp+30h] [rbp-D0h]
  struct _DSA *v43; // [rsp+40h] [rbp-C0h]
  _DWORD v45[4]; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR pwszDst[264]; // [rsp+60h] [rbp-A0h] BYREF

  v6 = a5;
  v7 = &off_1805DD530;
  v45[0] = 0;
  if ( (unsigned __int64)a2 >= 0x10000 )
  {
    v24 = (struct _DSA *)*((_QWORD *)this + 23);
    v43 = v24;
    if ( v24 )
    {
      if ( (a3 & 4) != 0 )
      {
        *a5 = 0;
      }
      else
      {
        *(_BYTE *)a5 = 0;
      }
      for ( i = 0; i < *(_DWORD *)v24; ++i )
      {
        ItemPtr = DSA_GetItemPtr(v24, i);
        if ( !(*(unsigned int (__fastcall **)(_QWORD, const CHAR *, _QWORD, unsigned int *, WCHAR *, unsigned int))(*(_QWORD *)*ItemPtr + 40LL))(
                *ItemPtr,
                a2,
                a3,
                a4,
                a5,
                a6)
          && (!a3 && *(_BYTE *)a5 || a3 == 4 && *a5) )
        {
          return 0LL;
        }
        v24 = v43;
      }
    }
    for ( j = 0; ; ++j )
    {
      if ( j >= 8 )
      {
        if ( (a3 & 4) != 0 )
        {
          v36 = (WCHAR *)a2;
        }
        else
        {
          SHAnsiToUnicode(a2, pwszDst, 260);
          v36 = pwszDst;
        }
        LODWORD(v39) = 13;
        if ( (*(int (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD, char *, _DWORD *, WCHAR *))(**((_QWORD **)this + 13)
                                                                                              + 24LL))(
               *((_QWORD *)this + 13),
               *((_QWORD *)this + 17),
               *((_QWORD *)this + 18),
               *((_QWORD *)this + 14),
               v39,
               v45,
               v36) < 0 )
        {
          return 2147942487LL;
        }
LABEL_95:
        v31 = v45[0];
        goto LABEL_66;
      }
      if ( !StrCmpICW((LPCWSTR)a2, (&off_1805DD530)[3 * (int)j])
        || !StrCmpICA(a2, (LPCSTR)*(&off_1805DD530 + 3 * (int)j + 1)) )
      {
        break;
      }
    }
    for ( k = 0; ; ++k )
    {
      if ( k >= 8 )
      {
        goto LABEL_95;
      }
      if ( dword_18063FED0[2 * k + 1] == LODWORD((&off_1805DD530)[3 * (int)j + 1]) )
      {
        break;
      }
    }
    v31 = dword_18063FED0[2 * k];
LABEL_65:
    v45[0] = v31;
LABEL_66:
    if ( !a3 )
    {
      v42 = a5;
      *(_QWORD *)v41 = (unsigned __int16)v31 | ((unsigned __int16)a6 << 16);
      v40 = 16;
      goto LABEL_71;
    }
    if ( a3 != 1 )
    {
      if ( a3 != 2 )
      {
        if ( a3 == 4 )
        {
          v42 = a5;
          *(_QWORD *)v41 = (unsigned __int16)v31 | ((unsigned __int16)a6 << 16);
          v40 = 15;
LABEL_71:
          v32 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD, int, unsigned int *, WCHAR *))(**((_QWORD **)this + 13) + 24LL))(
                  *((_QWORD *)this + 13),
                  *((_QWORD *)this + 17),
                  *((_QWORD *)this + 18),
                  *((_QWORD *)this + 14),
                  v40,
                  *(unsigned int **)v41,
                  v42);
          goto LABEL_72;
        }
        if ( a3 == 5 )
        {
          v42 = a5;
          *(_QWORD *)v41 = (unsigned __int16)v31 | ((unsigned __int16)a6 << 16);
          v40 = 11;
          goto LABEL_71;
        }
        if ( a3 != 6 )
        {
          return (unsigned int)-2147467263;
        }
      }
      v32 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD, int, _QWORD, _QWORD))(**((_QWORD **)this + 13)
                                                                                           + 24LL))(
              *((_QWORD *)this + 13),
              *((_QWORD *)this + 17),
              *((_QWORD *)this + 18),
              *((_QWORD *)this + 14),
              9,
              v31,
              0LL);
LABEL_72:
      v13 = v32;
      if ( v32 != 1 )
      {
        return v13;
      }
      for ( m = 0; ; ++m )
      {
        if ( m >= 8 )
        {
          return (unsigned int)-2147467259;
        }
        if ( dword_18063FED0[2 * m] == v45[0] )
        {
          break;
        }
      }
      v45[0] = dword_18063FED0[2 * m + 1];
LABEL_14:
      if ( !a3 )
      {
        goto LABEL_18;
      }
      if ( a3 != 1 )
      {
        if ( a3 == 2 )
        {
          return _CmdIDToMap((const WCHAR *)a2, a3 & 4, (const struct ICIVERBTOIDMAP *)&off_1805DD530) == 0LL;
        }
        if ( a3 == 4 )
        {
LABEL_18:
          if ( (unsigned __int64)a2 >= 0x10000 )
          {
            if ( (a3 & 4) != 0 )
            {
              while ( *((_DWORD *)v7 + 4) != -1 )
              {
                if ( *v7 && !StrCmpICW((LPCWSTR)a2, *v7) )
                {
                  goto LABEL_25;
                }
                v7 += 3;
              }
            }
            else
            {
              while ( *((_DWORD *)v7 + 4) != -1 )
              {
                v38 = (const CHAR *)v7[1];
                if ( v38 && !StrCmpICA(a2, v38) )
                {
                  goto LABEL_51;
                }
                v7 += 3;
              }
            }
          }
          else
          {
            while ( *((_DWORD *)v7 + 4) != -1 )
            {
              if ( *((_DWORD *)v7 + 4) == (_DWORD)a2 )
              {
                goto LABEL_23;
              }
              v7 += 3;
            }
          }
          v7 = 0LL;
LABEL_23:
          if ( (a3 & 4) == 0 )
          {
LABEL_51:
            if ( v7 && (v27 = (const char *)v7[1]) != 0LL )
            {
              v19 = 1;
            }
            else
            {
              v19 = 0;
              v27 = byte_180649FB0;
            }
            if ( a6 )
            {
              if ( a6 > 0x7FFFFFFF )
              {
                *(_BYTE *)a5 = 0;
              }
              else
              {
                v28 = 2147483646LL;
                v29 = a6;
                do
                {
                  if ( !v28 )
                  {
                    break;
                  }
                  if ( !*v27 )
                  {
                    break;
                  }
                  *(_BYTE *)v6 = *v27++;
                  v6 = (WCHAR *)((char *)v6 + 1);
                  --v28;
                  --v29;
                }
                while ( v29 );
                v30 = (WCHAR *)((char *)v6 - 1);
                if ( v29 )
                {
                  v30 = v6;
                }
                *(_BYTE *)v30 = 0;
              }
            }
            return v19 == 0 ? 0x80004005 : 0;
          }
          if ( v7 )
          {
LABEL_25:
            v18 = *v7;
            if ( *v7 )
            {
              v19 = 1;
              goto LABEL_27;
            }
          }
          v19 = 0;
          v18 = &pszStart;
LABEL_27:
          if ( a6 )
          {
            if ( a6 > 0x7FFFFFFF )
            {
              *a5 = 0;
            }
            else
            {
              v20 = 2147483646LL;
              v21 = a6;
              do
              {
                if ( !v20 )
                {
                  break;
                }
                if ( !*v18 )
                {
                  break;
                }
                *v6++ = *v18++;
                --v20;
                --v21;
              }
              while ( v21 );
              v22 = v6 - 1;
              if ( v21 )
              {
                v22 = v6;
              }
              *v22 = 0;
            }
          }
          return v19 == 0 ? 0x80004005 : 0;
        }
        if ( a3 != 5 )
        {
          if ( a3 != 6 )
          {
            return 2147500033LL;
          }
          return _CmdIDToMap((const WCHAR *)a2, a3 & 4, (const struct ICIVERBTOIDMAP *)&off_1805DD530) == 0LL;
        }
      }
      return SHMapCmdIDToHelpText((const WCHAR *)a2, a3, g_hinst, (const struct ICIVERBTOIDMAP *)&off_1805DD530, a5, a6);
    }
    v42 = a5;
    *(_QWORD *)v41 = (unsigned __int16)v31 | ((unsigned __int16)a6 << 16);
    v40 = 5;
    goto LABEL_71;
  }
  v11 = *((unsigned int *)this + 40);
  if ( (unsigned __int64)a2 < v11 )
  {
    goto LABEL_14;
  }
  v12 = *((unsigned int *)this + 41);
  if ( (unsigned __int64)a2 < v12 )
  {
LABEL_64:
    v31 = (_DWORD)a2 - v11;
    goto LABEL_65;
  }
  v11 = *((unsigned int *)this + 42);
  v13 = -2147024809;
  if ( (unsigned __int64)a2 >= v11 )
  {
    if ( (unsigned __int64)a2 >= *((unsigned int *)this + 43) )
    {
      return v13;
    }
    goto LABEL_64;
  }
  v14 = (struct _DSA *)*((_QWORD *)this + 23);
  v15 = (_DWORD)a2 - v12;
  v45[0] = (_DWORD)a2 - v12;
  if ( !v14 )
  {
    return v13;
  }
  if ( (a3 & 4) != 0 )
  {
    *a5 = 0;
  }
  else
  {
    *(_BYTE *)a5 = 0;
  }
  for ( n = 0; n < *(_DWORD *)v14; ++n )
  {
    v17 = (unsigned int *)DSA_GetItemPtr(v14, n);
    if ( v15 >= 0x10000 )
    {
      if ( (*(unsigned int (__fastcall **)(_QWORD, _QWORD, _QWORD, unsigned int *, WCHAR *, unsigned int))(**(_QWORD **)v17 + 40LL))(
             *(_QWORD *)v17,
             v15,
             a3,
             a4,
             a5,
             a6) )
      {
        continue;
      }
      if ( a3 )
      {
        if ( a3 != 4 )
        {
          continue;
        }
        v34 = *a5 == 0;
      }
      else
      {
        v34 = *(_BYTE *)a5 == 0;
      }
      if ( !v34 )
      {
        v13 = 0;
        goto LABEL_46;
      }
    }
    else if ( v15 >= v17[2] && v15 < v17[3] )
    {
      v13 = (*(__int64 (__fastcall **)(_QWORD, unsigned __int64, _QWORD, unsigned int *, WCHAR *, unsigned int))(**(_QWORD **)v17 + 40LL))(
              *(_QWORD *)v17,
              v15 - (unsigned __int64)v17[2],
              a3,
              a4,
              a5,
              a6);
      break;
    }
  }
  if ( (v13 & 0x80000000) != 0 )
  {
    return v13;
  }
LABEL_46:
  if ( !a3 && !*(_BYTE *)a5 || a3 == 4 && !*a5 )
  {
    return (unsigned int)-2147024809;
  }
  return v13;
}
