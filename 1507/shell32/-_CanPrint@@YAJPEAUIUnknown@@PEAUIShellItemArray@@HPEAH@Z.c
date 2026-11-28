/*
 * XREFs of ?_CanPrint@@YAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z @ 0x18023AAD0
 * Callers:
 *     <none>
 * Callees:
 *     SHIsVerbAvailableOnSelection @ 0x1804EF058 (SHIsVerbAvailableOnSelection.c)
 */

__int64 __fastcall _CanPrint(struct IUnknown *a1, struct IShellItemArray *a2, __int64 a3, int *a4)
{
  int v5; // ebx
  IUnknown v7; // [rsp+68h] [rbp+20h] BYREF

  v5 = 0;
  if ( (int)SHIsVerbAvailableOnSelection(a1, 0, "print", &v7) < 0 || !LODWORD(v7.lpVtbl) )
    v5 = 2;
  *a4 = v5;
  return 0LL;
}
