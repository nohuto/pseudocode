/*
 * XREFs of ?_SetViewColors@CDefView@@AEAAXXZ @ 0x180085EE8
 * Callers:
 *     ?SetColor@CDefView@@UEAAJW4VPCOLORFLAGS@@K@Z @ 0x180081A60 (-SetColor@CDefView@@UEAAJW4VPCOLORFLAGS@@K@Z.c)
 *     ?WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x180083C80 (-WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_OnWinIniChangeDesktop@CDefView@@AEAAX_KPEBG@Z @ 0x18008473C (-_OnWinIniChangeDesktop@CDefView@@AEAAX_KPEBG@Z.c)
 *     ?_UpdateColors@CDefView@@AEAAXXZ @ 0x180084900 (-_UpdateColors@CDefView@@AEAAXXZ.c)
 *     ?_OnFolderFlagsChanged@CDefView@@AEAAHW4FOLDERFLAGS@@@Z @ 0x18012FCBC (-_OnFolderFlagsChanged@CDefView@@AEAAHW4FOLDERFLAGS@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800322C4 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?GetColor@CListViewHost@@UEAAJW4VPCOLORFLAGS@@PEAK@Z @ 0x18003DA90 (-GetColor@CListViewHost@@UEAAJW4VPCOLORFLAGS@@PEAK@Z.c)
 *     ?s_WantWatermark@CDesktopWatermark@@SA_NXZ @ 0x18006D200 (-s_WantWatermark@CDesktopWatermark@@SA_NXZ.c)
 *     IsHighContrast @ 0x180087478 (IsHighContrast.c)
 *     ?IViewSettings_GetFolderFlags@@YA?AW4FOLDERFLAGS@@PEAUIViewSettings@@@Z @ 0x1800B5918 (-IViewSettings_GetFolderFlags@@YA-AW4FOLDERFLAGS@@PEAUIViewSettings@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?SetTransparentBackground@CListViewHost@@UEAAJH@Z @ 0x18012DF20 (-SetTransparentBackground@CListViewHost@@UEAAJH@Z.c)
 *     ?SetColor@CListViewHost@@UEAAJW4VPCOLORFLAGS@@K@Z @ 0x18012E340 (-SetColor@CListViewHost@@UEAAJW4VPCOLORFLAGS@@K@Z.c)
 *     Shell_SysColorChange @ 0x18014E324 (Shell_SysColorChange.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?CanDesktopUseSolidBackgroundColorHelper@CDefView@@SAHXZ @ 0x1802738F8 (-CanDesktopUseSolidBackgroundColorHelper@CDefView@@SAHXZ.c)
 */

