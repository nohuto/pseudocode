/*
 * XREFs of ?_OnTimer@CMenuToolbarBase@@MEAA_J_K@Z @ 0x180566AD0
 * Callers:
 *     ?_DefWindowProc@CMenuStaticToolbar@@MEAA_JPEAUHWND__@@I_K_J@Z @ 0x180135340 (-_DefWindowProc@CMenuStaticToolbar@@MEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_OnTimer@CMenuSFToolbar@@MEAA_J_K@Z @ 0x18056CF80 (-_OnTimer@CMenuSFToolbar@@MEAA_J_K@Z.c)
 * Callees:
 *     ?IUnknown_OnSelect@@YAJPEAUIUnknown@@KAEBU_GUID@@@Z @ 0x1800D26F4 (-IUnknown_OnSelect@@YAJPEAUIUnknown@@KAEBU_GUID@@@Z.c)
 *     ?GetButtonCmd@@YAHPEAUHWND__@@H@Z @ 0x180181168 (-GetButtonCmd@@YAHPEAUHWND__@@H@Z.c)
 *     ?_SubMenuOnSelect@CMenuBand@@AEAAJK@Z @ 0x180236F34 (-_SubMenuOnSelect@CMenuBand@@AEAAJK@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?CenterOnButton@CMenuBandState@@QEAAXPEAUHWND__@@HHPEBG1@Z @ 0x180555340 (-CenterOnButton@CMenuBandState@@QEAAXPEAUHWND__@@HHPEBG1@Z.c)
 *     ?HideTooltip@CMenuBandState@@QEAAXH@Z @ 0x1805560B8 (-HideTooltip@CMenuBandState@@QEAAXH@Z.c)
 *     ?PopupHelper@CMenuToolbarBase@@QEAAXHH@Z @ 0x180565344 (-PopupHelper@CMenuToolbarBase@@QEAAXHH@Z.c)
 *     ?PostPopup@CMenuToolbarBase@@QEAAXHHH@Z @ 0x1805656F8 (-PostPopup@CMenuToolbarBase@@QEAAXHHH@Z.c)
 *     ?_FireEvent@CMenuToolbarBase@@IEAAXE@Z @ 0x180565FEC (-_FireEvent@CMenuToolbarBase@@IEAAXE@Z.c)
 *     ?_SetTimer@CMenuToolbarBase@@IEAAHH@Z @ 0x18056790C (-_SetTimer@CMenuToolbarBase@@IEAAHH@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CMenuToolbarBase::_OnTimer(CMenuToolbarBase *this, __int64 a2)
{
  __int64 v3; // rdx
  __int64 v4; // rdx
  __int64 v5; // rdx
  __int64 v6; // rdx
  __int64 v7; // rdx
  __int64 v8; // rdx
  __int64 v9; // rdx
  __int64 v10; // rdx
  int v11; // eax
  int v12; // eax
  int v13; // edi
  CMenuBandState *v14; // rcx
  CMenuBandState *v15; // rcx
  __int64 v16; // rcx
  bool v17; // zf
  HWND v18; // rcx
  char v19; // dl
  HWND v20; // rcx
  __int64 v21; // rdx
  CMenuBandState *v22; // rcx
  int v23; // edx
  const struct _GUID *v24; // r8
  unsigned int v25; // edx
  __int64 v26; // rcx
  int v27; // eax
  __int64 ButtonCmd; // rdi
  __int16 v29; // ax
  int v31; // edi
  tagPOINT Point; // [rsp+30h] [rbp-D0h] BYREF
  tagRECT Rect; // [rsp+38h] [rbp-C8h] BYREF
  unsigned __int16 v34[264]; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int16 v35[264]; // [rsp+260h] [rbp+160h] BYREF

  v3 = a2 - 32769;
  if ( !v3 )
  {
    v31 = *((_DWORD *)this + 14);
    KillTimer(*((HWND *)this + 2), 0x8001uLL);
    v26 = *((_QWORD *)this + 5);
    *((_DWORD *)this + 14) = -1;
    if ( v31 != -1 )
    {
      if ( v31 != *(_DWORD *)(v26 + 144) )
        CMenuToolbarBase::PostPopup((CMenuBand **)this, v31, 0LL, 0);
      return 1LL;
    }
    goto LABEL_47;
  }
  v4 = v3 - 1;
  if ( !v4 )
  {
    KillTimer(*((HWND *)this + 2), 0x8002uLL);
    v27 = (*(__int64 (__fastcall **)(CMenuToolbarBase *))(*(_QWORD *)this + 272LL))(this);
    ButtonCmd = (unsigned int)GetButtonCmd(*((HWND *)this + 2), v27);
    v29 = (*(__int64 (__fastcall **)(CMenuToolbarBase *, __int64))(*(_QWORD *)this + 120LL))(this, ButtonCmd);
    if ( (v29 & 8) != 0 )
    {
      if ( (*((_BYTE *)this + 120) & 2) == 0 )
        *(_DWORD *)(*((_QWORD *)this + 5) + 336LL) |= 0x800u;
      if ( (_DWORD)ButtonCmd != -1 )
        CMenuToolbarBase::PopupHelper(this, ButtonCmd, 0);
      return 1LL;
    }
    if ( (v29 & 0x1000) != 0 )
    {
      (*(void (__fastcall **)(CMenuToolbarBase *, _QWORD, __int64))(*(_QWORD *)this + 96LL))(
        this,
        (unsigned int)ButtonCmd,
        4LL);
      return 1LL;
    }
    if ( (_DWORD)ButtonCmd == *((_DWORD *)this + 15) )
    {
      (*(void (__fastcall **)(CMenuToolbarBase *, __int64))(*(_QWORD *)this + 232LL))(this, 1LL);
      return 1LL;
    }
    v26 = *((_QWORD *)this + 5);
LABEL_47:
    v25 = 2;
    goto LABEL_48;
  }
  v5 = v4 - 1;
  if ( !v5 )
  {
    KillTimer(*((HWND *)this + 2), 0x8003uLL);
    if ( (*((_DWORD *)this + 30) & 0x1000) == 0 )
      return 1LL;
    (*(void (__fastcall **)(CMenuToolbarBase *, _QWORD, __int64))(*(_QWORD *)this + 96LL))(
      this,
      *((unsigned int *)this + 15),
      25LL);
    (*(void (__fastcall **)(CMenuToolbarBase *, __int64))(*(_QWORD *)this + 232LL))(this, 1LL);
    *((_DWORD *)this + 30) |= 0x40u;
    v23 = 32774;
    goto LABEL_36;
  }
  v6 = v5 - 2;
  if ( !v6 )
  {
    KillTimer(*((HWND *)this + 2), 0x8005uLL);
    v25 = 1;
    v26 = *((_QWORD *)this + 5);
    if ( (*((_BYTE *)this + 120) & 2) != 0 )
    {
      IUnknown_OnSelect(*(struct IUnknown **)(v26 + 8), 1u, v24);
      return 1LL;
    }
LABEL_48:
    CMenuBand::_SubMenuOnSelect((CMenuBand *)v26, v25, v24);
    return 1LL;
  }
  v7 = v6 - 2;
  if ( !v7 )
  {
    v19 = *((_BYTE *)this + 68);
    *((_BYTE *)this + 68) = v19 + 1;
    v20 = (HWND)*((_QWORD *)this + 2);
    if ( v19 != 7 )
    {
      SendMessageW(v20, 0x406u, *((int *)this + 15), !((v19 - 1) & 1));
      return 1LL;
    }
    *((_BYTE *)this + 68) = 0;
    KillTimer(v20, 0x8007uLL);
    SendMessageW(*((HWND *)this + 2), 0x406u, *((int *)this + 15), 0LL);
    CMenuToolbarBase::_SetTimer(this, 32776);
    if ( (*((_DWORD *)this + 30) & 0x1000) == 0 )
      return 1LL;
    v21 = *((unsigned int *)this + 15);
    if ( (_DWORD)v21 == -1 )
      return 1LL;
    if ( (*(unsigned int (__fastcall **)(CMenuToolbarBase *, __int64, __int64, unsigned __int16 *, unsigned __int16 *))(*(_QWORD *)this + 96LL))(
           this,
           v21,
           47LL,
           v35,
           v34) )
    {
      return 1LL;
    }
    v22 = *(CMenuBandState **)(*((_QWORD *)this + 5) + 272LL);
    if ( !v22 )
      return 1LL;
    CMenuBandState::CenterOnButton(v22, *((HWND *)this + 2), 1, *((_DWORD *)this + 15), v35, v34);
    v23 = 32778;
LABEL_36:
    CMenuToolbarBase::_SetTimer(this, v23);
    return 1LL;
  }
  v8 = v7 - 1;
  if ( v8 )
  {
    v9 = v8 - 1;
    if ( v9 )
    {
      v10 = v9 - 1;
      if ( v10 )
      {
        if ( v10 == 1 )
        {
          KillTimer(*((HWND *)this + 2), 0x800BuLL);
          v11 = SendMessageW(*((HWND *)this + 2), 0x447u, 0LL, 0LL);
          if ( v11 >= 0
            || (Point = 0LL,
                GetCursorPos(&Point),
                ScreenToClient(*((HWND *)this + 2), &Point),
                v11 = SendMessageW(*((HWND *)this + 2), 0x445u, 0LL, (LPARAM)&Point),
                v11 >= 0) )
          {
            v12 = GetButtonCmd(*((HWND *)this + 2), v11);
            v13 = v12;
            if ( v12 >= 0
              && !(*(unsigned int (__fastcall **)(CMenuToolbarBase *, _QWORD, unsigned __int16 *, __int64))(*(_QWORD *)this + 280LL))(
                    this,
                    (unsigned int)v12,
                    v34,
                    260LL) )
            {
              v14 = *(CMenuBandState **)(*((_QWORD *)this + 5) + 272LL);
              if ( v14 )
                CMenuBandState::CenterOnButton(v14, *((HWND *)this + 2), 0, v13, 0LL, v34);
            }
          }
        }
      }
      else
      {
        KillTimer(*((HWND *)this + 2), 0x800AuLL);
        v15 = *(CMenuBandState **)(*((_QWORD *)this + 5) + 272LL);
        if ( v15 )
          CMenuBandState::HideTooltip(v15, 1);
      }
    }
    else
    {
      KillTimer(*((HWND *)this + 2), 0x8009uLL);
      v16 = *(_QWORD *)(*((_QWORD *)this + 5) + 272LL);
      if ( v16 )
        PostMessageW(*(HWND *)(v16 + 32), g_nMBDragCancel, 0LL, 0LL);
    }
  }
  else
  {
    v17 = (*((_BYTE *)this + 120) & 0x20) == 0;
    v18 = (HWND)*((_QWORD *)this + 2);
    Rect = 0LL;
    Point = 0LL;
    if ( v17 )
    {
      GetWindowRect(v18, &Rect);
      GetCursorPos(&Point);
      if ( PtInRect(&Rect, Point) )
      {
        CMenuToolbarBase::_FireEvent(this, 0);
        return 1LL;
      }
      v18 = (HWND)*((_QWORD *)this + 2);
    }
    KillTimer(v18, 0x8008uLL);
  }
  return 1LL;
}
