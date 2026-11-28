/*
 * XREFs of IpsLbDeregisterChangeNotification @ 0x1401C2284
 * Callers:
 *     IpsLbCleanup @ 0x1401C2258 (IpsLbCleanup.c)
 *     IpsLbRegisterChangeNotification @ 0x1401C2ABC (IpsLbRegisterChangeNotification.c)
 * Callees:
 *     <none>
 */

__int64 IpsLbDeregisterChangeNotification()
{
  __int64 result; // rax

  if ( qword_140231E78 )
    result = NsiDeregisterChangeNotification(&NPI_MS_IPV4_MODULEID, 7LL, qword_140231E78);
  if ( qword_140231E80 )
    return NsiDeregisterChangeNotification(&NPI_MS_IPV6_MODULEID, 7LL, qword_140231E80);
  return result;
}
