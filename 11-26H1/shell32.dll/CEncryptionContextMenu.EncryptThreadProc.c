/*
 * XREFs of ?EncryptThreadProc@CEncryptionContextMenu@@CAKPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_Encrypt@CEncryptionContextMenu@@AEAAKXZ
 */

// attributes: thunk
__int64 __fastcall CEncryptionContextMenu::EncryptThreadProc(
        CEncryptionContextMenu *lpThreadParameter,
        __int64 a2,
        __int64 a3)
{
  return CEncryptionContextMenu::_Encrypt(lpThreadParameter, a2, a3);
}
