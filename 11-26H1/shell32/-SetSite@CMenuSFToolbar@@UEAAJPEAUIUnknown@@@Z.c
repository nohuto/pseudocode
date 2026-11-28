/*
 * XREFs of ?SetSite@CMenuSFToolbar@@UEAAJPEAUIUnknown@@@Z @ 0x18056A910
 * Callers:
 *     <none>
 * Callees:
 *     ?SetSite@CMenuToolbarBase@@UEAAJPEAUIUnknown@@@Z @ 0x1801E3DE0 (-SetSite@CMenuToolbarBase@@UEAAJPEAUIUnknown@@@Z.c)
 */

__int64 __fastcall CMenuSFToolbar::SetSite(CMenuSFToolbar *this, struct IUnknown *a2)
{
  int v3; // r9d
  int v4; // r8d
  unsigned int v5; // ecx
  int v6; // ecx
  bool v7; // zf

  v3 = CMenuToolbarBase::SetSite(this, a2);
  if ( v3 >= 0 )
  {
    v4 = *(_DWORD *)(*((_QWORD *)this + 4) + 304LL);
    *((_DWORD *)this + 28) &= ~0x200u;
    v4 &= 0x40000000u;
    v5 = *((_DWORD *)this - 4) & 0xFFFF7FFF;
    *((_DWORD *)this + 28) |= v4 != 0 ? 0x200 : 0;
    v6 = (v4 != 0 ? 0x8000 : 0) | v5;
    v7 = (*((_BYTE *)this + 112) & 2) == 0;
    *((_DWORD *)this - 4) = v6 ^ ((unsigned __int16)v6 ^ (unsigned __int16)((unsigned __int16)*((_DWORD *)this + 28) << 13)) & 0x4000;
    if ( !v7 )
      *((_DWORD *)this - 32) |= 0x80u;
  }
  return (unsigned int)v3;
}
