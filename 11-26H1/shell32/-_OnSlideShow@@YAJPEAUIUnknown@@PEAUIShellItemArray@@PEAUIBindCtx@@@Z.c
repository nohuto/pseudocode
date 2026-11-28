/*
 * XREFs of ?_OnSlideShow@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x180309FE0
 * Callers:
 *     <none>
 * Callees:
 *     ?_OnPlay@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@W4WALK_CB_FLAGS@@PEBDKW4EXPLORER_COMMAND_SQM_ID@@W4NAMESPACEWALKFLAG@@@Z @ 0x1803099F4 (-_OnPlay@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@W4WALK_CB_FLAGS@@PEBDKW4EXPLORER_C.c)
 */

__int64 __fastcall _OnSlideShow(struct IUnknown *a1, struct IShellItemArray *a2, struct IBindCtx *a3)
{
  __int64 v4; // [rsp+28h] [rbp-20h]

  return _OnPlay((__int64)a1, a2, (__int64)a3, 5, "slideshow", v4, 0x3C00u, 196611);
}
