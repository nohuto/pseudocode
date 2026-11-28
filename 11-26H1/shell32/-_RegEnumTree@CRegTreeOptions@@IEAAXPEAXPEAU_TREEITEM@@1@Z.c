/*
 * XREFs of ?_RegEnumTree@CRegTreeOptions@@IEAAXPEAXPEAU_TREEITEM@@1@Z @ 0x180464810
 * Callers:
 *     ?InitTree@CRegTreeOptions@@UEAAJPEAUHWND__@@PEAUHKEY__@@PEBD2@Z @ 0x180463390 (-InitTree@CRegTreeOptions@@UEAAJPEAUHWND__@@PEAUHKEY__@@PEBD2@Z.c)
 *     ?_RegEnumTree@CRegTreeOptions@@IEAAXPEAXPEAU_TREEITEM@@1@Z @ 0x180464810 (-_RegEnumTree@CRegTreeOptions@@IEAAXPEAXPEAU_TREEITEM@@1@Z.c)
 * Callees:
 *     ?_LoadUSRegUIString@@YAJPEAXPEBGPEAGI@Z @ 0x1801C4534 (-_LoadUSRegUIString@@YAJPEAXPEBGPEAGI@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?AppendStatus@@YAHPEAGIH@Z @ 0x180462CB0 (-AppendStatus@@YAHPEAGIH@Z.c)
 *     ?LoadDefaultIconImageFromRegKey@CRegTreeOptions@@IEAAHPEAX@Z @ 0x180463688 (-LoadDefaultIconImageFromRegKey@CRegTreeOptions@@IEAAHPEAX@Z.c)
 *     ?ShouldIncludeViewOption@CRegTreeOptions@@IEAA_NPEBG@Z @ 0x1804639BC (-ShouldIncludeViewOption@CRegTreeOptions@@IEAA_NPEBG@Z.c)
 *     ?Tree_AddItem@@YAPEAU_TREEITEM@@PEAU1@PEBG0HPEAUHWND__@@PEAX1PEAH@Z @ 0x180463C10 (-Tree_AddItem@@YAPEAU_TREEITEM@@PEAU1@PEBG0HPEAUHWND__@@PEAX1PEAH@Z.c)
 *     ?_GetCheckStatus@CRegTreeOptions@@IEAAJPEAXPEAHH@Z @ 0x180463EE0 (-_GetCheckStatus@CRegTreeOptions@@IEAAJPEAXPEAHH@Z.c)
 *     ?_RegEnumTree@CRegTreeOptions@@IEAAXPEAXPEAU_TREEITEM@@1@Z @ 0x180464810 (-_RegEnumTree@CRegTreeOptions@@IEAAXPEAXPEAU_TREEITEM@@1@Z.c)
 *     ?_RegIsRestricted@CRegTreeOptions@@IEAAHPEAX@Z @ 0x180464EC0 (-_RegIsRestricted@CRegTreeOptions@@IEAAHPEAX@Z.c)
 */

void __fastcall CRegTreeOptions::_RegEnumTree(
        CRegTreeOptions *this,
        void *a2,
        struct _TREEITEM *a3,
        struct _TREEITEM *a4)
{
  void *v4; // rbx
  struct _TREEITEM *v5; // rsi
  DWORD v7; // edx
  DWORD i; // edi
  HUSKEY v9; // r14
  CRegTreeOptions *v10; // rcx
  int v11; // edi
  unsigned int j; // ebx
  unsigned int v13; // r13d
  int DefaultIconImageFromRegKey; // ebx
  unsigned int v15; // r12d
  unsigned __int16 *v16; // rsi
  unsigned __int16 *v17; // rdx
  struct _TREEITEM *v18; // rbx
  DWORD v19; // [rsp+40h] [rbp-C0h]
  HUSKEY hRelativeUSKey; // [rsp+60h] [rbp-A0h] BYREF
  HUSKEY phNewUSKey; // [rsp+68h] [rbp-98h] BYREF
  DWORD pcbData; // [rsp+70h] [rbp-90h] BYREF
  int pvParam[3]; // [rsp+74h] [rbp-8Ch] BYREF
  WCHAR pwzPath[64]; // [rsp+80h] [rbp-80h] BYREF
  unsigned __int16 pvData[264]; // [rsp+100h] [rbp+0h] BYREF

