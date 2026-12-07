/*
 * XREFs of ?CloseDW@CISFBand@@UEAAJK@Z
 * Callers:
 *     ?CloseDW@CQuickLinks@@UEAAJK@Z
 * Callees:
 *     ?_SetCacheMenuPopup@CISFBand@@IEAAXPEAUIMenuPopup@@@Z
 *     ?_UnregisterToolbar@CSFToolbar@@IEAAXXZ
 *     ?CloseDW@CToolBand@@UEAAJK@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CISFBand::CloseDW(CISFBand *this, __int64 a2, const struct _ITEMIDLIST_ABSOLUTE *a3)
{
  char *v3; // rbx

  *((_DWORD *)this + 124) |= 0x100u;
  v3 = (char *)this + 88;
  CSFToolbar::_UnregisterToolbar((CISFBand *)((char *)this + 88), a2, a3);
  (*(void (__fastcall **)(char *))(*(_QWORD *)v3 + 48LL))(v3);
  IUnknown_SetOwner(*((_QWORD *)this + 38), 0LL);
  CISFBand::_SetCacheMenuPopup((struct IUnknown **)this - 2, 0LL);
  return CToolBand::CloseDW(this);
}
