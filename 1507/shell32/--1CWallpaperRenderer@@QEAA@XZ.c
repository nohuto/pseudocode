/*
 * XREFs of ??1CWallpaperRenderer@@QEAA@XZ @ 0x180151838
 * Callers:
 *     ??_GCDesktopWallpaper@@QEAAPEAXI@Z @ 0x1801517BC (--_GCDesktopWallpaper@@QEAAPEAXI@Z.c)
 *     ?Release@CBasicWallpaperWindow@@UEAAKXZ @ 0x1804B9240 (-Release@CBasicWallpaperWindow@@UEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005D148 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??_GCMemoryCachedImage@@UEAAPEAXI@Z @ 0x180151930 (--_GCMemoryCachedImage@@UEAAPEAXI@Z.c)
 *     ??_GCMultimonWallpaperState@@QEAAPEAXI@Z @ 0x180151968 (--_GCMultimonWallpaperState@@QEAAPEAXI@Z.c)
 */

void __fastcall CWallpaperRenderer::~CWallpaperRenderer(CWallpaperRenderer *this, unsigned int a2)
{
  HGDIOBJ *v3; // rbx
  __int64 v4; // rsi
  void (__fastcall ***v5)(_QWORD, __int64); // rsi
  CMemoryCachedImage *v6; // rcx
  _QWORD *v7; // rbx
  void *v8; // rcx
  CMultimonWallpaperState *v9; // rcx
  void *v10; // rcx
  __int64 v11; // rsi

  v3 = (HGDIOBJ *)((char *)this + 96);
  v4 = 16LL;
  do
  {
    if ( *v3 )
      DeleteObject(*v3);
    ++v3;
    --v4;
  }
  while ( v4 );
  v5 = (void (__fastcall ***)(_QWORD, __int64))*((_QWORD *)this + 1);
  if ( v5 )
    (**v5)(*((_QWORD *)this + 1), 1LL);
  v6 = (CMemoryCachedImage *)*((_QWORD *)this + 9);
  if ( v6 )
    CMemoryCachedImage::`scalar deleting destructor'(v6, 1u);
  if ( *(_QWORD *)this )
    CZeroInitNew::operator delete(*(void **)this);
  v7 = (_QWORD *)*((_QWORD *)this + 11);
  if ( v7 )
  {
    DeleteCriticalSection(*((LPCRITICAL_SECTION *)this + 11));
    v8 = (void *)v7[9];
    if ( v8 )
      DeleteObject(v8);
    CZeroInitNew::operator delete(v7);
  }
  v9 = (CMultimonWallpaperState *)*((_QWORD *)this + 2);
  if ( v9 )
    CMultimonWallpaperState::`scalar deleting destructor'(v9, a2);
  v10 = (void *)*((_QWORD *)this + 7);
  if ( v10 )
    DeleteObject(v10);
  v11 = *((_QWORD *)this + 10);
  *((_QWORD *)this + 10) = 0LL;
  if ( v11 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
}
