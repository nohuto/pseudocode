/*
 * XREFs of FlIfpFindVirtualInterfaceUnderLock @ 0x1401AE368
 * Callers:
 *     FlGetAllVirtualInterfaceParameters @ 0x1401AC640 (FlGetAllVirtualInterfaceParameters.c)
 *     FlIfCreateVirtualInterface @ 0x1401AC908 (FlIfCreateVirtualInterface.c)
 *     FlIfDeleteVirtualInterface @ 0x1401AD03C (FlIfDeleteVirtualInterface.c)
 *     FlIfDeleteVirtualInterfaceHelper @ 0x1401AD36C (FlIfDeleteVirtualInterfaceHelper.c)
 *     FlIfDisableVirtualInterface @ 0x1401AD470 (FlIfDisableVirtualInterface.c)
 *     FlIfUpdateVirtualInterface @ 0x1401AE024 (FlIfUpdateVirtualInterface.c)
 *     FlpSetVirtualInterfaceHelper @ 0x1401AEDA0 (FlpSetVirtualInterfaceHelper.c)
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
      break;
    if ( i[2] == a1 )
    {
      result = i;
      if ( *((_DWORD *)i + 14) == a2 )
        break;
    }
  }
  return result;
}
