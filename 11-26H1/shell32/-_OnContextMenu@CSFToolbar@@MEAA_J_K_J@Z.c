/*
 * XREFs of ?_OnContextMenu@CSFToolbar@@MEAA_J_K_J@Z @ 0x180574130
 * Callers:
 *     ?_OnContextMenu@CISFBand@@MEAA_J_K_J@Z @ 0x18055B4C0 (-_OnContextMenu@CISFBand@@MEAA_J_K_J@Z.c)
 *     ?_OnContextMenu@CMenuSFToolbar@@MEAA_J_K_J@Z @ 0x18056C460 (-_OnContextMenu@CMenuSFToolbar@@MEAA_J_K_J@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?_FlushNotifyMessages@CNotifySubclassWndProc@@IEAAXPEAUHWND__@@@Z @ 0x18053FE40 (-_FlushNotifyMessages@CNotifySubclassWndProc@@IEAAXPEAUHWND__@@@Z.c)
 *     ?_DoContextMenu@CSFToolbar@@IEAA_JPEAUIContextMenu@@PEBUtagPOINT@@HPEBUtagRECT@@@Z @ 0x180573028 (-_DoContextMenu@CSFToolbar@@IEAA_JPEAUIContextMenu@@PEBUtagPOINT@@HPEBUtagRECT@@@Z.c)
 *     ?_IDToPidl@CSFToolbar@@IEAAPEAU_ITEMID_CHILD@@IPEAH@Z @ 0x180573F20 (-_IDToPidl@CSFToolbar@@IEAAPEAU_ITEMID_CHILD@@IPEAH@Z.c)
 *     ?_IndexToID@CSFToolbar@@IEAAIH@Z @ 0x180573F78 (-_IndexToID@CSFToolbar@@IEAAIH@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CSFToolbar::_OnContextMenu(CSFToolbar *this, __int64 a2, __int64 a3)
{
  HWND v4; // rcx
  __int64 v5; // r12
  HWND v7; // rcx
  int v8; // ebx
  LPARAM *v9; // r13
  unsigned int v10; // eax
  unsigned int v11; // r14d
  __int64 v12; // rdi
  int (__fastcall *v13)(__int64, __int64, __int64, tagPOINT *, GUID *, _QWORD, IUnknown **); // rbx
  __int64 v14; // rax
  int v15; // eax
  HWND v16; // rdx
  __int64 v17; // rcx
  struct tagPOINT v19; // [rsp+40h] [rbp-40h] BYREF
  IUnknown *punk; // [rsp+48h] [rbp-38h] BYREF
  tagPOINT Points; // [rsp+50h] [rbp-30h] BYREF
  LPARAM lParam[2]; // [rsp+58h] [rbp-28h] BYREF
  tagRECT Rect; // [rsp+68h] [rbp-18h] BYREF

  v4 = (HWND)*((_QWORD *)this + 30);
  v5 = 0LL;
  *(_OWORD *)lParam = 0LL;
  v19 = 0LL;
  Rect = 0LL;
  if ( GetWindowRect(v4, &Rect) )
  {
    v19.x = Rect.left;
    v19.y = Rect.top;
  }
  v7 = (HWND)*((_QWORD *)this + 30);
  if ( a3 == -1 )
  {
    v15 = SendMessageW(v7, 0x447u, 0LL, 0LL);
    v8 = v15;
    if ( v15 >= 0 )
    {
      SendMessageW(*((HWND *)this + 30), 0x41Du, v15, (LPARAM)lParam);
      MapWindowPoints(*((HWND *)this + 30), 0LL, (LPPOINT)lParam, 2u);
      v9 = lParam;
      v19.x = lParam[0];
      v19.y = HIDWORD(lParam[1]);
      punk = 0LL;
      goto LABEL_6;
    }
  }
  else
  {
    v19.x = (__int16)a3;
    v19.y = SWORD1(a3);
    Points = v19;
    MapWindowPoints(0LL, v7, &Points, 1u);
    v8 = SendMessageW(*((HWND *)this + 30), 0x445u, 0LL, (LPARAM)&Points);
  }
  v9 = 0LL;
  punk = 0LL;
  if ( v8 < 0 )
  {
    v11 = -1;
    (*(void (__fastcall **)(CSFToolbar *, IUnknown **))(*(_QWORD *)this + 432LL))(this, &punk);
    goto LABEL_14;
  }
LABEL_6:
  v10 = CSFToolbar::_IndexToID(this, v8);
  v11 = v10;
  if ( v10 != -1 )
  {
    Points = (tagPOINT)CSFToolbar::_IDToPidl(this, v10, 0LL);
    if ( Points )
    {
      v12 = *((_QWORD *)this + 27);
      v13 = *(int (__fastcall **)(__int64, __int64, __int64, tagPOINT *, GUID *, _QWORD, IUnknown **))(*(_QWORD *)v12 + 80LL);
      v14 = (*(__int64 (__fastcall **)(CSFToolbar *))(*(_QWORD *)this + 120LL))(this);
      if ( v13(v12, v14, 1LL, &Points, &GUID_000214e4_0000_0000_c000_000000000046, 0LL, &punk) >= 0 )
        (*(void (__fastcall **)(CSFToolbar *, IUnknown **, tagPOINT))(*(_QWORD *)this + 424LL))(this, &punk, Points);
      ILFree(*(LPITEMIDLIST *)&Points);
    }
  }
LABEL_14:
  if ( punk )
  {
    IUnknown_SetSite(
      punk,
      (IUnknown *)(((unsigned __int64)this + 168) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64)));
    ((void (__fastcall *)(IUnknown *, GUID *, char *))punk->lpVtbl->QueryInterface)(
      punk,
      &GUID_000214f4_0000_0000_c000_000000000046,
      (char *)this + 312);
    if ( v11 != -1 )
      SendMessageW(*((HWND *)this + 30), 0x406u, v11, 1LL);
    v5 = CSFToolbar::_DoContextMenu(this, (struct IContextMenu *)punk, &v19, v11, (const struct tagRECT *)v9);
    IUnknown_SetSite(punk, 0LL);
    if ( v11 != -1 )
      SendMessageW(*((HWND *)this + 30), 0x406u, v11, 0LL);
    if ( v5 )
    {
      v16 = (HWND)*((_QWORD *)this + 30);
      if ( v16 )
      {
        if ( (*((_DWORD *)this + 92) & 0x40000) != 0 )
          CNotifySubclassWndProc::_FlushNotifyMessages((CSFToolbar *)((char *)this + 184), v16);
      }
    }
    v17 = *((_QWORD *)this + 39);
    *((_QWORD *)this + 39) = 0LL;
    if ( v17 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
    ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
  }
  return v5;
}
