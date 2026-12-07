/*
 * XREFs of IopCheckSessionDeviceAccess
 * Callers:
 *     IopParseDevice
 * Callees:
 *     IopGetSessionIdFromPDO
 *     PsGetCurrentServerSilo
 *     PsGetServerSiloGlobals
 *     PsGetSessionId
 */

bool __fastcall IopCheckSessionDeviceAccess(struct _DEVICE_OBJECT *a1)
{
  int SessionId; // ebx
  PESILO CurrentServerSilo; // rax
  int SessionIdFromPDO; // eax
  bool result; // al

  SessionId = PsGetSessionId((__int64)KeGetCurrentThread()->ApcState.Process);
  CurrentServerSilo = PsGetCurrentServerSilo();
  result = SessionId == **((_DWORD **)PsGetServerSiloGlobals((__int64)CurrentServerSilo) + 161)
        && !IopSessionZeroAccessCheckEnabled
        || (SessionIdFromPDO = IopGetSessionIdFromPDO(a1), SessionIdFromPDO == -1)
        || SessionId == SessionIdFromPDO;
  return result;
}
