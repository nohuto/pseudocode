/*
 * XREFs of ?Release@CAutomationCM@@UEAAKXZ @ 0x180427630
 * Callers:
 *     ?Release@CAutomationCM@@W7EAAKXZ @ 0x180427680 (-Release@CAutomationCM@@W7EAAKXZ.c)
 *     ?Release@CAutomationCM@@WBA@EAAKXZ @ 0x180427690 (-Release@CAutomationCM@@WBA@EAAKXZ.c)
 *     ?Release@CAutomationCM@@WBI@EAAKXZ @ 0x1804276A0 (-Release@CAutomationCM@@WBI@EAAKXZ.c)
 *     ?Release@CAutomationCM@@WCA@EAAKXZ @ 0x1804276B0 (-Release@CAutomationCM@@WCA@EAAKXZ.c)
 *     CAutomationCM_CreateInstance @ 0x1804276F0 (CAutomationCM_CreateInstance.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802AA980 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CAutomationCM@@AEAA@XZ @ 0x180426F94 (--1CAutomationCM@@AEAA@XZ.c)
 */

__int64 __fastcall CAutomationCM::Release(CAutomationCM *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 10);
  if ( !v2 && this )
  {
    CAutomationCM::~CAutomationCM(this);
    operator delete(this, (const struct std::nothrow_t *)0x480);
  }
  return v2;
}
