/*
 * XREFs of ?SetCurrentInputAppId@TouchKeyboardExperienceManager@@AEAAXPEBG@Z
 * Callers:
 *     ?OnInputAppChangeApproved@TouchKeyboardExperienceManager@@AEAAJPEBG@Z
 *     _lambda_2f931dcef3c075f3fb52ee5cb82c048c_::operator()
 * Callees:
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@QEBG@Z
 */

// Hidden C++ exception states: #wind=1
void __fastcall TouchKeyboardExperienceManager::SetCurrentInputAppId(void **this, unsigned __int16 *a2)
{
  _RTL_CRITICAL_SECTION *v4; // rsi

  v4 = (_RTL_CRITICAL_SECTION *)(this + 64);
  EnterCriticalSection((LPCRITICAL_SECTION)(this + 64));
  std::wstring::operator=(this + 60, a2);
  if ( v4 )
  {
    LeaveCriticalSection(v4);
  }
}
