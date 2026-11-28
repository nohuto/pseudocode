/*
 * XREFs of ??_GCQuickLinkInfoPriv@@QEAAPEAXI@Z @ 0x1802F6420
 * Callers:
 *     ??1?$CAutoMemPtr@VCQuickLinkInfoPriv@@@@QEAA@XZ @ 0x1802F63A0 (--1-$CAutoMemPtr@VCQuickLinkInfoPriv@@@@QEAA@XZ.c)
 *     ?_ClearList@CQuickLinkList@@IEAAXXZ @ 0x1802F7C98 (-_ClearList@CQuickLinkList@@IEAAXXZ.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180106438 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CQuickLinkInfoPriv@@QEAA@XZ @ 0x1802F63F0 (--1CQuickLinkInfoPriv@@QEAA@XZ.c)
 */

CQuickLinkInfoPriv *__fastcall CQuickLinkInfoPriv::`scalar deleting destructor'(CQuickLinkInfoPriv *this)
{
  CQuickLinkInfoPriv::~CQuickLinkInfoPriv(this);
  operator delete(this, (const struct std::nothrow_t *)0x68);
  return this;
}
