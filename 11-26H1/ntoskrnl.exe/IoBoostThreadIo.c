/*
 * XREFs of IoBoostThreadIo
 * Callers:
 *     <none>
 * Callees:
 *     IoBoostThreadIoPriority
 *     PsBoostThreadIoEx
 */

__int64 __fastcall IoBoostThreadIo(LegacyAutoBoost *Object, int a2, char a3, int a4)
{
  if ( a4 )
  {
    return 3221225485LL;
  }
  if ( a3 == 1 )
  {
    PsBoostThreadIoEx(Object, 1, 1, 0LL);
  }
  else
  {
    PsBoostThreadIoEx(Object, 0, 1, 0LL);
    IoBoostThreadIoPriority((KSPIN_LOCK *)Object, a2, 0x80000000);
  }
  return 0LL;
}
