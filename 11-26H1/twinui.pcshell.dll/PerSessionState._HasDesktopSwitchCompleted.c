/*
 * XREFs of ?_HasDesktopSwitchCompleted@PerSessionState@@YA_NXZ
 * Callers:
 *     ?HasLoginCompleted@PerSessionState@@YA_NXZ
 * Callees:
 *     ?IsCurrentThreadOnInputDesktop@PerSessionState@@YA_NXZ
 *     PerSessionState::_CreateSessionKey
 *     PerSessionState::_DoesSessionKeyExist
 */

char __fastcall PerSessionState::_HasDesktopSwitchCompleted(PerSessionState *this)
{
  char result; // al
  PerSessionState *v2; // rcx

  result = byte_180931124;
  if ( !byte_180931124 )
  {
    if ( PerSessionState::_DoesSessionKeyExist(L"DesktopSwitchCompleted") )
    {
LABEL_3:
      result = 1;
      byte_180931124 = 1;
      return result;
    }
    if ( PerSessionState::IsCurrentThreadOnInputDesktop(v2) )
    {
      PerSessionState::_CreateSessionKey();
      goto LABEL_3;
    }
    return byte_180931124;
  }
  return result;
}
