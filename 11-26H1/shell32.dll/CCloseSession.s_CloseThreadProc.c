/*
 * XREFs of ?s_CloseThreadProc@CCloseSession@@CAKPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_CloseThreadProc@CCloseSession@@AEAAKXZ
 */

// attributes: thunk
__int64 __fastcall CCloseSession::s_CloseThreadProc(CCloseSession *lpThreadParameter, __int64 a2, __int64 a3)
{
  return CCloseSession::_CloseThreadProc(lpThreadParameter, a2, a3);
}
