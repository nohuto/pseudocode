/*
 * XREFs of ?_FilterHDROP@CFSDropTarget@@CAJPEAV1@PEAUtagFORMATETC@@KKPEAK2PEAUFSMENUINFO@@@Z @ 0x1800A42B0
 * Callers:
 *     <none>
 * Callees:
 *     ?_FilesystemAdjustedDefaultEffect@CFSDropTarget@@AEAAKK@Z @ 0x1800A3F9C (-_FilesystemAdjustedDefaultEffect@CFSDropTarget@@AEAAKK@Z.c)
 *     ?_AddVerbs@CFSDropTarget@@CAXPEAKKKIIIKPEAUFSMENUINFO@@@Z @ 0x1800A4344 (-_AddVerbs@CFSDropTarget@@CAXPEAKKKIIIKPEAUFSMENUINFO@@@Z.c)
 *     ?_GetDefaultEffect@CFSDropTarget@@AEAAKKKKK@Z @ 0x1800A456C (-_GetDefaultEffect@CFSDropTarget@@AEAAKKKKK@Z.c)
 */

__int64 __fastcall CFSDropTarget::_FilterHDROP(
        struct CFSDropTarget *this,
        struct tagFORMATETC *a2,
        unsigned int a3,
        unsigned int a4,
        unsigned int *a5,
        unsigned int *a6,
        struct FSMENUINFO *a7)
{
  unsigned int v7; // ebx
  unsigned int DefaultEffect; // eax
  unsigned int v13; // eax
  unsigned int v14; // [rsp+30h] [rbp-38h]

  v7 = a4 & 3;
  DefaultEffect = 0;
  if ( a6 )
  {
    v13 = CFSDropTarget::_FilesystemAdjustedDefaultEffect(this, a4 & 3);
    DefaultEffect = CFSDropTarget::_GetDefaultEffect(this, a3, v7, a4, v13);
    *a6 = DefaultEffect;
  }
  CFSDropTarget::_AddVerbs(a5, v7, DefaultEffect, 1u, 2u, 0, v14, a7);
  return 0LL;
}
