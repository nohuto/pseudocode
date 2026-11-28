/*
 * XREFs of CApplicationTileItemDataFactory_CreateInstance @ 0x180133948
 * Callers:
 *     ?_CreateMvcComponents@CStartMenuHost@@AEAAJXZ @ 0x180122264 (-_CreateMvcComponents@CStartMenuHost@@AEAAJXZ.c)
 *     ?_CreateMvcComponents@CTileHost@@AEAAJXZ @ 0x1802A41B0 (-_CreateMvcComponents@CTileHost@@AEAAJXZ.c)
 * Callees:
 *     ??0CApplicationTileItemDataFactory@@QEAA@PEAUILauncherTilePropertyCache@@@Z @ 0x1801339AC (--0CApplicationTileItemDataFactory@@QEAA@PEAUILauncherTilePropertyCache@@@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CApplicationTileItemDataFactory_CreateInstance(struct ILauncherTilePropertyCache *a1, _QWORD *a2)
{
  unsigned int v2; // ebx
  CApplicationTileItemDataFactory *v5; // rax
  CApplicationTileItemDataFactory *v6; // rax

  v2 = 0;
  *a2 = 0LL;
  v5 = (CApplicationTileItemDataFactory *)operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v5 && (v6 = CApplicationTileItemDataFactory::CApplicationTileItemDataFactory(v5, a1)) != 0LL )
    *a2 = (char *)v6 + 8;
  else
    return (unsigned int)-2147024882;
  return v2;
}
