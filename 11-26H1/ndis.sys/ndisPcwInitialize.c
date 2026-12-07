/*
 * XREFs of ?ndisPcwInitialize@@YAJXZ
 * Callers:
 *     DriverEntry
 * Callees:
 *     ?Initialize@KPushLockManualConstruct@@QEAAXXZ
 */

__int64 ndisPcwInitialize(void)
{
  ULONG RecommendedSharedDataAlignment; // eax
  _PCW_REGISTRATION_INFORMATION Info; // [rsp+20h] [rbp-40h] BYREF

  KPushLockManualConstruct::Initialize((KPushLockManualConstruct *)&ndisPcwMutex);
  RecommendedSharedDataAlignment = KeGetRecommendedSharedDataAlignment();
  *(_QWORD *)&Info.Version = 512LL;
  *(_QWORD *)&Info.CounterCount = 25LL;
  *(_QWORD *)&Info.Flags = 0LL;
  Info.Callback = (PPCW_CALLBACK)ndisCounterSetProviderCallback;
  Info.CallbackContext = (PVOID)1;
  *(_DWORD *)ndisPcwOffsetToPerCpuData = -RecommendedSharedDataAlignment & (RecommendedSharedDataAlignment + 255);
  if ( RecommendedSharedDataAlignment < 0x1C0 )
  {
    RecommendedSharedDataAlignment = 448;
  }
  ndisPcwPerCpuDataStride = RecommendedSharedDataAlignment;
  Info.Name = (PCUNICODE_STRING)L"Z\\";
  Info.Counters = (PPCW_COUNTER_DESCRIPTOR)&`ndisInitRegistrationInformationNetworkInterfaceCounterSet'::`2'::Descriptors;
  PcwRegister(&ndisNetworkInterfaceCounterSet, &Info);
  *(_QWORD *)&Info.Version = 512LL;
  Info.Name = (PCUNICODE_STRING)L"JL";
  *(_QWORD *)&Info.CounterCount = 13LL;
  Info.Counters = (PPCW_COUNTER_DESCRIPTOR)&`ndisInitRegistrationInformationNetworkActivityCyclesCounterSet'::`2'::Descriptors;
  *(_QWORD *)&Info.Flags = 0LL;
  Info.Callback = (PPCW_CALLBACK)ndisCounterSetProviderCallback;
  Info.CallbackContext = (PVOID)2;
  PcwRegister(&ndisNetworkActivityCyclesCounterSet, &Info);
  *(_QWORD *)&Info.Version = 512LL;
  Info.Name = (PCUNICODE_STRING)L"PR";
  *(_QWORD *)&Info.CounterCount = 5LL;
  Info.Counters = (PPCW_COUNTER_DESCRIPTOR)&`ndisInitRegistrationInformationPhysicalNICCounterSet'::`2'::Descriptors;
  *(_QWORD *)&Info.Flags = 0LL;
  Info.Callback = (PPCW_CALLBACK)ndisPhysicalNicPcwProviderCallback;
  Info.CallbackContext = (PVOID)3;
  PcwRegister(&ndisPhysicalNICCounterSet, &Info);
  return 0LL;
}
