/*
 * XREFs of ?DestroyCallback@?$CDPA@GV?$CTContainer_PolicyUnOwned@G@@@@QEAAXP6AHPEAGPEAX@Z1@Z @ 0x180076B0C
 * Callers:
 *     ?_Sniff@CAutoPlayParams@@AEAAJXZ @ 0x1802A7464 (-_Sniff@CAutoPlayParams@@AEAAJXZ.c)
 *     ?SHDisplayNameFromScopeAndSubQueries@@YAJPEAUIScope@@PEAUIShellItemArray@@KKW4_SIGDN@@PEAPEAG@Z @ 0x1802F1194 (-SHDisplayNameFromScopeAndSubQueries@@YAJPEAUIScope@@PEAUIShellItemArray@@KKW4_SIGDN@@PEAPEAG@Z.c)
 *     ??1CACWordBreaker@@MEAA@XZ @ 0x1804CC3D4 (--1CACWordBreaker@@MEAA@XZ.c)
 * Callees:
 *     DPA_DestroyCallback @ 0x180077D20 (DPA_DestroyCallback.c)
 */

void __fastcall CDPA<unsigned short,CTContainer_PolicyUnOwned<unsigned short>>::DestroyCallback(
        struct _DPA **a1,
        int (__stdcall *a2)(void *p, void *pData))
{
  struct _DPA *v3; // rcx

  v3 = *a1;
  if ( v3 )
  {
    DPA_DestroyCallback(v3, a2, 0LL);
    *a1 = 0LL;
  }
}
