/*
 * XREFs of ?Release@CFSIconOverlayManager@@UEAAKXZ @ 0x180047260
 * Callers:
 *     RefreshOverlayImages @ 0x1800C06CC (RefreshOverlayImages.c)
 *     ?CreateInstance@CFSIconOverlayManager@@SAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1800C0860 (-CreateInstance@CFSIconOverlayManager@@SAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005D148 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?DestroyCallback@?$CDSA_Base@UFSIconOverlay@@@@QEAAXP6AHPEAUFSIconOverlay@@PEAX@Z1@Z @ 0x180145C70 (-DestroyCallback@-$CDSA_Base@UFSIconOverlay@@@@QEAAXP6AHPEAUFSIconOverlay@@PEAX@Z1@Z.c)
 */

__int64 __fastcall CFSIconOverlayManager::Release(CFSIconOverlayManager *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v2 && this )
  {
    *(_QWORD *)this = &CFSIconOverlayManager::`vftable';
    CDSA_Base<FSIconOverlay>::DestroyCallback((char *)this + 16);
    CZeroInitNew::operator delete(this);
  }
  return v2;
}
