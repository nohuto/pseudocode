/*
 * XREFs of ??1CTileExecuteHostBase@@MEAA@XZ @ 0x1802A81AC
 * Callers:
 *     ??1CStartMenuHost@@EEAA@XZ @ 0x1802A0CB0 (--1CStartMenuHost@@EEAA@XZ.c)
 *     ??1CTileHost@@EEAA@XZ @ 0x1802A1C64 (--1CTileHost@@EEAA@XZ.c)
 *     ??1CFileSystemTileHost@@EEAA@XZ @ 0x1802A5090 (--1CFileSystemTileHost@@EEAA@XZ.c)
 *     ??_GCTileExecuteHostBase@@MEAAPEAXI@Z @ 0x1802A8230 (--_GCTileExecuteHostBase@@MEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_RemoveTasks@CTileExecuteHostBase@@IEAAXH@Z @ 0x180120F08 (-_RemoveTasks@CTileExecuteHostBase@@IEAAXH@Z.c)
 */

void __fastcall CTileExecuteHostBase::~CTileExecuteHostBase(CTileExecuteHostBase *this)
{
  *(_QWORD *)this = &CTileExecuteHostBase::`vftable';
  CTileExecuteHostBase::_RemoveTasks(this, 0);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 5);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 16);
}
