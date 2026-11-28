/*
 * XREFs of ?_HasDesktopSwitchCompleted@PerSessionState@@YA_NXZ @ 0x1800F08FC
 * Callers:
 *     ?HasLoginCompleted@PerSessionState@@YA_NXZ @ 0x1800F08BC (-HasLoginCompleted@PerSessionState@@YA_NXZ.c)
 * Callees:
 *     ?IsCurrentThreadOnInputDesktop@PerSessionState@@YA_NXZ @ 0x1800F0944 (-IsCurrentThreadOnInputDesktop@PerSessionState@@YA_NXZ.c)
 *     PerSessionState::_DoesSessionKeyExist @ 0x1800F0994 (PerSessionState--_DoesSessionKeyExist.c)
 *     PerSessionState::_CreateSessionKey @ 0x1800F0A00 (PerSessionState--_CreateSessionKey.c)
 */

char __fastcall PerSessionState::_HasDesktopSwitchCompleted(PerSessionState *this)
{
  char result; // al
  PerSessionState *v2; // rcx

  result = byte_180730288;
  if ( !byte_180730288 )
  {
    if ( !(unsigned __int8)PerSessionState::_DoesSessionKeyExist(L"DesktopSwitchCompleted") )
    {
      if ( !PerSessionState::IsCurrentThreadOnInputDesktop(v2) )
        return byte_180730288;
      PerSessionState::_CreateSessionKey();
    }
    result = 1;
    byte_180730288 = 1;
  }
  return result;
}