  v4 = a2;
  v5 = a3;
  pcbData = 0;
  pvParam[0] = 0;
  SystemParametersInfoA(0x46u, 0, pvParam, 0);
  v7 = 0;
  for ( i = 0; ; v7 = i )
  {
    v19 = i;
    pcbData = 64;
    if ( SHRegEnumUSKeyW(v4, v7, pwzPath, &pcbData, SHREGENUM_HKLM) )
      break;
    phNewUSKey = 0LL;
    if ( SHRegOpenUSKeyW(pwzPath, 1u, v4, &phNewUSKey, 0) )
      goto LABEL_39;
    v9 = 0LL;
    if ( !(unsigned int)CRegTreeOptions::_RegIsRestricted(this, phNewUSKey) )
    {
      if ( CRegTreeOptions::ShouldIncludeViewOption(v10, pwzPath) )
      {
        pcbData = 260;
        if ( !SHRegQueryUSValueW(phNewUSKey, L"Type", 0LL, pvData, &pcbData, 0, 0LL, 0) )
        {
          v11 = 0;
          LODWORD(hRelativeUSKey) = 0;
          for ( j = 0; ; ++j )
          {
            if ( j >= 3 )
            {
              v5 = a3;
              goto LABEL_36;
            }
            if ( !lstrcmpiW(pvData, *((LPCWSTR *)&unk_180624720 + 2 * (int)j + 1)) )
              break;
          }
          v13 = *((_DWORD *)&unk_180624720 + 4 * (int)j);
          if ( v13 )
          {
            if ( v13 != 1 )
            {
              if ( v13 == 2 )
              {
                DefaultIconImageFromRegKey = CRegTreeOptions::LoadDefaultIconImageFromRegKey(
                                               (HIMAGELIST *)this,
                                               phNewUSKey);
                goto LABEL_18;
              }
LABEL_35:
              v5 = a3;
LABEL_36:
              v4 = a2;
              i = v19;
              goto LABEL_37;
            }
            if ( (unsigned int)CRegTreeOptions::_GetCheckStatus(this, phNewUSKey, (int *)&hRelativeUSKey, 0) )
              goto LABEL_35;
            v11 = (int)hRelativeUSKey;
            DefaultIconImageFromRegKey = 3 - ((_DWORD)hRelativeUSKey != 0);
          }
          else
          {
            if ( (unsigned int)CRegTreeOptions::_GetCheckStatus(this, phNewUSKey, (int *)&hRelativeUSKey, 0) )
              goto LABEL_35;
            v11 = (int)hRelativeUSKey;
            DefaultIconImageFromRegKey = (_DWORD)hRelativeUSKey == 0;
          }
LABEL_18:
          LODWORD(hRelativeUSKey) = 0;
          v9 = phNewUSKey;
          v15 = 260;
          if ( ((int)_LoadUSRegUIString(phNewUSKey, L"PlugUIText", pvData, 0x104u) < 0 || pvData[0] == 64)
            && (int)_LoadUSRegUIString(phNewUSKey, L"Text", pvData, 0x104u) < 0 )
          {
            v16 = pwzPath;
            v15 = 64;
          }
          else
          {
            v16 = pvData;
          }
          if ( pvParam[0] && v13 <= 1 )
            AppendStatus(v16, v15, v11);
          v17 = v16;
          v5 = a3;
          v18 = Tree_AddItem(
                  a3,
                  v17,
                  a4,
                  DefaultIconImageFromRegKey,
                  *((HWND *)this + 4),
                  v9,
                  (char *)pwzPath,
                  (int *)&hRelativeUSKey);
          if ( v18 )
          {
            if ( (_DWORD)hRelativeUSKey )
              v9 = 0LL;
            if ( v13 == 2 )
            {
              hRelativeUSKey = 0LL;
              if ( !SHRegOpenUSKeyW(pwzPath, 8u, a2, &hRelativeUSKey, 0) )
              {
                CRegTreeOptions::_RegEnumTree(this, hRelativeUSKey, v18, (struct _TREEITEM *)0xFFFFFFFFFFFF0001LL);
                SHRegCloseUSKey(hRelativeUSKey);
              }
              SendMessageW(*((HWND *)this + 4), 0x1102u, 2uLL, (LPARAM)v18);
            }
          }
          else
          {
            v9 = 0LL;
          }
          goto LABEL_36;
        }
      }
    }
LABEL_37:
    if ( v9 != phNewUSKey )
      SHRegCloseUSKey(phNewUSKey);
LABEL_39:
    ++i;
  }
  SendMessageW(*((HWND *)this + 4), 0x1113u, 0LL, (LPARAM)v5);
}
