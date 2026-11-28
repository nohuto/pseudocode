/*
 * XREFs of ?_DoneDlgProc@CCDBurn@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1802C8D5C
 * Callers:
 *     ?s_DoneDlgProc@CCDBurn@@SA_JPEAUHWND__@@I_K_J@Z @ 0x1802D0D60 (-s_DoneDlgProc@CCDBurn@@SA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     SHPropertyBag_ReadBOOLDef @ 0x18016E888 (SHPropertyBag_ReadBOOLDef.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?_CleanUp@CCDBurn@@AEAAJPEAU_CMINVOKECOMMANDINFO@@H@Z @ 0x1802C78E8 (-_CleanUp@CCDBurn@@AEAAJPEAU_CMINVOKECOMMANDINFO@@H@Z.c)
 *     ?_GetBurnHR@CCDBurn@@AEAAJXZ @ 0x1802CA8D8 (-_GetBurnHR@CCDBurn@@AEAAJXZ.c)
 *     ?_SetNextPage@CCDBurn@@AEAAXPEAUHWND__@@H@Z @ 0x1802CF248 (-_SetNextPage@CCDBurn@@AEAAXPEAUHWND__@@H@Z.c)
 */

__int64 __fastcall CCDBurn::_DoneDlgProc(CCDBurn *this, HWND a2, int a3, __int16 a4, __int64 a5)
{
  __int64 v5; // rbx
  int v8; // r8d
  int v9; // r8d
  HWND Parent; // rax
  HWND DlgItem; // rax
  int v12; // edx
  HWND v13; // rax
  HWND v14; // rax
  HWND v15; // rax
  HWND v16; // rax
  HWND v17; // rax
  IPropertyBag *v18; // rcx
  HWND v19; // rax
  HWND v20; // rax
  HWND v21; // rax
  HWND v22; // rax
  HWND v23; // rax
  HWND v24; // rax
  IPropertyBag *v25; // rcx
  unsigned int BurnHR; // eax
  BOOL v28; // [rsp+20h] [rbp-E0h] BYREF
  struct _CMINVOKECOMMANDINFO v29; // [rsp+28h] [rbp-D8h] BYREF
  WCHAR value[520]; // [rsp+60h] [rbp-A0h] BYREF

  v5 = 0LL;
  v8 = a3 - 78;
  if ( v8 )
  {
    v9 = v8 - 194;
    if ( v9 )
    {
      if ( v9 == 1 && (a4 == 14673 || a4 == 14679 || a4 == 14682) )
      {
        if ( IsDlgButtonChecked(a2, 14673) == 1 )
        {
          Parent = GetParent(a2);
          PostMessageW(Parent, 0x470u, 0LL, 2LL);
          DlgItem = GetDlgItem(a2, 14677);
          v12 = 0;
        }
        else
        {
          v13 = GetParent(a2);
          PostMessageW(v13, 0x470u, 0LL, 4LL);
          DlgItem = GetDlgItem(a2, 14677);
          v12 = 1;
        }
        ShowWindow(DlgItem, v12);
        return 0LL;
      }
    }
    else
    {
      return 1LL;
    }
  }
  else
  {
    switch ( *(_DWORD *)(a5 + 16) )
    {
      case 0xFFFFFF30:
        v25 = (IPropertyBag *)*((_QWORD *)this + 86);
        v28 = 0;
        SHPropertyBag_ReadBOOLDef(v25, L"Erase", &v28, 0);
        v5 = 1LL;
        if ( !v28
          && ((int)CCDBurn::_GetBurnHR(this) >= 0 || *(_DWORD *)(a5 + 16) == -208 && IsDlgButtonChecked(a2, 14679) == 1) )
        {
          memset(&v29, 0, sizeof(v29));
          v29.fMask = 1024;
          BurnHR = CCDBurn::_GetBurnHR(this);
          CCDBurn::_CleanUp(this, &v29, BurnHR >> 31);
        }
        break;
      case 0xFFFFFF31:
        v23 = GetParent(a2);
        v24 = GetDlgItem(v23, 2);
        v5 = 1LL;
        EnableWindow(v24, 1);
        CCDBurn::_SetNextPage(this, a2, 0);
        break;
      case 0xFFFFFF38:
        v14 = GetParent(a2);
        v15 = GetDlgItem(v14, 2);
        EnableWindow(v15, 0);
        v16 = GetDlgItem(a2, 14673);
        SendMessageW(v16, 0xF1u, 0LL, 0LL);
        PostMessageW(*(HWND *)a5, 0x470u, 0LL, 4LL);
        v17 = GetDlgItem(a2, 14677);
        v5 = 1LL;
        ShowWindow(v17, 1);
        if ( PSPropertyBag_ReadStr(*((IPropertyBag **)this + 86), L"StatusText", value, 514) >= 0 )
          SetDlgItemTextW(a2, 14680, value);
        if ( (int)CCDBurn::_GetBurnHR(this) < 0 )
        {
          v20 = GetDlgItem(a2, 14673);
          SendMessageW(v20, 0xF1u, 0LL, 0LL);
          v21 = GetDlgItem(a2, 14679);
          SendMessageW(v21, 0xF1u, 0LL, 0LL);
          v22 = GetDlgItem(a2, 14682);
          SendMessageW(v22, 0xF1u, 1uLL, 0LL);
        }
        else
        {
          v18 = (IPropertyBag *)*((_QWORD *)this + 86);
          v28 = 0;
          SHPropertyBag_ReadBOOLDef(v18, L"Auto Close Wizard", &v28, 0);
          if ( v28 )
          {
            v19 = GetParent(a2);
            PostMessageW(v19, 0x471u, 2uLL, 0LL);
          }
        }
        break;
    }
  }
  return v5;
}
