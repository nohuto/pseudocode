/*
 * XREFs of GreLockDwmState
 * Callers:
 *     ?CreateDwmHandle@CCrossContainerHostReadOnlySharedSectionMarshaler@DirectComposition@@EEAAPEAXXZ
 *     ?CreateDwmHandle@CDCompMappedSharedSectionMarshaler@DirectComposition@@MEAAPEAXXZ
 *     ?EmitSetBlurredWallpaperSurface@CConnection@DirectComposition@@AEAAXPEBUResourceObject@2@PEBUtagRECT@@@Z
 *     ?xxxDwmProcessShutdown@@YAJH@Z
 *     ?xxxDwmProcessStartup@@YAJPEAX@Z
 *     CheckOrAcquireDwmStateLock
 *     NtDCompositionRegisterThumbnailVisual
 *     NtDCompositionRegisterVirtualDesktopVisual
 *     NtDCompositionSetChildRootVisual
 *     UserReferenceDwmApiPort
 * Callees:
 *     ??$GrepAcquireLockValidate@$06@@YAXXZ
 *     ?GreAcquireSemaphoreInternal@@YAXPEAUHSEMAPHORE__@@@Z
 *     McTemplateK0pqz_EtwWriteTransfer
 */

struct _GRETHREAD *__fastcall GreLockDwmState(__int64 a1)
{
  __int64 v1; // rdx
  _ERESOURCE **v2; // rcx
  __int64 v3; // r8
  _ERESOURCE *v4; // rbx
  int v6; // [rsp+20h] [rbp-18h]

  v2 = *(_ERESOURCE ***)(W32GetSessionState(a1) + 88);
  v4 = *v2;
  if ( gbLockEtw && (Microsoft_Windows_Win32kEnableBits & 0x10) != 0 )
  {
    v6 = 0;
    McTemplateK0pqz_EtwWriteTransfer((__int64)v2, v1, v3, &v4[5], v6, L"DwmState");
  }
  GreAcquireSemaphoreInternal(v4 + 5);
  return GrepAcquireLockValidate<7>();
}
