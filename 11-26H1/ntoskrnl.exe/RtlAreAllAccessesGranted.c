/*
 * XREFs of RtlAreAllAccessesGranted
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOLEAN RtlAreAllAccessesGranted(ACCESS_MASK GrantedAccess, ACCESS_MASK DesiredAccess)
{
  return (~GrantedAccess & DesiredAccess) == 0;
}
