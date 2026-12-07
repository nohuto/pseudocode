/*
 * XREFs of RIMCmActiveContactsNext
 * Callers:
 *     rimAbIsPointerSuppressedByOtherDeviceContacts
 *     rimAbSuppressLowerRankActivityForFrame
 *     rimAbSuppressLowerRankActivityInFrame
 *     rimAbUpdateDeadzonesAndResurrectContacts
 *     rimCountContactsToDeliverWithFrame
 *     rimDoProcessAnyPointerDeviceInput
 *     rimEndAllActiveContactsWorker
 *     rimEndPointerDeviceStaleContacts
 *     RIMInsertSimulatedKeepAliveStateForActiveContacts
 *     rimIsWakeablePointerFrame
 *     rimStorePointersInHoldingFrame
 *     RIMSuppressAllActiveContacts
 *     RIMUpdatePointerDeviceStateAfterFrameCompleted
 *     RIMUpdatePrimaryAndFinalizePointerFlags
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

__int64 __fastcall RIMCmActiveContactsNext(__int64 a1, __int64 **a2)
{
  __int64 *v2; // rdi
  __int64 *v4; // rdi
  unsigned int v5; // ecx
  __int64 *v6; // rdi
  __int64 v7; // rdx
  unsigned int v8; // ecx
  __int64 i; // r8
  __int64 result; // rax
  __int128 v11; // [rsp+20h] [rbp-20h]
  __int64 v12; // [rsp+30h] [rbp-10h]

  v2 = (__int64 *)(a1 + 1008);
  if ( !*(_DWORD *)(a1 + 1016) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 483);
  }
  if ( *a2 != v2 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 484);
  }
  v4 = *a2;
  if ( !**a2 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 64);
  }
  if ( !*((_DWORD *)v4 + 2) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 65);
  }
  v5 = *((_DWORD *)v4 + 2);
  if ( *a2 == v4 && *((_DWORD *)a2 + 2) == v5 && a2[2] == (__int64 *)(*v4 + 16LL * v5) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 485);
  }
  if ( !*a2 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 81);
  }
  if ( *((_DWORD *)a2 + 2) >= *((_DWORD *)*a2 + 2) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 82);
  }
  v11 = *(_OWORD *)a2;
  v6 = *a2;
  v7 = *a2[2];
  v8 = (unsigned int)a2[1];
  for ( i = **a2; ; v7 = *(_QWORD *)(i + 16LL * v8) )
  {
    result = i + 16LL * v8;
    v12 = v7;
    if ( v7 != result )
    {
      break;
    }
    DWORD2(v11) = ++v8;
    if ( v8 >= *(_DWORD *)(v11 + 8) )
    {
      if ( v8 != *((_DWORD *)v6 + 2) )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 99);
      }
      if ( !*v6 )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 64);
      }
      if ( !*((_DWORD *)v6 + 2) )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 65);
      }
      *((_QWORD *)&v11 + 1) = *((unsigned int *)v6 + 2);
      result = *v6 + 16LL * DWORD2(v11);
      v12 = result;
      *(_QWORD *)&v11 = v6;
      break;
    }
  }
  *(_OWORD *)a2 = v11;
  a2[2] = (__int64 *)v12;
  return result;
}
