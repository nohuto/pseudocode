/*
 * XREFs of ?GetBandInfo@CISFBand@@UEAAJKKPEAUDESKBANDINFO@@@Z @ 0x180536CB0
 * Callers:
 *     ?GetBandInfo@CQuickLinks@@UEAAJKKPEAUDESKBANDINFO@@@Z @ 0x180535C20 (-GetBandInfo@CQuickLinks@@UEAAJKKPEAUDESKBANDINFO@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?IUnknown_QueryBand@@YAJPEAUIUnknown@@KPEAPEAUIDeskBand@@PEAKPEAGH@Z @ 0x180537214 (-IUnknown_QueryBand@@YAJPEAUIUnknown@@KPEAPEAUIDeskBand@@PEAKPEAGH@Z.c)
 *     ?_GetIdealSize@CISFBand@@IEAAHPEAUtagSIZE@@@Z @ 0x18053892C (-_GetIdealSize@CISFBand@@IEAAHPEAUtagSIZE@@@Z.c)
 *     ?_UpdateVerticalMode@CISFBand@@IEAAXH@Z @ 0x180539628 (-_UpdateVerticalMode@CISFBand@@IEAAXH@Z.c)
 *     ?_UpdateShowText@CSFToolbar@@IEAAHH@Z @ 0x180541450 (-_UpdateShowText@CSFToolbar@@IEAAHH@Z.c)
 */

__int64 __fastcall CISFBand::GetBandInfo(CISFBand *this, unsigned int a2, char a3, struct DESKBANDINFO *a4)
{
  int v6; // edx
  int v8; // eax
  int v9; // edi
  HWND v10; // rcx
  int v11; // edi
  DWORD dwModeFlags; // ecx
  bool v13; // zf
  int v14; // esi
  LONG v15; // ebx
  int v16; // ecx
  int v17; // r15d
  LONG v18; // esi
  int SystemMetrics; // eax
  __int64 v20; // rdx
  int v21; // eax
  __int64 v22; // rt2
  int v23; // r13d
  struct IDeskBand **v24; // r8
  int v25; // eax
  int v26; // eax
  int v27; // ebx
  unsigned __int16 *v29; // [rsp+20h] [rbp-58h]
  int v30; // [rsp+28h] [rbp-50h]
  unsigned int v32; // [rsp+34h] [rbp-44h] BYREF

  *((_DWORD *)this + 19) = a2;
  v6 = *((_DWORD *)this + 122);
  if ( (v6 & 2) == 0 )
  {
    *((_DWORD *)this + 112) &= 0xE7FFFFFF;
    *((_DWORD *)this + 112) |= ((((a3 & 3) != 0) + 1) & 3) << 27;
    *((_DWORD *)this + 122) = v6 | 2;
  }
  v8 = *((_DWORD *)this + 122);
  if ( (v8 & 4) == 0 )
  {
    v9 = *((_DWORD *)this + 112) >> 27;
    *((_DWORD *)this + 122) = v8 | 4;
    (*(void (__fastcall **)(char *, _QWORD, _QWORD))(*((_QWORD *)this + 11) + 328LL))((char *)this + 88, v9 & 3, 0LL);
    CSFToolbar::_UpdateShowText((CISFBand *)((char *)this + 88), *((_DWORD *)this + 112) & 1);
  }
  CISFBand::_UpdateVerticalMode((CISFBand *)((char *)this - 16), a3 & 3);
  v10 = (HWND)*((_QWORD *)this + 40);
  if ( v10 )
    v11 = SendMessageW(v10, 0x43Au, 0LL, 0LL);
  else
    v11 = 1048592;
  a4->dwModeFlags = 136;
  dwModeFlags = a4->dwModeFlags;
  v13 = (*((_BYTE *)this + 488) & 8) == 0;
  a4->ptMaxSize.y = 32000;
  if ( !v13 )
    dwModeFlags = 168;
  a4->ptIntegral.y = 1;
  a4->ptMinSize.x = 0;
  a4->dwModeFlags = dwModeFlags;
  a4->ptIntegral.x = 1;
  if ( *((char *)this + 488) >= 0 )
    *((_DWORD *)this + 125) = CISFBand::_GetIdealSize((CISFBand *)((char *)this - 16), (struct tagSIZE *)&a4->ptActual);
  if ( (*((_DWORD *)this + 112) & 0x4000) != 0 )
  {
    if ( (*((_DWORD *)this + 122) & 0x200) != 0 )
    {
      v14 = 88;
      if ( (unsigned __int16)v11 < 0x58u )
        v14 = (unsigned __int16)v11;
      v15 = v14;
    }
    else
    {
      v15 = 16;
      if ( HIWORD(v11) > 0x10u )
        v15 = HIWORD(v11);
    }
    v16 = 20;
    v17 = HIWORD(v11);
    v18 = HIWORD(v11);
  }
  else
  {
    v17 = (unsigned __int16)v11;
    v18 = 88;
    v16 = 2;
    v15 = HIWORD(v11);
    if ( (unsigned __int16)v11 < 0x58u )
      v18 = (unsigned __int16)v11;
  }
  SystemMetrics = GetSystemMetrics(v16);
  a4->ptMinSize.x = 0;
  a4->ptMinSize.y = v15;
  v32 = 2;
  LODWORD(v20) = (3 * SystemMetrics) >> 31;
  SystemMetrics *= 3;
  v20 = (unsigned int)v20;
  v22 = __SPAIR64__(v20, SystemMetrics) % 4;
  v21 = __SPAIR64__(v20, SystemMetrics) / 4;
  LODWORD(v20) = v22;
  v23 = v21;
  if ( (*(unsigned int (__fastcall **)(char *, __int64))(*((_QWORD *)this + 11) + 288LL))((char *)this + 88, v20)
    && !*((_DWORD *)this + 123) )
  {
    a4->dwModeFlags |= 0x200u;
  }
  IUnknown_QueryBand(*((struct IUnknown **)this - 1), a2, v24, &v32, v29, v30);
  if ( (v32 & 2) != 0 )
  {
    a4->ptMinSize.x = v18;
    if ( *((_QWORD *)this + 39) )
      a4->ptMinSize.x = v18 + 2 * v23;
    v25 = SendMessageW(*((HWND *)this + 40), 0x418u, 0LL, 0LL);
    if ( v25 <= 1 )
    {
      v26 = v17 * v25;
      if ( v26 < a4->ptMinSize.x )
        a4->ptMinSize.x = v26;
    }
  }
  v27 = (*(__int64 (__fastcall **)(char *, WCHAR *, __int64))(*((_QWORD *)this - 2) + 56LL))(
          (char *)this - 16,
          a4->wszTitle,
          256LL);
  if ( v27 < 0 )
    a4->dwMask &= ~0x10u;
  else
    SetWindowTextW(*((HWND *)this + 40), a4->wszTitle);
  return (unsigned int)v27;
}
