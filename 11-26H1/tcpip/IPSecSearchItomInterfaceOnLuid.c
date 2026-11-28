/*
 * XREFs of IPSecSearchItomInterfaceOnLuid @ 0x140118E2C
 * Callers:
 *     IPSecPauseOffloadOnInterface @ 0x140118BE4 (IPSecPauseOffloadOnInterface.c)
 *     IPSecResumeOffloadOnInterface @ 0x140118D08 (IPSecResumeOffloadOnInterface.c)
 *     IPSecTaskOffloadOffloadCurrentConfigChange @ 0x140118E5C (IPSecTaskOffloadOffloadCurrentConfigChange.c)
 *     IPSecNlClientTaskOffloadAddInterface @ 0x1401A0B20 (IPSecNlClientTaskOffloadAddInterface.c)
 *     IPSecNlClientTaskOffloadDeleteInterface @ 0x1401A0EE0 (IPSecNlClientTaskOffloadDeleteInterface.c)
 *     IPSecFindAndRefUpInterface @ 0x140281B4C (IPSecFindAndRefUpInterface.c)
 * Callees:
 *     <none>
 */

__int64 *__fastcall IPSecSearchItomInterfaceOnLuid(_QWORD *a1)
{
  __int64 *i; // rdx

  for ( i = (__int64 *)gIPSecItomIfDb; i != &gIPSecItomIfDb; i = (__int64 *)*i )
  {
    if ( i[6] == *a1 )
      return i;
  }
  return 0LL;
}
