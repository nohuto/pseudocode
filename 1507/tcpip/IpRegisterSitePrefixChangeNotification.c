/*
 * XREFs of IpRegisterSitePrefixChangeNotification @ 0x1C015B820
 * Callers:
 *     <none>
 * Callees:
 *     RoReferenceEx @ 0x1C005C258 (RoReferenceEx.c)
 */

__int64 __fastcall IpRegisterSitePrefixChangeNotification(__int64 a1)
{
  __int64 v1; // r8

  if ( !RoReferenceEx((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)a1 + 32LL) + 20368LL)) )
    return 3221225558LL;
  *(_DWORD *)(v1 + 304) = 2;
  return 0LL;
}
