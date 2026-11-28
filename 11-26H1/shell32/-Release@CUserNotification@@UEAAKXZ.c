/*
 * XREFs of ?Release@CUserNotification@@UEAAKXZ @ 0x1804251E0
 * Callers:
 *     ?Release@CUserNotification@@W7EAAKXZ @ 0x180425230 (-Release@CUserNotification@@W7EAAKXZ.c)
 *     CUserNotification_CreateInstance @ 0x180425930 (CUserNotification_CreateInstance.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802AA980 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CUserNotification@@AEAA@XZ @ 0x180425100 (--1CUserNotification@@AEAA@XZ.c)
 */

__int64 __fastcall CUserNotification::Release(CUserNotification *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 4);
  if ( !v2 && this )
  {
    CUserNotification::~CUserNotification(this);
    operator delete(this, (const struct std::nothrow_t *)0x78);
  }
  return v2;
}
