/*
 * XREFs of UserIsUserCritSecIn
 * Callers:
 *     <none>
 * Callees:
 *     ?GET_USERCRIT_DISPOSITION@@YA?AW4tagUserCritDisposition@@XZ
 */

_BOOL8 UserIsUserCritSecIn()
{
  return (unsigned int)GET_USERCRIT_DISPOSITION() != 0;
}
