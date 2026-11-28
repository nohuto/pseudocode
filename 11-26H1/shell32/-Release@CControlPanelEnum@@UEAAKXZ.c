/*
 * XREFs of ?Release@CControlPanelEnum@@UEAAKXZ @ 0x1803E9900
 * Callers:
 *     ?CControlPanelEnum_CreateInstance@@YAJKPEAUIRegItemCustomAttributes@@AEBU_GUID@@PEAPEAX@Z @ 0x1803E7990 (-CControlPanelEnum_CreateInstance@@YAJKPEAUIRegItemCustomAttributes@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?Release@CControlPanelEnum@@W7EAAKXZ @ 0x1803E9950 (-Release@CControlPanelEnum@@W7EAAKXZ.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802AA980 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CControlPanelEnum@@AEAA@XZ @ 0x1803E7774 (--1CControlPanelEnum@@AEAA@XZ.c)
 */

__int64 __fastcall CControlPanelEnum::Release(CControlPanelEnum *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 4);
  if ( !v2 && this )
  {
    CControlPanelEnum::~CControlPanelEnum(this);
    operator delete(this, (const struct std::nothrow_t *)0xB0);
  }
  return v2;
}
