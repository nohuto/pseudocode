/*
 * XREFs of rimCountContactsToDeliverWithFrame
 * Callers:
 *     RIMCompletePointerDeviceFrame
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     RIMCmActiveContactsBeginNoButton
 *     RIMCmActiveContactsNext
 *     RIMCmGetButtonContact
 */

void __fastcall rimCountContactsToDeliverWithFrame(__int64 a1, _DWORD *a2, _DWORD *a3)
{
  __int64 **v6; // rax
  _QWORD *v7; // rsi
  __int64 *v8; // xmm1_8
  __int64 *v9; // rbx
  __int64 ButtonContact; // rax
  int v11; // edx
  __int128 v12; // [rsp+28h] [rbp-70h] BYREF
  __int64 *v13; // [rsp+38h] [rbp-60h]
  __int64 *v14; // [rsp+40h] [rbp-58h] BYREF

  *a2 = 0;
  *a3 = 0;
  v6 = RIMCmActiveContactsBeginNoButton(&v14, a1);
  v7 = (_QWORD *)(a1 + 1008);
  v8 = v6[2];
  v12 = *(_OWORD *)v6;
  v13 = v8;
  while ( 1 )
  {
    if ( !*(_DWORD *)(a1 + 1016) )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 470);
    }
    if ( !*v7 )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 64);
    }
    if ( !*(_DWORD *)(a1 + 1016) )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 65);
    }
    v9 = v13;
    if ( DWORD2(v12) == *(_DWORD *)(a1 + 1016)
      && v13 == (__int64 *)(*(_QWORD *)(a1 + 1008) + 16LL * *(unsigned int *)(a1 + 1016))
      && (_QWORD *)v12 == v7 )
    {
      break;
    }
    if ( (v13[2] & 2) == 0 )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 601);
    }
    if ( (v9[2] & 4) != 0 )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 602);
    }
    if ( (*((_DWORD *)v9 + 587) & 1) != 0 )
    {
      ++*a2;
    }
    RIMCmActiveContactsNext(a1, (__int64 **)&v12);
  }
  if ( !*a2 )
  {
    ButtonContact = RIMCmGetButtonContact(a1);
    if ( ButtonContact )
    {
      v11 = *(_DWORD *)(ButtonContact + 32);
      if ( (v11 & 2) != 0 && (*(_DWORD *)(ButtonContact + 2364) & 1) != 0 )
      {
        if ( (v11 & 4) == 0 )
        {
          MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 623);
        }
        *a2 = 1;
        *a3 = 1;
      }
    }
  }
}
