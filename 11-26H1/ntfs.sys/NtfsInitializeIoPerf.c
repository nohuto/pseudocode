/*
 * XREFs of NtfsInitializeIoPerf
 * Callers:
 *     DriverEntry
 * Callees:
 *     Feature_NTFS_Skip_QpcBypass_Check__private_IsEnabledDeviceUsageNoInline
 *     IoPerfInitialize
 *     TraceLoggingRegisterEx_EtwRegister_EtwSetInformation
 */

__int64 NtfsInitializeIoPerf()
{
  const struct _IO_PERF_IO_TYPE_CONFIG *v0; // rcx
  __int64 v1; // rdx
  const __int64 *v2; // r8
  __int64 v3; // r9
  int v5; // [rsp+20h] [rbp-88h]
  int v6; // [rsp+28h] [rbp-80h]
  int v7; // [rsp+30h] [rbp-78h]
  int v8; // [rsp+40h] [rbp-68h]
  int v9; // [rsp+48h] [rbp-60h]
  _PCW_REGISTRATION_INFORMATION Info; // [rsp+60h] [rbp-48h] BYREF

  LOBYTE(v0) = (unsigned int)Feature_NTFS_Skip_QpcBypass_Check__private_IsEnabledDeviceUsageNoInline() == 0;
  IoPerfInitialize(v0, v1, v2, v3, v5, v6, v7, (char)v0, v8, v9, PoolType);
  qword_140098B30 = 144000000000LL;
  qword_140098BB0 = 3000000000LL;
  if ( !byte_140098A22 )
  {
    *(_QWORD *)&Info.Version = 512LL;
    qword_140098AD8 = (__int64)NtfsPcwGetVolumeName;
    *(_QWORD *)&Info.CounterCount = 51LL;
    Info.Name = (PCUNICODE_STRING)L"68";
    *(_QWORD *)&Info.Flags = 0LL;
    Info.Counters = (PPCW_COUNTER_DESCRIPTOR)&`NtfsPcwInitRegistrationInformationBucketizedPerfCounterSet'::`2'::Descriptors;
    Info.Callback = (PPCW_CALLBACK)IoPerfPcwBucketizedPerfCounterSetCallback;
    Info.CallbackContext = 0LL;
    PcwRegister(&NtfsPcwBucketizedPerfCounterSet, &Info);
  }
  return TraceLoggingRegisterEx_EtwRegister_EtwSetInformation((char *)&dword_1400961F0, 0LL, 0LL);
}
