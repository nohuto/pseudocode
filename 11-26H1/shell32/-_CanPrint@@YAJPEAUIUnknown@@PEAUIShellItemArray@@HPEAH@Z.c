/*
 * XREFs of ?_CanPrint@@YAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z @ 0x180306710
 * Callers:
 *     <none>
 * Callees:
 *     ?SHIsVerbAvailableOnSelection@@YAJPEAUIUnknown@@PEAUIShellItemArray@@W4SHICOIA_FLAGS@@W4DEFAULT_FOLDER_MENU_RESTRICTIONS@@HPEBDPEAH@Z @ 0x1803055C0 (-SHIsVerbAvailableOnSelection@@YAJPEAUIUnknown@@PEAUIShellItemArray@@W4SHICOIA_FLAGS@@W4DEFAULT_.c)
 */

__int64 __fastcall _CanPrint(struct IUnknown *a1, struct IShellItemArray *a2, __int64 a3, int *a4)
{
  int v5; // eax
  int v7; // [rsp+68h] [rbp+20h] BYREF

  v7 = 0;
  if ( (int)SHIsVerbAvailableOnSelection(a1, a2, a3, 0x410u, 0, "print", &v7) >= 0 && v7 )
    v5 = 0;
  else
    v5 = 2;
  *a4 = v5;
  return 0LL;
}
