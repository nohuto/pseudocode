/*
 * XREFs of ?MapHresultToSyncEngineError@SyncEngineError@@YA?AW4Error@1@J@Z @ 0x180581460
 * Callers:
 *     ?IsOfflineModeError@SyncEngineError@@YA_NW4StateFlags@1@J@Z @ 0x180581404 (-IsOfflineModeError@SyncEngineError@@YA_NW4StateFlags@1@J@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall SyncEngineError::MapHresultToSyncEngineError(int a1)
{
  __int64 result; // rax

  if ( a1 >= 0 )
    return 0LL;
  switch ( a1 )
  {
    case -2147218175:
      result = 1LL;
      break;
    case -2147218174:
      result = 2LL;
      break;
    case -2147218173:
      result = 3LL;
      break;
    case -2147218172:
      result = 4LL;
      break;
    case -2147218171:
      result = 5LL;
      break;
    case -2147218170:
      result = 6LL;
      break;
    case -2147218169:
      result = 7LL;
      break;
    case -2147218168:
      result = 8LL;
      break;
    case -2147218167:
      result = 9LL;
      break;
    case -2147218166:
      result = 10LL;
      break;
    case -2147218165:
      result = 11LL;
      break;
    case -2147218164:
      result = 12LL;
      break;
    default:
      return 0LL;
  }
  return result;
}
