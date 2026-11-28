/*
 * XREFs of ??_ECTileItem@@MEAAPEAXI@Z @ 0x180331260
 * Callers:
 *     <none>
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180075798 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UILauncherTilePropertyCache@@@WRL@Microsoft@@IEAAKXZ @ 0x18013094C (-InternalRelease@-$ComPtr@UILauncherTilePropertyCache@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1TILE_RENDERING_DATA@@QEAA@XZ @ 0x18032BFA4 (--1TILE_RENDERING_DATA@@QEAA@XZ.c)
 *     ??_GCloudImageRequest@@QEAAPEAXI@Z @ 0x1803312EC (--_GCloudImageRequest@@QEAAPEAXI@Z.c)
 */

CTileItem *__fastcall CTileItem::`vector deleting destructor'(CTileItem *this, volatile int *a2)
{
  char v3; // di
  CloudImageRequest *v4; // rcx
  volatile int *v5; // rdx

  *(_QWORD *)this = &CTileItem::`vftable';
  v3 = (char)a2;
  v4 = (CloudImageRequest *)*((_QWORD *)this + 37);
  if ( v4 )
    CloudImageRequest::`scalar deleting destructor'(v4, (unsigned int)a2);
  Microsoft::WRL::ComPtr<ILauncherTilePropertyCache>::InternalRelease((__int64 *)this + 47, a2);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 264);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 240);
  TILE_RENDERING_DATA::~TILE_RENDERING_DATA((CTileItem *)((char *)this + 24));
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CEdgeUiInput **)this + 2, v5);
  *((_DWORD *)this + 3) = -1073741823;
  if ( (v3 & 1) != 0 )
    operator delete(this);
  return this;
}
