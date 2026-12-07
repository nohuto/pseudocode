/*
 * XREFs of ??1?$com_ptr@VCVirtualTouchpadExperienceManager@@@winrt@@QEAA@XZ
 * Callers:
 *     _CVirtualTouchpadExperienceManager::DismissRequested$_ResumeCoro$1_::_1_::dtor$0
 *     _CVirtualTouchpadExperienceManager::ShowRequested$_ResumeCoro$1_::_1_::dtor$0
 * Callees:
 *     ?unconditional_release_ref@?$com_ptr@VCVirtualTouchpadExperienceManager@@@winrt@@AEAAXXZ
 */

__int64 __fastcall winrt::com_ptr<CVirtualTouchpadExperienceManager>::~com_ptr<CVirtualTouchpadExperienceManager>(
        __int64 *a1)
{
  __int64 result; // rax

  if ( *a1 )
  {
    return winrt::com_ptr<CVirtualTouchpadExperienceManager>::unconditional_release_ref(a1);
  }
  return result;
}
