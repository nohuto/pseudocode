/*
 * XREFs of rimStorePointersInHoldingFrame
 * Callers:
 *     RIMCompletePointerDeviceFrame
 * Callees:
 *     ?Win32AllocPoolZInitImpl@@YAPEAX_K0K@Z
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     RIMCmActiveContactsBeginNoButton
 *     RIMCmActiveContactsNext
 *     RIMCmGetButtonContact
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_DD
 */

__int64 __fastcall rimStorePointersInHoldingFrame(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  __int64 v4; // r13
  _QWORD *v5; // rcx
  __int64 v6; // rdi
  _QWORD *v8; // rbx
  unsigned int v9; // ecx
  char v10; // bl
  char v11; // si
  PVOID v13; // rax
  __int64 **v14; // rax
  __int64 v15; // rdx
  __int64 v16; // r8
  _QWORD *v17; // r14
  __int64 *v18; // xmm1_8
  __int64 *v19; // rsi
  _OWORD *v20; // r15
  _OWORD *v21; // rdx
  _OWORD *v22; // r15
  __int64 ButtonContact; // rsi
  _OWORD *v24; // rax
  int v25; // r14d
  int v26; // r15d
  char v27; // bl
  char v28; // si
  __int64 v29; // rax
  __int64 UserSessionState; // rax
  __int128 v31; // [rsp+60h] [rbp-9h] BYREF
  __int64 *v32; // [rsp+70h] [rbp+7h]
  __int64 *v33; // [rsp+78h] [rbp+Fh] BYREF

  v4 = *(_QWORD *)(a2 + 480);
  v5 = (_QWORD *)(a1 + 728);
  v6 = (unsigned int)a3;
  v8 = (_QWORD *)*v5;
  if ( (_QWORD *)*v5 == v5 )
  {
LABEL_50:
    v8 = 0LL;
  }
  else
  {
    while ( v8[3] != *(_QWORD *)(a2 + 16) )
    {
      v8 = (_QWORD *)*v8;
      if ( v8 == v5 )
      {
        goto LABEL_50;
      }
    }
  }
  if ( !(_DWORD)a3 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 640);
  }
  if ( !v8 )
  {
    return 0LL;
  }
  if ( !*((_DWORD *)v8 + 4) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 647);
  }
  if ( *((_DWORD *)v8 + 11) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 648);
  }
  if ( *((_DWORD *)v8 + 10) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 649);
  }
  if ( v8[9] )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 650);
  }
  if ( !(_DWORD)v6 || (v9 = 192 * v6, (unsigned __int64)(192 * v6) > 0xFFFFFFFF) || !v9 )
  {
    v8[9] = 0LL;
    goto LABEL_17;
  }
  v13 = Win32AllocPoolZInitImpl(256LL, v9, 1701868370LL);
  v8[9] = v13;
  if ( !v13 )
  {
LABEL_17:
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
      || (v10 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v10 = 0;
    }
    v11 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v10 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, a2, a3);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v10,
        v11,
        *(void **)(UserSessionState + 20504),
        4u,
        1u,
        0x2Eu,
        &WPP_3860bf17919d3cb2acb39c2fdc2a9255_Traceguids);
    }
    return 0LL;
  }
  *((_DWORD *)v8 + 10) = v6;
  if ( *((_DWORD *)v8 + 11) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 661);
  }
  if ( a4 )
  {
    ButtonContact = RIMCmGetButtonContact(v4);
    if ( (*(_DWORD *)(ButtonContact + 32) & 2) == 0 )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 667);
    }
    if ( (*(_DWORD *)(ButtonContact + 32) & 4) == 0 )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 668);
    }
    if ( (*(_DWORD *)(ButtonContact + 2444) & 0x2000) != 0 )
    {
      if ( v8[10] )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 671);
      }
      v8[10] = v8[9];
    }
    v24 = (_OWORD *)v8[9];
    *v24 = *(_OWORD *)(ButtonContact + 2416);
    v24[1] = *(_OWORD *)(ButtonContact + 2432);
    v24[2] = *(_OWORD *)(ButtonContact + 2448);
    v24[3] = *(_OWORD *)(ButtonContact + 2464);
    v24[4] = *(_OWORD *)(ButtonContact + 2480);
    v24[5] = *(_OWORD *)(ButtonContact + 2496);
    v24[6] = *(_OWORD *)(ButtonContact + 2512);
    v24 += 8;
    *(v24 - 1) = *(_OWORD *)(ButtonContact + 2528);
    *v24 = *(_OWORD *)(ButtonContact + 2544);
    v24[1] = *(_OWORD *)(ButtonContact + 2560);
    v24[2] = *(_OWORD *)(ButtonContact + 2576);
    v24[3] = *(_OWORD *)(ButtonContact + 2592);
    *((_DWORD *)v8 + 11) = 1;
  }
  else
  {
    v14 = RIMCmActiveContactsBeginNoButton(&v33, v4);
    v17 = (_QWORD *)(v4 + 1008);
    v18 = v14[2];
    v31 = *(_OWORD *)v14;
    v32 = v18;
    while ( 1 )
    {
      if ( !*(_DWORD *)(v4 + 1016) )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 470);
      }
      if ( !*v17 )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 64);
      }
      if ( !*(_DWORD *)(v4 + 1016) )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 65);
      }
      v19 = v32;
      if ( DWORD2(v31) == *(_DWORD *)(v4 + 1016)
        && v32 == (__int64 *)(*(_QWORD *)(v4 + 1008) + 16LL * *(unsigned int *)(v4 + 1016))
        && (_QWORD *)v31 == v17 )
      {
        break;
      }
      v20 = v32 + 300;
      if ( (v32[2] & 2) == 0 )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 686);
      }
      if ( (v19[2] & 4) != 0 )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 687);
      }
      if ( (*((_DWORD *)v19 + 587) & 1) != 0 )
      {
        if ( (*((_DWORD *)v19 + 607) & 0x2000) != 0 )
        {
          if ( v8[10] )
          {
            MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 700);
          }
          v8[10] = v8[9] + 192LL * *((unsigned int *)v8 + 11);
        }
        v21 = (_OWORD *)(v8[9] + 192LL * *((unsigned int *)v8 + 11));
        *v21 = *v20;
        v21[1] = *((_OWORD *)v19 + 151);
        v21[2] = *((_OWORD *)v19 + 152);
        v21[3] = *((_OWORD *)v19 + 153);
        v21[4] = *((_OWORD *)v19 + 154);
        v21[5] = *((_OWORD *)v19 + 155);
        v21[6] = *((_OWORD *)v19 + 156);
        v21 += 8;
        v22 = v20 + 8;
        *(v21 - 1) = *((_OWORD *)v19 + 157);
        *v21 = *v22;
        v21[1] = v22[1];
        v21[2] = v22[2];
        v21[3] = v22[3];
        ++*((_DWORD *)v8 + 11);
      }
      RIMCmActiveContactsNext(v4, (__int64 **)&v31);
    }
  }
  v25 = *((_DWORD *)v8 + 10);
  v26 = *((_DWORD *)v8 + 11);
  if ( v26 != v25 )
  {
    v27 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
       && WPP_GLOBAL_Control->Level >= 4u;
    v28 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v27 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v29 = W32GetUserSessionState(WPP_GLOBAL_Control, v15, v16);
      WPP_RECORDER_AND_TRACE_SF_DD(
        WPP_GLOBAL_Control->Logger,
        v27,
        v28,
        *(void **)(v29 + 20504),
        4u,
        1u,
        0x2Fu,
        &WPP_3860bf17919d3cb2acb39c2fdc2a9255_Traceguids,
        v26,
        v25);
    }
    return 0LL;
  }
  return 1LL;
}
