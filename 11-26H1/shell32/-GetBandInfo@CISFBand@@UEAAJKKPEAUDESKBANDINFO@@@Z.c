/*
 * XREFs of ?GetBandInfo@CISFBand@@UEAAJKKPEAUDESKBANDINFO@@@Z @ 0x180558820
 * Callers:
 *     ?GetBandInfo@CQuickLinks@@UEAAJKKPEAUDESKBANDINFO@@@Z @ 0x18055C500 (-GetBandInfo@CQuickLinks@@UEAAJKKPEAUDESKBANDINFO@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?IUnknown_QueryBand@@YAJPEAUIUnknown@@KPEAPEAUIDeskBand@@PEAKPEAGH@Z @ 0x180558D84 (-IUnknown_QueryBand@@YAJPEAUIUnknown@@KPEAPEAUIDeskBand@@PEAKPEAGH@Z.c)
 *     ?_GetIdealSize@CISFBand@@IEAAHPEAUtagSIZE@@@Z @ 0x18055B150 (-_GetIdealSize@CISFBand@@IEAAHPEAUtagSIZE@@@Z.c)
 *     ?_UpdateVerticalMode@CISFBand@@IEAAXH@Z @ 0x18055BED8 (-_UpdateVerticalMode@CISFBand@@IEAAXH@Z.c)
 *     ?_UpdateShowText@CSFToolbar@@IEAAHH@Z @ 0x1805759A4 (-_UpdateShowText@CSFToolbar@@IEAAHH@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CISFBand::GetBandInfo(CISFBand *this, unsigned int a2, char a3, struct DESKBANDINFO *a4)
{
  int v4; // ebp
  CISFBand *v5; // r12
  int v8; // edx
  __int64 v10; // rax
  HWND v11; // rcx
  int v12; // r15d
  unsigned __int16 v13; // r14
  int v14; // ebx
  LONG v15; // ebp
  LONG v16; // ebx
  int SystemMetrics; // eax
  int v18; // eax
  __int64 v19; // rdx
  int v20; // eax
  __int64 v21; // rt2
  int v22; // r15d
  struct IDeskBand **v23; // r8
  int v24; // eax
  int v25; // edx
  int v26; // ebx
  unsigned __int16 *v28; // [rsp+20h] [rbp-68h]
  int v29; // [rsp+28h] [rbp-60h]
  unsigned int v30; // [rsp+30h] [rbp-58h] BYREF

  *((_DWORD *)this + 19) = a2;
  v4 = a3 & 3;
  v5 = (CISFBand *)((char *)this - 16);
  v8 = *((_DWORD *)this + 124);
  if ( (v8 & 2) == 0 )
  {
    *((_DWORD *)this + 114) &= 0xE7FFFFFF;
    *((_DWORD *)this + 114) |= ((v4 != 0) + 1) << 27;
    v8 |= 2u;
    *((_DWORD *)this + 124) = v8;
  }
  if ( (v8 & 4) == 0 )
  {
    v10 = *((_QWORD *)this + 11);
    *((_DWORD *)this + 124) = v8 | 4;
    (*(void (__fastcall **)(char *, _QWORD, _QWORD))(v10 + 328))(
      (char *)this + 88,
      (*((_DWORD *)this + 114) >> 27) & 3,
      0LL);
    CSFToolbar::_UpdateShowText((CISFBand *)((char *)this + 88), *((_DWORD *)this + 114) & 1);
  }
  CISFBand::_UpdateVerticalMode(v5, v4);
  v11 = (HWND)*((_QWORD *)this + 41);
  if ( v11 )
    v12 = SendMessageW(v11, 0x43Au, 0LL, 0LL);
  else
    v12 = 1048592;
  a4->dwModeFlags = 136;
  if ( (*((_BYTE *)this + 496) & 8) != 0 )
    a4->dwModeFlags = 168;
  a4->ptMinSize.x = 0;
  a4->ptMaxSize.y = 32000;
  a4->ptIntegral.y = 1;
  a4->ptIntegral.x = 1;
  if ( *((char *)this + 496) >= 0 )
    *((_DWORD *)this + 127) = CISFBand::_GetIdealSize(v5, (struct tagSIZE *)&a4->ptActual);
  v13 = v12;
  if ( (*((_DWORD *)this + 114) & 0x4000) != 0 )
  {
    if ( (*((_DWORD *)this + 124) & 0x200) != 0 )
    {
      v14 = 88;
      if ( (unsigned __int16)v12 < 0x58u )
        v14 = (unsigned __int16)v12;
      v15 = v14;
    }
    else
    {
      v15 = 16;
      if ( HIWORD(v12) > 0x10u )
        v15 = HIWORD(v12);
    }
    v16 = HIWORD(v12);
    SystemMetrics = GetSystemMetrics(20);
    v13 = HIWORD(v12);
  }
  else
  {
    v16 = 88;
    v15 = HIWORD(v12);
    if ( (unsigned __int16)v12 < 0x58u )
      v16 = (unsigned __int16)v12;
    SystemMetrics = GetSystemMetrics(2);
  }
  a4->ptMinSize.x = 0;
  LODWORD(v19) = (3 * SystemMetrics) >> 31;
  v18 = 3 * SystemMetrics;
  v19 = (unsigned int)v19;
  a4->ptMinSize.y = v15;
  v30 = 2;
  v21 = __SPAIR64__(v19, v18) % 4;
  v20 = __SPAIR64__(v19, v18) / 4;
  LODWORD(v19) = v21;
  v22 = v20;
  if ( (*(unsigned int (__fastcall **)(char *, __int64))(*((_QWORD *)this + 11) + 288LL))((char *)this + 88, v19)
    && !*((_DWORD *)this + 125) )
  {
    a4->dwModeFlags |= 0x200u;
  }
  IUnknown_QueryBand(*((struct IUnknown **)this - 1), a2, v23, &v30, v28, v29);
  if ( (v30 & 2) != 0 )
  {
    a4->ptMinSize.x = v16;
    if ( *((_QWORD *)this + 40) )
      a4->ptMinSize.x = v16 + 2 * v22;
    v24 = SendMessageW(*((HWND *)this + 41), 0x418u, 0LL, 0LL);
    if ( v24 <= 1 )
    {
      v25 = v24 * v13;
      if ( v25 < a4->ptMinSize.x )
        a4->ptMinSize.x = v25;
    }
  }
  v26 = (*(__int64 (__fastcall **)(CISFBand *, WCHAR *, __int64))(*(_QWORD *)v5 + 56LL))(v5, a4->wszTitle, 256LL);
  if ( v26 < 0 )
    a4->dwMask &= ~0x10u;
  else
    SetWindowTextW(*((HWND *)this + 41), a4->wszTitle);
  return (unsigned int)v26;
}
