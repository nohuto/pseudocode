/*
 * XREFs of ?_PopDown@CMenuDeskBar@@IEAAXXZ @ 0x1805607B0
 * Callers:
 *     ?OnSelect@CMenuDeskBar@@UEAAJK@Z @ 0x18055F470 (-OnSelect@CMenuDeskBar@@UEAAJK@Z.c)
 *     ?SetSite@CMenuDeskBar@@UEAAJPEAUIUnknown@@@Z @ 0x18055FC40 (-SetSite@CMenuDeskBar@@UEAAJPEAUIUnknown@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CMenuDeskBar::_PopDown(CMenuDeskBar *this)
{
  __int64 v2; // rcx
  __int64 v3; // rcx

  v2 = *((_QWORD *)this + 23);
  if ( v2 )
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v2 + 72LL))(v2, 2LL);
  SetWindowPos(*((HWND *)this + 6), 0LL, 0, 0, 0, 0, 0x96u);
  (*(void (__fastcall **)(CMenuDeskBar *, _QWORD))(*(_QWORD *)this + 56LL))(this, 0LL);
  v3 = *((_QWORD *)this + 22);
  if ( v3 )
    (*(void (__fastcall **)(__int64, unsigned __int64, _QWORD))(*(_QWORD *)v3 + 80LL))(
      v3,
      ((unsigned __int64)this + 136) & -(__int64)(this != 0LL),
      0LL);
  (*(void (__fastcall **)(char *, _QWORD, _QWORD))(*((_QWORD *)this + 4) + 24LL))((char *)this + 32, 0LL, 0LL);
  *((_DWORD *)this + 58) &= ~1u;
}
