/*
 * XREFs of ?_ApplyStaticImage@CWallpaperRenderer@@AEAAJPEAVCMemoryCachedImage@@PEBG@Z @ 0x1804B98E0
 * Callers:
 *     ?UpdateImage@CWallpaperRenderer@@QEAAJHPEBG@Z @ 0x1804B94A4 (-UpdateImage@CWallpaperRenderer@@QEAAJHPEBG@Z.c)
 * Callees:
 *     ?Invalidate@CWallpaperRenderer@@QEAAX_N0@Z @ 0x18006CC14 (-Invalidate@CWallpaperRenderer@@QEAAX_N0@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_UpdateImageColorizationColorHelper@CWallpaperRenderer@@AEAAXXZ @ 0x18013800C (-_UpdateImageColorizationColorHelper@CWallpaperRenderer@@AEAAXXZ.c)
 */

__int64 __fastcall CWallpaperRenderer::_ApplyStaticImage(
        CAutoColorization **this,
        struct CMemoryCachedImage *a2,
        const unsigned __int16 *a3)
{
  const unsigned __int16 *v4; // rsi
  __int64 v5; // rdx
  int v6; // ebx
  __int64 v7; // r8
  __int64 v8; // r9
  char v10; // [rsp+20h] [rbp-28h]

  v4 = a3;
  v10 = 1;
  LOBYTE(a3) = *a3 == 0;
  v6 = (*(__int64 (__fastcall **)(struct CMemoryCachedImage *, const unsigned __int16 *, const unsigned __int16 *, _QWORD, char))(*(_QWORD *)a2 + 8LL))(
         a2,
         v4,
         a3,
         0LL,
         v10);
  if ( v6 >= 0 )
    CWallpaperRenderer::_UpdateImageColorizationColorHelper(this, v5, v7, v8);
  CWallpaperRenderer::Invalidate((CWallpaperRenderer *)this, 1, 0);
  return (unsigned int)v6;
}
