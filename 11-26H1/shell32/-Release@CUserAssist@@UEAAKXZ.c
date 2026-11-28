/*
 * XREFs of ?Release@CUserAssist@@UEAAKXZ @ 0x18008AF10
 * Callers:
 *     ?_CleanupProcessAttachStuff@@YAHXZ @ 0x18001CDDC (-_CleanupProcessAttachStuff@@YAHXZ.c)
 *     CUserAssist_CreateInstance @ 0x18008ADE0 (CUserAssist_CreateInstance.c)
 *     ?CUserAssist_CI2@@YAJPEAPEAVCUserAssist@@@Z @ 0x18008AE74 (-CUserAssist_CI2@@YAJPEAPEAVCUserAssist@@@Z.c)
 *     ?Release@CUserAssist@@W7EAAKXZ @ 0x180516280 (-Release@CUserAssist@@W7EAAKXZ.c)
 * Callees:
 *     ??1CUserAssist@@EEAA@XZ @ 0x18008A8D0 (--1CUserAssist@@EEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802AA980 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CUserAssist::Release(CUserAssist *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 4);
  if ( !v2 && this )
  {
    CUserAssist::~CUserAssist(this);
    operator delete(this, (const struct std::nothrow_t *)0x28);
  }
  return v2;
}
