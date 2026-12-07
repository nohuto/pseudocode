/*
 * XREFs of ??1CFSIconOverlayManager@@AEAA@XZ
 * Callers:
 *     ?Release@CFSIconOverlayManager@@UEAAKXZ
 * Callees:
 *     ?DestroyCallback@?$CDSA_Base@UFSIconOverlay@@@@QEAAXP6AHPEAUFSIconOverlay@@PEAX@Z1@Z
 */

void __fastcall CFSIconOverlayManager::~CFSIconOverlayManager(struct _DSA **this)
{
  *this = (struct _DSA *)&CFSIconOverlayManager::`vftable';
  CDSA_Base<FSIconOverlay>::DestroyCallback(this + 2);
}
