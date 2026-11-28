/*
 * XREFs of ?SetValue@CPropertyControlBase@@UEAAJPEAUIUnknown@@@Z @ 0x180137CE0
 * Callers:
 *     ?SetValue@CPropertyControlBase@@W7EAAJPEAUIUnknown@@@Z @ 0x180435C00 (-SetValue@CPropertyControlBase@@W7EAAJPEAUIUnknown@@@Z.c)
 * Callees:
 *     ?_EnableTooltip@CPropertyControlBase@@AEAAXXZ @ 0x1804CA1F0 (-_EnableTooltip@CPropertyControlBase@@AEAAXXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CPropertyControlBase::SetValue(CPropertyControlBase *this, struct IUnknown *a2)
{
  CPropertyControlBase *v2; // rbx
  int v4; // edi

  v2 = (CPropertyControlBase *)((char *)this - 64);
  v4 = (*(__int64 (__fastcall **)(char *, struct IUnknown *))(*((_QWORD *)this - 8) + 120LL))((char *)this - 64, a2);
  if ( v4 >= 0 && (*((_BYTE *)this + 140) & 2) != 0 )
    CPropertyControlBase::_EnableTooltip(v2);
  return (unsigned int)v4;
}
