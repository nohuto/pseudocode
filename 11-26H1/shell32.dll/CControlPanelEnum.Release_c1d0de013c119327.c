/*
 * XREFs of ?Release@CControlPanelEnum@@UEAAKXZ
 * Callers:
 *     ?CControlPanelEnum_CreateInstance@@YAJKPEAUIRegItemCustomAttributes@@AEBU_GUID@@PEAPEAX@Z
 *     ?Release@CControlPanelEnum@@W7EAAKXZ
 * Callees:
 *     ??1CControlPanelEnum@@AEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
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
