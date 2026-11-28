/*
 * XREFs of ?ToggleItem@CRegTreeOptions@@UEAAJPEAU_TREEITEM@@@Z @ 0x1802F9CF0
 * Callers:
 *     ?_WalkTreeRecursive@CRegTreeOptions@@IEAAHPEAU_TREEITEM@@W4tagWALK_TREE_CMD@@@Z @ 0x1802FB480 (-_WalkTreeRecursive@CRegTreeOptions@@IEAAHPEAU_TREEITEM@@W4tagWALK_TREE_CMD@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 *     ?AppendStatus@@YAHPEAGIH@Z @ 0x1802F7674 (-AppendStatus@@YAHPEAGIH@Z.c)
 *     ?_GetCheckStatus@CRegTreeOptions@@IEAAJPEAXPEAHH@Z @ 0x1802FA2DC (-_GetCheckStatus@CRegTreeOptions@@IEAAJPEAXPEAHH@Z.c)
 *     ?_LoadUSRegUIString@@YAJPEAXPEBGPEAGI@Z @ 0x1802FAB2C (-_LoadUSRegUIString@@YAJPEAXPEBGPEAGI@Z.c)
 */

__int64 __fastcall CRegTreeOptions::ToggleItem(HWND *this, struct _TREEITEM *a2)
{
  int v4; // edi
  void **v5; // r12
  void *v6; // r14
  int v7; // ebx
  int v9; // ebx
  LRESULT v10; // rax
  LRESULT v11; // r14
  __int64 v12; // r15
  HWND v13; // rcx
  int v14; // [rsp+30h] [rbp-D0h] BYREF
  LPARAM lParam; // [rsp+38h] [rbp-C8h] BYREF
  LPARAM v16; // [rsp+40h] [rbp-C0h]
  unsigned __int16 *v17; // [rsp+50h] [rbp-B0h]
  int v18; // [rsp+58h] [rbp-A8h]
  int v19; // [rsp+5Ch] [rbp-A4h]
  int v20; // [rsp+60h] [rbp-A0h]
  void **v21; // [rsp+68h] [rbp-98h]
  LPARAM v22[4]; // [rsp+70h] [rbp-90h] BYREF
  int v23; // [rsp+90h] [rbp-70h]
  int v24; // [rsp+94h] [rbp-6Ch]
  int v25; // [rsp+98h] [rbp-68h]
  int pvParam; // [rsp+A8h] [rbp-58h] BYREF
  unsigned __int16 v27; // [rsp+B0h] [rbp-50h] BYREF
  _BYTE v28[526]; // [rsp+B2h] [rbp-4Eh] BYREF
  unsigned __int16 v29[264]; // [rsp+2C0h] [rbp+1C0h] BYREF
  WCHAR cText[512]; // [rsp+4D0h] [rbp+3D0h] BYREF

  v4 = 0;
  v27 = 0;
  memset_0(v28, 0, 0x206uLL);
  v16 = (LPARAM)a2;
  v17 = &v27;
  LODWORD(lParam) = 55;
  v18 = 260;
  if ( a2 && (unsigned int)SendMessageW(this[4], 0x113Eu, 0LL, (LPARAM)&lParam) )
  {
    pvParam = 0;
    SystemParametersInfoA(0x46u, 0, &pvParam, 0);
    v5 = v21;
    v6 = *v21;
    if ( _LoadUSRegUIString(*v21, L"WarningIfNotDefault", cText, 0x200u) >= 0 )
    {
      v7 = (v19 & 0xFFFFFFFD) == 0;
      if ( !CRegTreeOptions::_GetCheckStatus((CRegTreeOptions *)this, v6, &v14, 1)
        && v14 == v7
        && ShellMessageBoxW(g_hinst, this[4], cText, (LPCWSTR)0x233D, 0x134u) != 6 )
      {
        return 1LL;
      }
    }
    v9 = v19;
    if ( v19 == 1 )
    {
      v9 = 0;
      v20 = 0;
      v19 = 0;
    }
    else if ( v19 )
    {
      if ( (unsigned int)(v19 - 2) <= 1 )
      {
        v10 = SendMessageW(this[4], 0x110Au, 3uLL, v16);
        v11 = SendMessageW(this[4], 0x110Au, 4uLL, v10);
        v9 = 2;
        if ( v11 )
        {
          v12 = pvParam;
          do
          {
            v13 = this[4];
            v22[3] = (LPARAM)v29;
            LODWORD(v22[0]) = 51;
            v22[1] = v11;
            v23 = 260;
            if ( (unsigned int)SendMessageW(v13, 0x113Eu, 0LL, (LPARAM)v22) && v24 == 2 )
            {
              v24 = 3;
              v25 = 3;
              if ( v12 )
                AppendStatus(v29, 0x104u, 0);
              SendMessageW(this[4], 0x113Fu, 0LL, (LPARAM)v22);
            }
            v11 = SendMessageW(this[4], 0x110Au, 1uLL, v11);
          }
          while ( v11 );
        }
        v19 = 2;
        v20 = 2;
      }
      if ( v9 > 4 )
        return 0LL;
    }
    else
    {
      v9 = 1;
      v20 = 1;
      v19 = 1;
    }
    if ( pvParam )
    {
      LOBYTE(v4) = (v9 & 0xFFFFFFFD) == 0;
      AppendStatus(&v27, 0x104u, v4);
    }
    SendMessageW(this[4], 0x113Fu, 0LL, (LPARAM)&lParam);
    *((_DWORD *)v5 + 3) = 1;
  }
  return 0LL;
}
