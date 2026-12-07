/*
 * XREFs of MiSetTebStackLimit
 * Callers:
 *     MiCheckForUserStackOverflow
 * Callees:
 *     MiModeCopyExceptionFilterEx
 *     RtlWriteULong64ToUser
 *     RtlWriteULongToUser
 */

__int64 __fastcall MiSetTebStackLimit(__int64 a1, __int64 a2)
{
  bool v2; // zf
  _DWORD *v3; // rcx

  v2 = *(_DWORD *)(a1 + 24) == 4;
  v3 = *(_DWORD **)(a1 + 16);
  if ( v2 )
  {
    RtlWriteULongToUser(v3, a2);
  }
  else
  {
    RtlWriteULong64ToUser(v3, a2);
  }
  return 275LL;
}
