/*
 * XREFs of ?vTryDeleteSurface@SURFREF@@QEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?bDeleteSurface@SURFREF@@QEAAHAEAUSESSION_GLOBALS@Base@Gre@@H@Z
 *     ?GrepQueueApc@@YA_NP6AXPEAX00@Z00@Z
 */

void __fastcall SURFREF::vTryDeleteSurface(SURFREF *this)
{
  __int64 v2; // rcx
  __int64 SessionState; // rax

  if ( KeAreApcsDisabled() )
  {
    GrepQueueApc(
      (void (*)(void *, void *, void *))SURFREF::vTryDeleteSurface_::_8_::_lambda_1_::_lambda_invoker_cdecl_,
      **((_QWORD **)this + 4),
      0LL);
  }
  else
  {
    SessionState = W32GetSessionState(v2);
    SURFREF::bDeleteSurface(this, *(struct Gre::Base::SESSION_GLOBALS **)(SessionState + 88), 0);
  }
}
