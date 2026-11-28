/*
 * XREFs of ?CreateInstance@CFSIconOverlayManager@@SAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1800C0860
 * Callers:
 *     SHELL32_IconOverlayManagerInit @ 0x1800B6E80 (SHELL32_IconOverlayManagerInit.c)
 *     _GetIconOverlayManagerImpl @ 0x1800C075C (_GetIconOverlayManagerImpl.c)
 *     CFSIconOverlayManager_CreateInstance @ 0x180298460 (CFSIconOverlayManager_CreateInstance.c)
 *     IconOverlayManagerInit @ 0x18029846C (IconOverlayManagerInit.c)
 * Callees:
 *     ?Release@CFSIconOverlayManager@@UEAAKXZ @ 0x180047260 (-Release@CFSIconOverlayManager@@UEAAKXZ.c)
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180060F60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?Create@?$CDSA_Base@UFSIconOverlay@@@@QEAAHH@Z @ 0x1800BC254 (-Create@-$CDSA_Base@UFSIconOverlay@@@@QEAAHH@Z.c)
 *     FileIconInit @ 0x1800C2320 (FileIconInit.c)
 *     ?_IsSHILInited@@YAHXZ @ 0x1800C28E8 (-_IsSHILInited@@YAHXZ.c)
 */

__int64 __fastcall CFSIconOverlayManager::CreateInstance(struct IUnknown *a1, const struct _GUID *a2, void **a3)
{
  HDSA *v5; // rax
  HDSA *v6; // rbx
  unsigned int v7; // edi

  *a3 = 0LL;
  v5 = (HDSA *)DirectUI::HAllocAndZero((DirectUI *)0x20);
  v6 = v5;
  if ( v5 )
  {
    *((_DWORD *)v5 + 2) = 1;
    *v5 = (HDSA)&CFSIconOverlayManager::`vftable';
    v5[2] = 0LL;
    v5[3] = 0LL;
  }
  else
  {
    v6 = 0LL;
  }
  if ( v6 )
  {
    if ( !(unsigned int)_IsSHILInited() )
      FileIconInit(1LL);
    if ( CDSA_Base<FSIconOverlay>::Create(v6 + 2, 10) )
      v7 = QISearch(v6, &stru_180619750, a2, a3);
    else
      v7 = -2147024882;
    CFSIconOverlayManager::Release((CFSIconOverlayManager *)v6);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v7;
}
