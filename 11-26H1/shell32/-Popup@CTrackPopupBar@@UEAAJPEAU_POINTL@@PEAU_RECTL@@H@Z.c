/*
 * XREFs of ?Popup@CTrackPopupBar@@UEAAJPEAU_POINTL@@PEAU_RECTL@@H@Z @ 0x1805774A0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?Init@CMenuAgent@@QEAAXPEAXPEAVCTrackPopupBar@@PEAUIMenuPopup@@PEAUHWND__@@3@Z @ 0x180577190 (-Init@CMenuAgent@@QEAAXPEAXPEAVCTrackPopupBar@@PEAUIMenuPopup@@PEAUHWND__@@3@Z.c)
 *     ?Reset@CMenuAgent@@QEAAXPEBX@Z @ 0x180577A8C (-Reset@CMenuAgent@@QEAAXPEBX@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CTrackPopupBar::Popup(unsigned __int64 this, POINT *a2, struct _RECTL *a3, int a4)
{
  struct CTrackPopupBar *v9; // r13
  HMENU SubMenu; // rax
  POINT v11; // rcx
  HMONITOR v12; // rax
  LONG right; // ecx
  LONG bottom; // eax
  __int128 v15; // xmm0
  __int64 v16; // rcx
  int v17; // esi
  int v18; // r15d
  unsigned __int64 v19; // rcx
  HWND Focus; // rax
  HWND v21; // r14
  int v22; // edx
  unsigned int v23; // edi
  CMenuAgent *v24; // rcx
  TPMPARAMS *lptpm; // [rsp+30h] [rbp-59h]
  HMENU hMenu; // [rsp+38h] [rbp-51h]
  HWND phwnd; // [rsp+40h] [rbp-49h] BYREF
  _BYTE v28[20]; // [rsp+48h] [rbp-41h] BYREF
  tagMONITORINFO mi; // [rsp+60h] [rbp-29h] BYREF
  CMenuAgent *v30[2]; // [rsp+88h] [rbp-1h] BYREF
  __int64 v31; // [rsp+98h] [rbp+Fh]

  if ( !*(_QWORD *)(this + 40) )
    return 2147500037LL;
  v9 = (struct CTrackPopupBar *)(this - 136);
  SubMenu = GetSubMenu(*(HMENU *)(this + 136), *(_DWORD *)(this + 128));
  v11 = *a2;
  hMenu = SubMenu;
  phwnd = 0LL;
  memset(&mi, 0, sizeof(mi));
  memset(v28, 0, sizeof(v28));
  mi.cbSize = 40;
  v12 = MonitorFromPoint(v11, 2u);
  GetMonitorInfoW(v12, &mi);
  right = mi.rcMonitor.right;
  if ( a2->x < mi.rcMonitor.right )
    right = a2->x;
  else
    a2->x = mi.rcMonitor.right;
  bottom = mi.rcMonitor.bottom;
  if ( a2->y < mi.rcMonitor.bottom )
    bottom = a2->y;
  else
    a2->y = mi.rcMonitor.bottom;
  if ( right <= mi.rcMonitor.left )
    a2->x = mi.rcMonitor.left;
  if ( bottom <= mi.rcMonitor.top )
    a2->y = mi.rcMonitor.top;
  if ( a3 )
  {
    v15 = (__int128)*a3;
    *(_DWORD *)v28 = 20;
    *(_OWORD *)&v28[4] = v15;
  }
  lptpm = (TPMPARAMS *)((unsigned __int64)v28 & -(__int64)(a3 != 0LL));
  SendMessageW(*(HWND *)(this + 144), 0x11Fu, *(unsigned __int16 *)(this + 128) | 0x100000LL, *(_QWORD *)(this + 136));
  SendMessageW(*(HWND *)(this + 144), *(_DWORD *)(this + 160), 0LL, 0LL);
  IUnknown_GetWindow(*(IUnknown **)(this + 56), &phwnd);
  v16 = *(_QWORD *)(this + 56);
  v17 = 0;
  v31 = 0LL;
  v18 = 320;
  *(_OWORD *)v30 = 0LL;
  if ( (int)IUnknown_Exec(v16, &CGID_MENUDESKBAR, 1LL, 0LL, 0LL, v30) >= 0 )
  {
    v19 = LODWORD(v30[1]);
    if ( LOWORD(v30[0]) == 3 )
      v18 = ((__int64)v30[1] & 0xFFFFFFFD) != 0 ? 0x140 : 0;
    if ( LODWORD(v30[1]) )
    {
      v19 = (unsigned int)(LODWORD(v30[1]) - 1);
      if ( LODWORD(v30[1]) == 1 )
      {
        v17 = 0x2000;
      }
      else
      {
        v19 = (unsigned int)(LODWORD(v30[1]) - 2);
        if ( LODWORD(v30[1]) == 2 )
        {
          v17 = 1024;
        }
        else if ( LODWORD(v30[1]) == 3 )
        {
          v17 = 4096;
        }
      }
    }
    else
    {
      v17 = 2048;
    }
  }
  CMenuAgent::Init(
    (CMenuAgent *)v19,
    *(void **)(this + 152),
    v9,
    *(struct IMenuPopup **)(this + 40),
    *(HWND *)(this + 144),
    phwnd);
  if ( (a4 & 2) != 0 )
  {
    Focus = GetFocus();
    v21 = Focus;
    if ( Focus )
    {
      PostMessageW(Focus, 0x100u, 0x28uLL, 290455553LL);
      PostMessageW(v21, 0x101u, 0x28uLL, 3511681025LL);
    }
  }
  v22 = v18 | 8;
  if ( (a4 & 0x4000000) == 0 )
    v22 = v18;
  v23 = TrackPopupMenuEx(hMenu, v17 | v22, a2->x, a2->y, *(HWND *)(this + 144), lptpm);
  SendMessageW(*(HWND *)(this + 144), 0x11Fu, 0xFFFF0000uLL, 0LL);
  CMenuAgent::Reset(v24, *(const void **)(this + 152));
  (*(void (__fastcall **)(_QWORD, unsigned __int64, _QWORD))(**(_QWORD **)(this + 40) + 80LL))(
    *(_QWORD *)(this + 40),
    this & -(__int64)(v9 != 0LL),
    0LL);
  if ( v23 )
    SendMessageW(*(HWND *)(this + 144), 0x111u, v23, 0LL);
  return 1LL;
}
