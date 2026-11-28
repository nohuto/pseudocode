/*
 * XREFs of _GetIconOverlayManagerImpl @ 0x1800C075C
 * Callers:
 *     SHELL32_GetIconOverlayManager @ 0x1800BA680 (SHELL32_GetIconOverlayManager.c)
 *     RefreshOverlayImages @ 0x1800C06CC (RefreshOverlayImages.c)
 *     ?Init@CGetFileOrIconInfo@@QEAAJI@Z @ 0x18010672C (-Init@CGetFileOrIconInfo@@QEAAJI@Z.c)
 *     SHGetIconOverlayIndexW @ 0x180298580 (SHGetIconOverlayIndexW.c)
 *     ?_GetIconOverlayInfo@CNetFolder@@AEAAJPEBUIDNETRESOURCE@@PEAHK@Z @ 0x180304EC8 (-_GetIconOverlayInfo@CNetFolder@@AEAAJPEBUIDNETRESOURCE@@PEAHK@Z.c)
 *     ?_GetOverlayInfo@CFSFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEAHK@Z @ 0x180401D50 (-_GetOverlayInfo@CFSFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEAHK@Z.c)
 * Callees:
 *     ?RefreshOverlayImages@CFSIconOverlayManager@@UEAAJK@Z @ 0x180047330 (-RefreshOverlayImages@CFSIconOverlayManager@@UEAAJK@Z.c)
 *     ?CreateInstance@CFSIconOverlayManager@@SAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1800C0860 (-CreateInstance@CFSIconOverlayManager@@SAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall GetIconOverlayManagerImpl(struct IUnknown *a1, _QWORD *a2)
{
  CFSIconOverlayManager *v3; // rdi
  char v4; // bp
  unsigned int v5; // esi
  __int64 (__fastcall *v7)(CFSIconOverlayManager *, int); // rbx
  void *v8; // [rsp+20h] [rbp-28h] BYREF

  *a2 = 0LL;
  v3 = qword_180717308;
  v4 = (char)a1;
  v5 = -2147467259;
  if ( qword_180717308 )
    goto LABEL_3;
  if ( CFSIconOverlayManager::CreateInstance(a1, &GUID_f10b5e34_dd3b_42a7_aa7d_2f4ec54bb09b, &v8) >= 0
    && _InterlockedCompareExchange64((volatile signed __int64 *)&qword_180717308, (signed __int64)v8, 0LL) )
  {
    (*(void (__fastcall **)(void *))(*(_QWORD *)v8 + 16LL))(v8);
  }
  v3 = qword_180717308;
  if ( qword_180717308 )
  {
LABEL_3:
    if ( v4 && !g_fLoadExternalOverlays )
    {
      v7 = *(__int64 (__fastcall **)(CFSIconOverlayManager *, int))(*(_QWORD *)v3 + 40LL);
      if ( v7 == CFSIconOverlayManager::RefreshOverlayImages )
        CFSIconOverlayManager::RefreshOverlayImages(v3, 3);
      else
        v7(v3, 3);
      v3 = qword_180717308;
    }
    (*(void (__fastcall **)(CFSIconOverlayManager *))(*(_QWORD *)v3 + 8LL))(v3);
    v5 = 0;
    *a2 = qword_180717308;
  }
  return v5;
}
