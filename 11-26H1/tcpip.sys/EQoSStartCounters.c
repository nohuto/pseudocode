/*
 * XREFs of EQoSStartCounters
 * Callers:
 *     EQoSStartModules
 * Callees:
 *     WPP_SF_d
 */

__int64 EQoSStartCounters()
{
  NTSTATUS v0; // ebx
  _PCW_REGISTRATION_INFORMATION v2; // [rsp+20h] [rbp-48h] BYREF

  *(_QWORD *)&v2.Version = 512LL;
  v2.Name = (PCUNICODE_STRING)L"$&";
  *(_QWORD *)&v2.CounterCount = 6LL;
  v2.Counters = (PPCW_COUNTER_DESCRIPTOR)&`InitRegistrationInformationPolicyCounterSet'::`2'::Descriptors;
  *(_QWORD *)&v2.Flags = 0LL;
  v2.Callback = (PPCW_CALLBACK)EQoSpCounterSetCallback;
  v2.CallbackContext = 0LL;
  v0 = PcwRegister(&PolicyCounterSet, &v2);
  if ( v0 >= 0 )
  {
    return 0LL;
  }
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && WPP_GLOBAL_Control->Level >= 2u
    && (WPP_GLOBAL_Control->Flags[0] & 0x40000) != 0 )
  {
    WPP_SF_d(WPP_GLOBAL_Control->Logger, 0xDu, (__int64)&WPP_140a1fa09bfe3b0152065bf133529132_Traceguids, v0);
  }
  return (unsigned int)v0;
}
