/*
 * XREFs of ?IsOfflineModeError@SyncEngineError@@YA_NW4StateFlags@1@J@Z
 * Callers:
 *     _anonymous_namespace_::GetGlobalItemStatusFromPropertyStore
 * Callees:
 *     ?MapHresultToSyncEngineError@SyncEngineError@@YA?AW4Error@1@J@Z
 */

bool __fastcall SyncEngineError::IsOfflineModeError(__int64 a1, int a2)
{
  int v2; // eax
  __int16 v3; // r8
  char v4; // cl

  v2 = SyncEngineError::MapHresultToSyncEngineError(a2);
  v4 = 1;
  if ( (unsigned int)(v2 - 5) > 1
    && (v3 & 4) == 0
    && (v3 & 8) == 0
    && (v3 & 0x1000) == 0
    && (v3 & 0x100) == 0
    && (v3 & 0x20) == 0
    && (v3 & 0x40) == 0
    && (v3 & 0x10) == 0 )
  {
    return (v3 & 0x800) != 0;
  }
  return v4;
}
