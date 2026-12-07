/*
 * XREFs of ??1?$com_ptr@VCJumpViewExperienceManager@@@winrt@@QEAA@XZ
 * Callers:
 *     _CJumpViewExperienceManager::DismissRequested$_ResumeCoro$1_::_1_::dtor$0
 * Callees:
 *     ?unconditional_release_ref@?$com_ptr@VCJumpViewExperienceManager@@@winrt@@AEAAXXZ
 */

__int64 __fastcall winrt::com_ptr<CJumpViewExperienceManager>::~com_ptr<CJumpViewExperienceManager>(__int64 *a1)
{
  __int64 result; // rax

  if ( *a1 )
  {
    return winrt::com_ptr<CJumpViewExperienceManager>::unconditional_release_ref(a1);
  }
  return result;
}
