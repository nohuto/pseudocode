/*
 * XREFs of ?DestroyCallback@?$CDPA@VCAce@@V?$CTContainer_PolicyUnOwned@VCAce@@@@@@QEAAXP6AHPEAVCAce@@PEAX@Z1@Z @ 0x1801660CC
 * Callers:
 *     ??1CAceList@@QEAA@XZ @ 0x180166074 (--1CAceList@@QEAA@XZ.c)
 * Callees:
 *     DPA_DestroyCallback @ 0x180077D20 (DPA_DestroyCallback.c)
 */

void __fastcall CDPA<CAce,CTContainer_PolicyUnOwned<CAce>>::DestroyCallback(struct _DPA **a1)
{
  struct _DPA *v2; // rcx

  v2 = *a1;
  if ( v2 )
  {
    DPA_DestroyCallback(v2, DPA_DeleteCB<CAce>, 0LL);
    *a1 = 0LL;
  }
}
