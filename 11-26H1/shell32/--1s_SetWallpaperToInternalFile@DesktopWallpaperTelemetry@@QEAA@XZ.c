/*
 * XREFs of ??1s_SetWallpaperToInternalFile@DesktopWallpaperTelemetry@@QEAA@XZ @ 0x1804FEE60
 * Callers:
 *     ?s_SetWallpaperToInternalFile@CWallpaperRenderer@@SAJXZ @ 0x18021D488 (-s_SetWallpaperToInternalFile@CWallpaperRenderer@@SAJXZ.c)
 *     _CWallpaperRenderer::s_SetWallpaperToInternalFile_::_1_::dtor$1 @ 0x1805D0FF4 (_CWallpaperRenderer--s_SetWallpaperToInternalFile_--_1_--dtor$1.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VDesktopWallpaperProvider@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18013C764 (-Destroy@-$ActivityBase@VDesktopWallpaperProvider@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProv.c)
 */

void __fastcall DesktopWallpaperTelemetry::s_SetWallpaperToInternalFile::~s_SetWallpaperToInternalFile(
        DesktopWallpaperTelemetry::s_SetWallpaperToInternalFile *this)
{
  *(_QWORD *)this = &DesktopWallpaperTelemetry::s_SetWallpaperToInternalFile::`vftable';
  wil::ActivityBase<DesktopWallpaperProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<DesktopWallpaperProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<DesktopWallpaperProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
