/*
 * XREFs of FlIfpFindVirtualInterfaceUnderLock
 * Callers:
 *     FlGetAllVirtualInterfaceParameters
 *     FlIfCreateVirtualInterface
 *     FlIfDeleteVirtualInterface
 *     FlIfDeleteVirtualInterfaceHelper
 *     FlIfDisableVirtualInterface
 *     FlIfUpdateVirtualInterface
 *     FlpSetVirtualInterfaceHelper
 * Callees:
 *     <none>
 */

PVOID *__fastcall FlIfpFindVirtualInterfaceUnderLock(PVOID a1, int a2)
{
  PVOID *i; // r8
  PVOID *result; // rax

  for ( i = (PVOID *)qword_140232168; ; i = (PVOID *)*i )
  {
    result = 0LL;
    if ( i == &qword_140232168 )
    {
      break;
    }
    if ( i[2] == a1 )
    {
      result = i;
      if ( *((_DWORD *)i + 14) == a2 )
      {
        break;
      }
    }
  }
  return result;
}
