/*
 * XREFs of ?_SetViewColors@CDefView@@AEAAXXZ @ 0x18003F77C
 * Callers:
 *     ?_UpdateColors@CDefView@@AEAAXXZ @ 0x18003EC1C (-_UpdateColors@CDefView@@AEAAXXZ.c)
 *     ?SetColor@CDefView@@UEAAJW4VPCOLORFLAGS@@K@Z @ 0x18003F720 (-SetColor@CDefView@@UEAAJW4VPCOLORFLAGS@@K@Z.c)
 *     ?WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800FAB20 (-WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_OnFolderFlagsChanged@CDefView@@AEAAHW4FOLDERFLAGS@@@Z @ 0x180173BE4 (-_OnFolderFlagsChanged@CDefView@@AEAAHW4FOLDERFLAGS@@@Z.c)
 *     ?_OnWinIniChangeDesktop@CDefView@@AEAAX_KPEBG@Z @ 0x1801BDF98 (-_OnWinIniChangeDesktop@CDefView@@AEAAX_KPEBG@Z.c)
 * Callees:
 *     ?IViewSettings_GetFolderFlags@@YA?AW4FOLDERFLAGS@@PEAUIViewSettings@@@Z @ 0x18003FC34 (-IViewSettings_GetFolderFlags@@YA-AW4FOLDERFLAGS@@PEAUIViewSettings@@@Z.c)
 *     ?IsHighContrast@@YAHXZ @ 0x18003FEA8 (-IsHighContrast@@YAHXZ.c)
 *     ?_CanDesktopUseSolidBackgroundColor@CDefView@@AEAAHXZ @ 0x18003FF10 (-_CanDesktopUseSolidBackgroundColor@CDefView@@AEAAHXZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall CDefView::_SetViewColors(CDefView *this)
{
  DWORD SysColor; // ebx
  DWORD v3; // r15d
  unsigned int v4; // r13d
  DWORD v5; // esi
  int v6; // eax
  unsigned int v7; // r12d
  int v8; // edi
  DWORD v9; // ecx
  DWORD v10; // eax
  DWORD v11; // eax
  unsigned int v12; // ecx
  unsigned int v13; // eax
  DWORD v14; // eax
  HWND v15; // rcx
  int v16; // [rsp+20h] [rbp-28h] BYREF
  __int64 v17; // [rsp+28h] [rbp-20h] BYREF
  int pvParam; // [rsp+30h] [rbp-18h] BYREF
  int v19; // [rsp+34h] [rbp-14h] BYREF

  pvParam = 0;
  if ( !*((_QWORD *)this + 162) )
    return;
  if ( (*((_DWORD *)this + 222) & 0x10000000) == 0 )
  {
    SysColor = GetSysColor(5);
    v3 = SysColor;
    v4 = SysColor;
    v5 = GetSysColor(8);
    if ( (IViewSettings_GetFolderFlags(*((struct IViewSettings **)this + 173)) & 0x100) != 0 )
      SysColor = -1;
    goto LABEL_5;
  }
  Shell_SysColorChange();
  v14 = GetSysColor(1);
  v3 = v14;
  v4 = -16777216;
  v5 = 0;
  if ( BYTE2(v14) + 5 * BYTE1(v14) + 2 * (unsigned int)(unsigned __int8)v14 <= 0x400 )
    v5 = 0xFFFFFF;
  if ( !(unsigned int)CDefView::_CanDesktopUseSolidBackgroundColor((CDefView *)(unsigned __int8)v14) )
  {
    SysColor = -1;
LABEL_35:
    if ( SystemParametersInfoW(0x1040u, 0, &pvParam, 0) && pvParam )
      SysColor = GetSysColor(1);
    goto LABEL_5;
  }
  SysColor = GetSysColor(1);
  if ( SysColor == -1 )
    goto LABEL_35;
LABEL_5:
  v6 = *((_DWORD *)this + 222);
  if ( (v6 & 0x800) == 0 || (v7 = -16777216, (v6 & 0x1000) != 0) )
  {
    v7 = -16777216;
    if ( !(unsigned int)IsHighContrast() )
    {
      v9 = *((_DWORD *)this + 226);
      v10 = v9;
      if ( v9 == -1879048193 )
        v10 = SysColor;
      SysColor = v10;
      if ( v9 == -1879048193 )
        v9 = v3;
      v3 = v9;
      v11 = *((_DWORD *)this + 227);
      if ( v11 == -1879048193 )
        v11 = v5;
      v5 = v11;
      v12 = *((_DWORD *)this + 228);
      v13 = v12;
      if ( v12 == -1879048193 )
        v13 = v4;
      v4 = v13;
      if ( v12 != -1879048193 )
        v7 = *((_DWORD *)this + 229);
    }
  }
  v17 = 0LL;
  if ( (***((int (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 162))(
         *((_QWORD *)this + 162),
         &GUID_e693cf68_d967_4112_8763_99172aee5e5a,
         &v17) >= 0 )
  {
    if ( SysColor != -1 || pvParam )
    {
      v8 = (*(int (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 162) + 40LL))(*((_QWORD *)this + 162), 0LL) >= 0;
      v16 = 0;
      if ( (*(int (__fastcall **)(__int64, __int64, int *))(*(_QWORD *)v17 + 40LL))(v17, 2LL, &v16) >= 0
        && v16 != SysColor )
      {
        v8 |= (*(int (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v17 + 32LL))(v17, 2LL, SysColor) >= 0;
      }
      if ( (*(int (__fastcall **)(__int64, __int64, int *))(*(_QWORD *)v17 + 40LL))(v17, 5LL, &v16) >= 0 && v16 != v3 )
        v8 |= (*(int (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v17 + 32LL))(v17, 5LL, v3) >= 0;
      if ( (*(int (__fastcall **)(__int64, __int64, int *))(*(_QWORD *)v17 + 40LL))(v17, 3LL, &v16) >= 0 && v16 != v4 )
        v8 |= (*(int (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v17 + 32LL))(v17, 3LL, v4) >= 0;
      if ( (*(int (__fastcall **)(__int64, __int64, int *))(*(_QWORD *)v17 + 40LL))(v17, 4LL, &v16) >= 0 && v16 != v7 )
        v8 |= (*(int (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v17 + 32LL))(v17, 4LL, v7) >= 0;
    }
    else
    {
      v8 = (*(int (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 162) + 40LL))(*((_QWORD *)this + 162), 1LL) >= 0;
    }
    v19 = 0;
    if ( (*(int (__fastcall **)(__int64, __int64, int *))(*(_QWORD *)v17 + 40LL))(v17, 1LL, &v19) >= 0 && v19 != v5 )
      v8 |= (*(int (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v17 + 32LL))(v17, 1LL, v5) >= 0;
    if ( v8 )
    {
      v15 = (HWND)*((_QWORD *)this + 91);
      if ( v15 )
        InvalidateRect(v15, 0LL, 1);
    }
  }
  if ( v17 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
}
