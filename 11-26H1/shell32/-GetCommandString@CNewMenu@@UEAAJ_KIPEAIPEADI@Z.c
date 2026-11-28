/*
 * XREFs of ?GetCommandString@CNewMenu@@UEAAJ_KIPEAIPEADI@Z @ 0x1800837C0
 * Callers:
 *     <none>
 * Callees:
 *     ?_CmdIDToMap@@YAPEBUICIVERBTOIDMAP@@_KHPEBU1@@Z @ 0x18002FA64 (-_CmdIDToMap@@YAPEBUICIVERBTOIDMAP@@_KHPEBU1@@Z.c)
 *     ResultFromKnownLastError @ 0x180076718 (ResultFromKnownLastError.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180083B20 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchCopyA@@YAJPEAD_KPEBD@Z @ 0x1800840E0 (-StringCchCopyA@@YAJPEAD_KPEBD@Z.c)
 *     ?_GetItemData@CNewMenu@@AEAAPEAUNEWOBJECTINFO@@PEAUHMENU__@@HI@Z @ 0x1801649DC (-_GetItemData@CNewMenu@@AEAAPEAUNEWOBJECTINFO@@PEAUHMENU__@@HI@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 *     ?SHMapCmdIDToHelpText@@YAJ_KIPEAUHINSTANCE__@@PEBUICIVERBTOIDMAP@@PEADI@Z @ 0x1802E22F4 (-SHMapCmdIDToHelpText@@YAJ_KIPEAUHINSTANCE__@@PEBUICIVERBTOIDMAP@@PEADI@Z.c)
 */

__int64 __fastcall CNewMenu::GetCommandString(
        CNewMenu *this,
        const WCHAR *a2,
        unsigned int a3,
        unsigned int *a4,
        char *lpMultiByteStr,
        UINT cchOutBuf)
{
  char v6; // di
  unsigned int v9; // ebx
  wchar_t **v10; // rbx
  int v11; // edi
  const WCHAR *v12; // rax
  int v13; // r10d
  unsigned int cbMultiByte; // esi
  __int64 v15; // rcx
  __int64 v16; // r8
  char *v17; // rdx
  char *v18; // rcx
  HMENU v19; // rcx
  UINT v20; // edx
  const unsigned __int16 *v21; // r8
  const char *v24; // r8
  const CHAR *v25; // rdx
  CNewMenu *v26; // rcx
  int v27; // r8d
  struct NEWOBJECTINFO *ItemData; // rax
  tagMENUITEMINFOW mii; // [rsp+40h] [rbp-98h] BYREF

  v6 = a3;
  v9 = -2147467263;
  if ( !a3 )
  {
LABEL_5:
    v10 = &off_1805E2690;
    if ( (unsigned __int64)a2 >= 0x10000 )
    {
      if ( (a3 & 4) != 0 )
      {
        while ( *((_DWORD *)v10 + 4) != -1 )
        {
          if ( *v10 && !StrCmpICW(a2, *v10) )
          {
            v11 = v6 & 4;
            goto LABEL_12;
          }
          v10 += 3;
        }
      }
      else
      {
        while ( *((_DWORD *)v10 + 4) != -1 )
        {
          v25 = (const CHAR *)v10[1];
          if ( v25 && !StrCmpICA((LPCSTR)a2, v25) )
          {
            v11 = v6 & 4;
            goto LABEL_35;
          }
          v10 += 3;
        }
      }
    }
    else
    {
      while ( *((_DWORD *)v10 + 4) != -1 )
      {
        if ( *((_DWORD *)v10 + 4) == (_DWORD)a2 )
          goto LABEL_10;
        v10 += 3;
      }
    }
    v10 = 0LL;
LABEL_10:
    v11 = v6 & 4;
    if ( !v11 )
    {
LABEL_35:
      if ( !v10 || (v24 = (const char *)v10[1]) == 0LL )
        v24 = byte_180649FB0;
      cbMultiByte = cchOutBuf;
      StringCchCopyA(lpMultiByteStr, cchOutBuf, v24);
LABEL_23:
      if ( v13 )
        return 0;
      v9 = -2147467259;
      if ( (unsigned __int64)a2 < 0x10000 )
      {
        memset_0(&mii, 0, sizeof(mii));
        v19 = (HMENU)*((_QWORD *)this + 4);
        v20 = (_DWORD)a2 + *((_DWORD *)this + 10);
        mii.cbSize = 80;
        mii.fMask = 33;
        if ( GetMenuItemInfoW(v19, v20, 0, &mii) )
        {
          if ( mii.dwItemData )
          {
            v21 = (const unsigned __int16 *)(mii.dwItemData + 3016);
            if ( v11 )
            {
              return (unsigned int)StringCchCopyW((unsigned __int16 *)lpMultiByteStr, cbMultiByte, v21);
            }
            else
            {
              if ( WideCharToMultiByte(0, 0, v21, -1, lpMultiByteStr, cbMultiByte, 0LL, 0LL) )
                return 0;
              return (unsigned int)ResultFromKnownLastError();
            }
          }
        }
      }
      return v9;
    }
    if ( v10 )
    {
LABEL_12:
      v12 = *v10;
      if ( *v10 )
      {
        v13 = 1;
        goto LABEL_14;
      }
    }
    v13 = 0;
    v12 = &pszStart;
LABEL_14:
    cbMultiByte = cchOutBuf;
    if ( cchOutBuf )
    {
      if ( cchOutBuf > 0x7FFFFFFF )
      {
        *(_WORD *)lpMultiByteStr = 0;
      }
      else
      {
        v15 = 2147483646LL;
        v16 = cchOutBuf;
        v17 = lpMultiByteStr;
        do
        {
          if ( !v15 )
            break;
          if ( !*v12 )
            break;
          *(_WORD *)v17 = *v12++;
          v17 += 2;
          --v15;
          --v16;
        }
        while ( v16 );
        v18 = v17 - 2;
        if ( v16 )
          v18 = v17;
        *(_WORD *)v18 = 0;
      }
    }
    goto LABEL_23;
  }
  if ( a3 != 1 )
  {
    if ( a3 == 2 )
      return _CmdIDToMap(a2, a3 & 4, (const struct ICIVERBTOIDMAP *)&off_1805E2690) == 0LL;
    if ( a3 == 4 )
      goto LABEL_5;
    if ( a3 != 5 )
    {
      if ( a3 != 6 )
        return v9;
      return _CmdIDToMap(a2, a3 & 4, (const struct ICIVERBTOIDMAP *)&off_1805E2690) == 0LL;
    }
  }
  v9 = SHMapCmdIDToHelpText(
         (unsigned __int64)a2,
         a3,
         g_hinst,
         (const struct ICIVERBTOIDMAP *)&off_1805E2690,
         lpMultiByteStr,
         cchOutBuf);
  if ( (v9 & 0x80000000) != 0 && (unsigned __int64)a2 < 0x10000 )
  {
    ItemData = CNewMenu::_GetItemData(v26, *((HMENU *)this + 4), v27, (int)a2 + *((_DWORD *)this + 10));
    if ( ItemData )
    {
      if ( *((_WORD *)ItemData + 74) == 64 && (v6 & 4) != 0 )
        return (unsigned int)SHLoadIndirectString((PCWSTR)ItemData + 74, (PWSTR)lpMultiByteStr, cchOutBuf, 0LL);
    }
  }
  return v9;
}
