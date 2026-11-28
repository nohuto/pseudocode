/*
 * XREFs of ?Release@CConfirmationInterrupt@@UEAAKXZ @ 0x1801D1CD0
 * Callers:
 *     ?Release@CConfirmationInterrupt@@W7EAAKXZ @ 0x1803842A0 (-Release@CConfirmationInterrupt@@W7EAAKXZ.c)
 *     ?s_CreateInstance@CConfirmationInterrupt@@SAJPEBUCONFIRMOP@@AEBU_GUID@@PEAPEAX@Z @ 0x180387864 (-s_CreateInstance@CConfirmationInterrupt@@SAJPEBUCONFIRMOP@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802AA980 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CConfirmationInterrupt@@AEAA@XZ @ 0x1803818C4 (--1CConfirmationInterrupt@@AEAA@XZ.c)
 */

__int64 __fastcall CConfirmationInterrupt::Release(CConfirmationInterrupt *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 4);
  if ( !v2 && this )
  {
    CConfirmationInterrupt::~CConfirmationInterrupt(this);
    operator delete(this, (const struct std::nothrow_t *)0x60);
  }
  return v2;
}
