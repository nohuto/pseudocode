/*
 * XREFs of ?IUnknown_GetOwnerDisplayName@@YAJPEAUIUnknown@@PEAPEAG@Z @ 0x1803E40C0
 * Callers:
 *     ?GetIDListAndUserFromPayload@@YAJPEAUIShellFolder@@PEBG11W4TRIBIT@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@PEAPEAG@Z @ 0x1803E2FA0 (-GetIDListAndUserFromPayload@@YAJPEAUIShellFolder@@PEBG11W4TRIBIT@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?DisplayNameFromObjectWithOwner@@YAJPEAUIObjectWithOwner@@PEAPEAG@Z @ 0x1803E28A0 (-DisplayNameFromObjectWithOwner@@YAJPEAUIObjectWithOwner@@PEAPEAG@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall IUnknown_GetOwnerDisplayName(struct IUnknown *a1, unsigned __int16 **a2)
{
  struct IUnknownVtbl *lpVtbl; // rax
  int v4; // ebx
  struct IObjectWithOwner *v6; // [rsp+20h] [rbp-18h] BYREF

  *a2 = 0LL;
  lpVtbl = a1->lpVtbl;
  v6 = 0LL;
  v4 = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, struct IObjectWithOwner **))lpVtbl->QueryInterface)(
         a1,
         &GUID_bf93d219_9b34_44e2_a410_c83b0e24a6c8,
         &v6);
  if ( v4 >= 0 )
  {
    v4 = DisplayNameFromObjectWithOwner(v6, a2);
    (*(void (__fastcall **)(struct IObjectWithOwner *))(*(_QWORD *)v6 + 16LL))(v6);
  }
  return (unsigned int)v4;
}
