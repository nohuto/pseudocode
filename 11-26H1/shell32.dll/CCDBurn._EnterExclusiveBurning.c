/*
 * XREFs of ?_EnterExclusiveBurning@CCDBurn@@AEAAHXZ
 * Callers:
 *     ?_IsBurningNow@CCDBurn@@CAHXZ
 *     ?_WizardThreadProc@CCDBurn@@AEAAJXZ
 *     ?IsWizardUp@CCDBurn@@UEAAJXZ
 * Callees:
 *     SHCreateSharedMutex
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
