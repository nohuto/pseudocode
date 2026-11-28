/*
 * XREFs of EQoSStartCounters @ 0x14025C2C4
 * Callers:
 *     EQoSStartModules @ 0x14028DC54 (EQoSStartModules.c)
 * Callees:
 *     WPP_SF_d @ 0x1401563CC (WPP_SF_d.c)
 */

__int64 EQoSStartCounters()
{
  NTSTATUS v0; // ebx
  struct _PCW_REGISTRATION_INFORMATION v2; // [rsp+20h] [rbp-48h] BYREF
  __int64 v3; // [rsp+50h] [rbp-18h]

  *(_QWORD *)&v2.Version = 512LL;
  v2.Name = (PCUNICODE_STRING)L"$&";
  *(_QWORD *)&v2.CounterCount = 6LL;
  v2.Counters = (PPCW_COUNTER_DESCRIPTOR)&`InitRegistrationInformationPolicyCounterSet'::`2'::Descriptors;
  v3 = 0LL;
  v2.Callback = (PPCW_CALLBACK)EQoSpCounterSetCallback;
  v2.CallbackContext = 0LL;
  v0 = PcwRegister(&PolicyCounterSet, &v2);
  if ( v0 >= 0 )
    return 0LL;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xDu, (__int64)&WPP_140a1fa09bfe3b0152065bf133529132_Traceguids, v0);
  }
  return (unsigned int)v0;
}
