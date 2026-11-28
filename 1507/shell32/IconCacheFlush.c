/*
 * XREFs of IconCacheFlush @ 0x1800BE554
 * Callers:
 *     ?WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x180083C80 (-WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?AgeAndPrune@CIconCache@@QEAAHXZ @ 0x18003F93C (-AgeAndPrune@CIconCache@@QEAAHXZ.c)
 *     ?IconCacheReady@@YAHXZ @ 0x180044AA8 (-IconCacheReady@@YAHXZ.c)
 *     RefreshOverlayImages @ 0x1800C06CC (RefreshOverlayImages.c)
 *     SHChangeNotify @ 0x1800C82D0 (SHChangeNotify.c)
 */

void IconCacheFlush()
{
  int v0; // ebx
  _RTL_CRITICAL_SECTION *v1; // rax
  CIconCache *v2; // rcx
  _RTL_CRITICAL_SECTION *v3; // rax

  v0 = 0;
  v1 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache();
  EnterCriticalSection(v1);
  if ( (unsigned int)IconCacheReady() )
    v0 = CIconCache::AgeAndPrune(v2);
  v3 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache();
  LeaveCriticalSection(v3);
  if ( v0 )
  {
    RefreshOverlayImages();
    SHChangeNotify(0x8000, 3u, (LPCVOID)0xFFFFFFFFFFFFFFFFLL, 0LL);
  }
}