void __fastcall CDefView::_SetViewColors(struct IViewSettings **this)
{
  DWORD SysColor; // r13d
  int v3; // ebx
  DWORD v4; // r12d
  DWORD v5; // r15d
  int v6; // esi
  __int64 (__fastcall *v7)(CListViewHost *, unsigned int, unsigned int *); // rdi
  int Color; // eax
  int (*v9)(CListViewHost *__hidden, int); // rdi
  int v10; // eax
  HWND v11; // rcx
  __int64 (__fastcall *v12)(CListViewHost *__hidden, enum VPCOLORFLAGS, unsigned int); // rdi
  int v13; // eax
  int v14; // eax
  unsigned int v15; // [rsp+20h] [rbp-30h]
  unsigned int v16; // [rsp+24h] [rbp-2Ch]
  int v17; // [rsp+28h] [rbp-28h] BYREF
  CListViewHost *v18; // [rsp+30h] [rbp-20h] BYREF
  int pvParam; // [rsp+38h] [rbp-18h] BYREF
  unsigned int v20; // [rsp+3Ch] [rbp-14h] BYREF

  pvParam = 0;
  if ( this[151] )
  {
    if ( ((_DWORD)this[99] & 0x10000000) != 0 )
    {
      Shell_SysColorChange();
      SysColor = GetSysColor(1);
      v4 = 0xFFFFFF;
      v3 = -16777216;
      v16 = -16777216;
      v15 = -16777216;
      if ( BYTE2(SysColor) + 5 * BYTE1(SysColor) + 2 * (unsigned __int8)SysColor > 1024 )
        v4 = 0;
      if ( CDesktopWatermark::s_WantWatermark() || !(unsigned int)CDefView::CanDesktopUseSolidBackgroundColorHelper() )
        v5 = -1;
      else
        v5 = GetSysColor(1);
      if ( v5 == -1 && SystemParametersInfoW(0x1040u, 0, &pvParam, 0) && pvParam )
        v5 = GetSysColor(1);
    }
    else
    {
      SysColor = GetSysColor(5);
      v15 = SysColor;
      v3 = SysColor;
      v16 = -16777216;
      v4 = GetSysColor(8);
      v5 = SysColor;
      if ( (IViewSettings_GetFolderFlags(this[162]) & 0x100) != 0 )
        v5 = -1;
    }
    if ( ((_DWORD)this[99] & 0x1800) != 0x800 && !(unsigned int)IsHighContrast() )
    {
      if ( *((_DWORD *)this + 202) != -1879048193 )
      {
        SysColor = *((_DWORD *)this + 202);
        v5 = SysColor;
      }
      if ( *((_DWORD *)this + 203) != -1879048193 )
        v4 = *((_DWORD *)this + 203);
      v14 = *((_DWORD *)this + 204);
      if ( v14 != -1879048193 )
        v3 = *((_DWORD *)this + 204);
      v15 = v3;
      if ( v14 != -1879048193 )
        v16 = *((_DWORD *)this + 205);
    }
    v18 = 0LL;
    if ( (**(int (__fastcall ***)(struct IViewSettings *, GUID *, CListViewHost **))this[151])(
           this[151],
           &GUID_e693cf68_d967_4112_8763_99172aee5e5a,
           &v18) >= 0 )
    {
      if ( v5 != -1 || pvParam )
      {
        v6 = (*(int (__fastcall **)(struct IViewSettings *, _QWORD))(*(_QWORD *)this[151] + 40LL))(this[151], 0LL) >= 0;
        if ( (*(int (__fastcall **)(CListViewHost *, __int64, int *))(*(_QWORD *)v18 + 40LL))(v18, 2LL, &v17) >= 0
          && v17 != v5 )
        {
          v6 |= (*(int (__fastcall **)(CListViewHost *, __int64, _QWORD))(*(_QWORD *)v18 + 32LL))(v18, 2LL, v5) >= 0;
        }
        if ( (*(int (__fastcall **)(CListViewHost *, __int64, int *))(*(_QWORD *)v18 + 40LL))(v18, 5LL, &v17) >= 0
          && v17 != SysColor )
        {
          v6 |= (*(int (__fastcall **)(CListViewHost *, __int64, _QWORD))(*(_QWORD *)v18 + 32LL))(v18, 5LL, SysColor) >= 0;
        }
        if ( (*(int (__fastcall **)(CListViewHost *, __int64, int *))(*(_QWORD *)v18 + 40LL))(v18, 3LL, &v17) >= 0
          && v17 != v15 )
        {
          v6 |= (*(int (__fastcall **)(CListViewHost *, __int64, _QWORD))(*(_QWORD *)v18 + 32LL))(v18, 3LL, v15) >= 0;
        }
        if ( (*(int (__fastcall **)(CListViewHost *, __int64, int *))(*(_QWORD *)v18 + 40LL))(v18, 4LL, &v17) >= 0
          && v17 != v16 )
        {
          v6 |= (*(int (__fastcall **)(CListViewHost *, __int64, _QWORD))(*(_QWORD *)v18 + 32LL))(v18, 4LL, v16) >= 0;
        }
      }
      else
      {
        v9 = *(int (**)(CListViewHost *__hidden, int))(*(_QWORD *)this[151] + 40LL);
        if ( v9 == CListViewHost::SetTransparentBackground )
          v10 = CListViewHost::SetTransparentBackground(this[151], 1);
        else
          v10 = ((__int64 (__fastcall *)(struct IViewSettings *, __int64))v9)(this[151], 1LL);
        v6 = v10 >= 0;
      }
      v7 = *(__int64 (__fastcall **)(CListViewHost *, unsigned int, unsigned int *))(*(_QWORD *)v18 + 40LL);
      if ( v7 == CListViewHost::GetColor )
        Color = CListViewHost::GetColor(v18, 1u, &v20);
      else
        Color = v7(v18, 1u, &v20);
      if ( Color >= 0 && v20 != v4 )
      {
        v12 = *(__int64 (__fastcall **)(CListViewHost *__hidden, enum VPCOLORFLAGS, unsigned int))(*(_QWORD *)v18 + 32LL);
        if ( v12 == CListViewHost::SetColor )
          v13 = CListViewHost::SetColor(v18, VPCF_TEXT, v4);
        else
          v13 = v12(v18, VPCF_TEXT, v4);
        v6 |= v13 >= 0;
      }
      if ( v6 )
      {
        v11 = (HWND)this[79];
        if ( v11 )
          InvalidateRect(v11, 0LL, 1);
      }
    }
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v18);
  }
}
