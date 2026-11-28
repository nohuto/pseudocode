/*
 * XREFs of RefreshOverlayImages @ 0x1800C06CC
 * Callers:
 *     IconCacheFlush @ 0x1800BE554 (IconCacheFlush.c)
 *     SHELL32_RefreshOverlayImages @ 0x1800C06C0 (SHELL32_RefreshOverlayImages.c)
 *     ?FileIconInitInternal@@YAHW4FILE_ICON_INIT_FLAGS@@@Z @ 0x1800C2334 (-FileIconInitInternal@@YAHW4FILE_ICON_INIT_FLAGS@@@Z.c)
 * Callees:
 *     ?Release@CFSIconOverlayManager@@UEAAKXZ @ 0x180047260 (-Release@CFSIconOverlayManager@@UEAAKXZ.c)
 *     ?RefreshOverlayImages@CFSIconOverlayManager@@UEAAJK@Z @ 0x180047330 (-RefreshOverlayImages@CFSIconOverlayManager@@UEAAJK@Z.c)
 *     _GetIconOverlayManagerImpl @ 0x1800C075C (_GetIconOverlayManagerImpl.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 RefreshOverlayImages()
{
  __int64 result; // rax
  unsigned int v1; // ebx
  __int64 (__fastcall *v2)(CFSIconOverlayManager *, int); // rsi
  __int64 (__fastcall *v3)(CFSIconOverlayManager *); // rdi
  CFSIconOverlayManager *v4; // [rsp+30h] [rbp+8h] BYREF

  result = GetIconOverlayManagerImpl(0LL, &v4);
  if ( (int)result >= 0 )
  {
    v1 = g_fLoadExternalOverlays != 0 ? 3 : 0;
    v2 = *(__int64 (__fastcall **)(CFSIconOverlayManager *, int))(*(_QWORD *)qword_180717308 + 40LL);
    if ( v2 == CFSIconOverlayManager::RefreshOverlayImages )
      CFSIconOverlayManager::RefreshOverlayImages(qword_180717308, v1);
    else
      v2(qword_180717308, v1);
    v3 = *(__int64 (__fastcall **)(CFSIconOverlayManager *))(*(_QWORD *)v4 + 16LL);
    if ( v3 == CFSIconOverlayManager::Release )
      return CFSIconOverlayManager::Release(v4);
    else
      return v3(v4);
  }
  return result;
}
