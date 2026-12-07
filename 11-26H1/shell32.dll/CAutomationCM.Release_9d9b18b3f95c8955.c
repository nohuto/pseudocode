/*
 * XREFs of ?Release@CAutomationCM@@UEAAKXZ
 * Callers:
 *     ?Release@CAutomationCM@@W7EAAKXZ
 *     ?Release@CAutomationCM@@WBA@EAAKXZ
 *     ?Release@CAutomationCM@@WBI@EAAKXZ
 *     ?Release@CAutomationCM@@WCA@EAAKXZ
 *     CAutomationCM_CreateInstance
 * Callees:
 *     ??1CAutomationCM@@AEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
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
