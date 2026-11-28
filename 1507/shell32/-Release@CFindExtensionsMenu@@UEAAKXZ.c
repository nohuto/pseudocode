/*
 * XREFs of ?Release@CFindExtensionsMenu@@UEAAKXZ @ 0x180290F50
 * Callers:
 *     SHFind_InitMenuPopup @ 0x1802916F0 (SHFind_InitMenuPopup.c)
 * Callees:
 *     DSA_Destroy @ 0x180039180 (DSA_Destroy.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005D148 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     HDXA_Destroy @ 0x1800B69DC (HDXA_Destroy.c)
 */

__int64 __fastcall CFindExtensionsMenu::Release(CFindExtensionsMenu *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v2 && this )
  {
    *(_QWORD *)this = &CFindExtensionsMenu::`vftable';
    HDXA_Destroy(*((HDSA *)this + 2));
    DSA_Destroy(*((HDSA *)this + 4));
    CZeroInitNew::operator delete(this);
  }
  return v2;
}
