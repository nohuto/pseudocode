/*
 * XREFs of RIMCmActiveContactsBegin
 * Callers:
 *     rimAbUpdateDeadzonesAndResurrectContacts
 *     rimEndAllActiveContactsWorker
 *     rimEndPointerDeviceStaleContacts
 *     rimIsWakeablePointerFrame
 *     RIMSuppressAllActiveContacts
 *     RIMUpdatePointerDeviceStateAfterFrameCompleted
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

__int64 **__fastcall RIMCmActiveContactsBegin(__int64 **a1, __int64 a2)
{
  unsigned __int64 v4; // rdi
  __int64 **v5; // rsi
  __int64 *v6; // rcx
  __int64 *v7; // r9
  __int64 i; // r8
  unsigned int v9; // edx
  __int64 v10; // rax
  _QWORD *v11; // rdi
  __int128 v13; // [rsp+20h] [rbp-20h]
  __int64 v14; // [rsp+30h] [rbp-10h]

  if ( !*(_DWORD *)(a2 + 1016) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 461);
  }
  v4 = a2 + 1008;
  if ( !*(_QWORD *)v4 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 48);
  }
  if ( !*(_DWORD *)(v4 + 8) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 49);
  }
  v5 = *(__int64 ***)v4;
  if ( !v4 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 81);
  }
  if ( !*(_DWORD *)(v4 + 8) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 82);
  }
  v6 = *v5;
  *(_OWORD *)a1 = v4;
  v7 = *a1;
  for ( i = **a1; ; v6 = *(__int64 **)(i + 16 * v10) )
  {
    v9 = *((_DWORD *)a1 + 2);
    a1[2] = v6;
    if ( v6 != (__int64 *)(i + 16LL * v9) )
    {
      break;
    }
    v10 = v9 + 1;
    *((_DWORD *)a1 + 2) = v10;
    if ( (unsigned int)v10 >= *((_DWORD *)v7 + 2) )
    {
      if ( (_DWORD)v10 != *((_DWORD *)v7 + 2) )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 99);
      }
      v11 = *a1;
      if ( !**a1 )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 64);
      }
      if ( !*((_DWORD *)v11 + 2) )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 65);
      }
      *((_QWORD *)&v13 + 1) = *((unsigned int *)v11 + 2);
      *(_QWORD *)&v13 = v11;
      v14 = *v11 + 16LL * DWORD2(v13);
      *(_OWORD *)a1 = v13;
      a1[2] = (__int64 *)v14;
      return a1;
    }
  }
  return a1;
}
