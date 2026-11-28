/*
 * XREFs of ?_CheckEffect@@YAKPEAUIDropTarget@@PEAUIDataObject@@K@Z @ 0x18003AF14
 * Callers:
 *     Def_ArePasteEffectsAvailable @ 0x18003AD04 (Def_ArePasteEffectsAvailable.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall _CheckEffect(struct IDropTarget *a1, struct IDataObject *a2, unsigned int a3)
{
  unsigned int v5; // [rsp+30h] [rbp-18h]

  v5 = a3;
  if ( a3 )
  {
    if ( ((int (__fastcall *)(struct IDropTarget *, struct IDataObject *, __int64))a1->lpVtbl[1].QueryInterface)(
           a1,
           a2,
           2LL) < 0 )
    {
      return 0;
    }
    else
    {
      ((void (__fastcall *)(struct IDropTarget *))a1->lpVtbl[1].Release)(a1);
      return v5;
    }
  }
  return a3;
}
