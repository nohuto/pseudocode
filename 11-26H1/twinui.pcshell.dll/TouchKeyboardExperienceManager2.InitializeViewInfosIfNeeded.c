/*
 * XREFs of ?InitializeViewInfosIfNeeded@TouchKeyboardExperienceManager2@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?InitializeViewInfosIfNeeded@TextUIController@KeyboardHosting@@QEAAJXZ
 */

__int64 __fastcall TouchKeyboardExperienceManager2::InitializeViewInfosIfNeeded(TouchKeyboardExperienceManager2 *this)
{
  KeyboardHosting::TextUIController *v1; // rcx

  v1 = (KeyboardHosting::TextUIController *)*((_QWORD *)this + 38);
  if ( v1 )
  {
    return KeyboardHosting::TextUIController::InitializeViewInfosIfNeeded(v1);
  }
  else
  {
    return 0LL;
  }
}
