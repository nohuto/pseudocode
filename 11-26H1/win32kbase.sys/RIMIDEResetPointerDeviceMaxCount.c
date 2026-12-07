/*
 * XREFs of RIMIDEResetPointerDeviceMaxCount
 * Callers:
 *     NtUserSetFeatureReportResponse
 * Callees:
 *     ?Win32AllocPoolZInitImpl@@YAPEAX_K0K@Z
 *     Feature_2034214200__private_IsEnabledDeviceUsageNoInline
 *     GreDeleteFastMutex
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     RIMCmAllocPointerDeviceContacts
 *     RIMCmFreePointerDeviceContacts
 */

__int64 __fastcall RIMIDEResetPointerDeviceMaxCount(__int64 a1, unsigned int a2, __int64 a3)
{
  unsigned int v3; // ebx
  unsigned int *v7; // rax
  unsigned int v8; // ebp
  int v9; // r15d
  PVOID v10; // rbp
  unsigned int v12; // ebp

  v3 = 0;
  if ( *(_DWORD *)(a1 + 364) != 3 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 608);
  }
  if ( !*(_DWORD *)(a1 + 784) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 609);
  }
  if ( !a2 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 610);
  }
  if ( !(unsigned int)Feature_2034214200__private_IsEnabledDeviceUsageNoInline() )
  {
    v12 = a2 + 1;
    if ( *(_DWORD *)(a1 + 24) != 7 )
    {
      v12 = a2;
    }
    RIMCmFreePointerDeviceContacts(a1);
    if ( (int)RIMCmAllocPointerDeviceContacts(a1, 0x6A6E6952u) < 0 )
    {
      return v3;
    }
    *(_DWORD *)(a1 + 784) = v12;
    return 1;
  }
  if ( !a2 )
  {
    return 0LL;
  }
  v7 = *(unsigned int **)(a1 + 776);
  if ( v7 )
  {
    if ( a2 > *v7 )
    {
      return 0LL;
    }
  }
  v8 = a2 + 1;
  v9 = *(_DWORD *)(a1 + 784);
  if ( *(_DWORD *)(a1 + 24) != 7 )
  {
    v8 = a2;
  }
  RIMCmFreePointerDeviceContacts(a1);
  *(_DWORD *)(a1 + 784) = v8;
  if ( (int)RIMCmAllocPointerDeviceContacts(a1, 0x6A6E6952u) >= 0 )
  {
    v10 = Win32AllocPoolZInitImpl(256LL, 8LL * v8, 1785620818LL);
    if ( v10 )
    {
      GreDeleteFastMutex(*(char **)(a3 + 72));
      *(_QWORD *)(a3 + 72) = v10;
      return 1;
    }
    RIMCmFreePointerDeviceContacts(a1);
  }
  *(_DWORD *)(a1 + 784) = v9;
  RIMCmAllocPointerDeviceContacts(a1, 0x6A6E6952u);
  return v3;
}
