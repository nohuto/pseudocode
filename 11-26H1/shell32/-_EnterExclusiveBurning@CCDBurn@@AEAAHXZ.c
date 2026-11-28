/*
 * XREFs of ?_EnterExclusiveBurning@CCDBurn@@AEAAHXZ @ 0x1801AE9FC
 * Callers:
 *     ?_IsBurningNow@CCDBurn@@CAHXZ @ 0x1801AE980 (-_IsBurningNow@CCDBurn@@CAHXZ.c)
 *     ?IsWizardUp@CCDBurn@@UEAAJXZ @ 0x1802C4230 (-IsWizardUp@CCDBurn@@UEAAJXZ.c)
 *     ?_WizardThreadProc@CCDBurn@@AEAAJXZ @ 0x1802D083C (-_WizardThreadProc@CCDBurn@@AEAAJXZ.c)
 * Callees:
 *     SHCreateSharedMutex @ 0x1800EC660 (SHCreateSharedMutex.c)
 */

_BOOL8 __fastcall CCDBurn::_EnterExclusiveBurning(CCDBurn *this)
{
  HANDLE *v1; // rbx
  __int64 v3; // rcx

  v1 = (HANDLE *)((char *)this + 1040);
  if ( !*((_QWORD *)this + 130)
    && SHCreateSharedMutex((__int64)this, L"Global\\CDBurnExclusive", (_QWORD *)this + 130) < 0 )
  {
    SHCreateSharedMutex(v3, L"CDBurnExclusive", v1);
  }
  return *v1 && !WaitForSingleObject(*v1, 0);
}
