/*
 * XREFs of ?ReleaseImageResources@CMemoryCachedImage@@QEAAX_N@Z
 * Callers:
 *     ?_CreateImageResources@CMemoryCachedImage@@IEAAJPEAX@Z
 *     ?ReleaseResolutionIndependentImageResources@CWallpaperRenderer@@QEAAXXZ
 *     ?Reset@CMemoryCachedImage@@AEAAXXZ
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CMemoryCachedImage::ReleaseImageResources(CMemoryCachedImage *this, char a2)
{
  __int64 v4; // rcx
  __int64 v5; // rcx
  __int64 v6; // rcx

  v4 = *((_QWORD *)this + 3);
  *((_QWORD *)this + 3) = 0LL;
  if ( v4 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  v5 = *((_QWORD *)this + 2);
  *((_QWORD *)this + 2) = 0LL;
  if ( v5 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  if ( a2 )
  {
    v6 = *((_QWORD *)this + 4);
    *((_QWORD *)this + 4) = 0LL;
    if ( v6 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
    }
  }
  SafeRelease<IUpdatableItemSet>((IUnknown *)this + 1);
  *((_QWORD *)this + 72) = 0LL;
}
