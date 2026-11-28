/*
 * XREFs of CAppIDMap_CreateInstance @ 0x1801350E4
 * Callers:
 *     ?_CreateMvcComponents@CStartMenuHost@@AEAAJXZ @ 0x180122264 (-_CreateMvcComponents@CStartMenuHost@@AEAAJXZ.c)
 *     ?_CreateMvcComponents@CTileHost@@AEAAJXZ @ 0x1802A41B0 (-_CreateMvcComponents@CTileHost@@AEAAJXZ.c)
 *     ?_CreateMvcComponents@CFileSystemTileHost@@AEAAJXZ @ 0x1802A7244 (-_CreateMvcComponents@CFileSystemTileHost@@AEAAJXZ.c)
 *     ?Init@CSummaryGridRoot@@QEAAJW4GRID_LAYOUT_DIRECTION@@W4DEVICE_SCALE_FACTOR@@PEAUITileView@@PEAUCSize@Geometry@@3W4SUMMARY_VIEW_LAYOUT@@@Z @ 0x1802EE02C (-Init@CSummaryGridRoot@@QEAAJW4GRID_LAYOUT_DIRECTION@@W4DEVICE_SCALE_FACTOR@@PEAUITileView@@PEAU.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopLock@@@WRL@Microsoft@@IEAAKXZ @ 0x1800C694C (-InternalRelease@-$ComPtr@UIVirtualDesktopLock@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??0CAppIDMap@@QEAA@XZ @ 0x1800FCE84 (--0CAppIDMap@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CAppIDMap_CreateInstance(CAppIDMap **a1)
{
  unsigned int v1; // edi
  CAppIDMap *v3; // rbx
  CAppIDMap *v4; // rax
  volatile int *v5; // rdx
  CAppIDMap *v7; // [rsp+30h] [rbp+8h] BYREF

  v1 = 0;
  *a1 = 0LL;
  v3 = 0LL;
  v4 = (CAppIDMap *)operator new(0x48uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v4 )
    v3 = CAppIDMap::CAppIDMap(v4);
  v7 = v3;
  if ( v3 )
  {
    v7 = 0LL;
    *a1 = v3;
  }
  else
  {
    v1 = -2147024882;
  }
  Microsoft::WRL::ComPtr<IVirtualDesktopLock>::InternalRelease((__int64 *)&v7, v5);
  return v1;
}
