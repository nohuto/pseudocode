/*
 * XREFs of ?SetSite@CMenuToolbarBase@@UEAAJPEAUIUnknown@@@Z @ 0x1801E3DE0
 * Callers:
 *     ?SetSite@CMenuSFToolbar@@UEAAJPEAUIUnknown@@@Z @ 0x18056A910 (-SetSite@CMenuSFToolbar@@UEAAJPEAUIUnknown@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CMenuToolbarBase::SetSite(CMenuToolbarBase *this, struct IUnknown *a2)
{
  __int64 v4; // rdx
  unsigned int v5; // ecx
  unsigned int v6; // edx
  __int64 result; // rax

  if ( ((__int64 (__fastcall *)(struct IUnknown *, GUID *, char *))a2->lpVtbl->QueryInterface)(
         a2,
         &CLSID_MenuBand,
         (char *)this + 32) >= 0 )
    ((void (__fastcall *)(struct IUnknown *))a2->lpVtbl->Release)(a2);
  v4 = *((_QWORD *)this + 4);
  if ( v4 )
  {
    v5 = *((_DWORD *)this + 28) & 0xFFFFFFFD | ~(*(_DWORD *)(v4 + 304) >> 28) & 2;
    *((_DWORD *)this + 28) = v5;
    v6 = v5 & 0xFFFFFFFB | ((*(_DWORD *)(v4 + 304) & 4) != 0 ? 4 : 0);
  }
  else
  {
    v6 = *((_DWORD *)this + 28) & 0xFFFFFFF9 | 2;
  }
  result = 0LL;
  *((_DWORD *)this + 28) = v6;
  return result;
}
