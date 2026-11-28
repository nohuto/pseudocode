/*
 * XREFs of ?IsSearchHome@@YAHPEAUIShellItem@@@Z @ 0x1802F0298
 * Callers:
 *     ?_IsScopeSearchHome@@YAHPEAUIScope@@@Z @ 0x1802F2960 (-_IsScopeSearchHome@@YAHPEAUIScope@@@Z.c)
 * Callees:
 *     __ @ 0x1800B8840 (__.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

_BOOL8 __fastcall IsSearchHome(struct IShellItem *a1)
{
  struct IShellItemVtbl *lpVtbl; // rax
  BOOL v2; // ebx
  __int64 v4; // [rsp+30h] [rbp-28h] BYREF
  __int128 v5; // [rsp+38h] [rbp-20h] BYREF

  lpVtbl = a1->lpVtbl;
  v2 = 0;
  v4 = 0LL;
  if ( ((int (__fastcall *)(struct IShellItem *, _QWORD, const GUID *, GUID *, __int64 *))lpVtbl->BindToHandler)(
         a1,
         0LL,
         &BHID_SFObject,
         &GUID_000214e6_0000_0000_c000_000000000046,
         &v4) >= 0 )
  {
    v5 = 0LL;
    if ( (int)IUnknown_GetClassID(v4, &v5) >= 0 )
      v2 = _(&GUID_9343812e_1c37_4a49_a12e_4b2d810d956b, &v5);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  return v2;
}
