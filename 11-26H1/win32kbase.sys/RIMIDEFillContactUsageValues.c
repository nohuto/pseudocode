/*
 * XREFs of RIMIDEFillContactUsageValues
 * Callers:
 *     ?RIMIDEInjectPartialFrameFromPointerInfo@@YAJPEAURawInputManagerDeviceObject@@PEAUtagPOINTER_TYPE_INFO@@III@Z
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     WPP_RECORDER_AND_TRACE_SF_d
 *     WPP_RECORDER_AND_TRACE_SF_DD
 */

__int64 __fastcall RIMIDEFillContactUsageValues(__int64 a1, _DWORD *a2, unsigned int a3, int *a4)
{
  int v4; // r14d
  unsigned int v5; // ebp
  __int64 v9; // rdx
  char v10; // di
  char v11; // si
  __int64 UserSessionState; // rax
  unsigned int v13; // ebx
  int v15; // r15d
  int v16; // ecx
  int v17; // ecx
  int v18; // eax
  int v19; // ecx
  int v20; // r8d
  int v21; // eax
  int v22; // ecx
  int v23; // eax
  int v24; // edx
  int v25; // eax
  int v26; // ecx
  int v27; // eax

  v4 = *a4;
  v5 = 0;
  v9 = a1;
  if ( *a4 == 2 )
  {
    if ( a3 < 0xA )
    {
      goto LABEL_5;
    }
  }
  else if ( v4 == 3 )
  {
    if ( a3 < 0xB )
    {
      goto LABEL_5;
    }
  }
  else
  {
    if ( v4 != 5 )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1172);
      goto LABEL_5;
    }
    if ( a3 < 0xA )
    {
LABEL_5:
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
        || (v10 = 1, WPP_GLOBAL_Control->Level < 2u) )
      {
        v10 = 0;
      }
      v11 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v10 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v9);
        WPP_RECORDER_AND_TRACE_SF_DD(
          WPP_GLOBAL_Control->Logger,
          v10,
          v11,
          *(void **)(UserSessionState + 20504),
          2u,
          1u,
          0x16u,
          (GUID *)&WPP_26179b45b54132cb3a40ff6278335eb1_Traceguids,
          v4,
          a3);
      }
      return 0;
    }
  }
  if ( ((v4 - 2) & 0xFFFFFFFC) != 0 )
  {
    goto LABEL_5;
  }
  v15 = a4[5];
  v13 = 1;
  if ( (v15 & 4) != 0 )
  {
    a2[7] = 1;
  }
  if ( (v15 & 2) != 0 )
  {
    a2[10] = 1;
  }
  if ( v4 == 3 )
  {
    if ( (*(_DWORD *)(a1 + 368) & 8) != 0 && *(_DWORD *)(a1 + 364) == 1 )
    {
      v5 = 1;
    }
    v16 = a4[2 * (v5 ^ 1LL) + 11];
    a2[1] = a4[2 * (v5 ^ 1LL) + 10];
    a2[4] = v16;
    v17 = a4[27];
    if ( (v17 & 1) != 0 )
    {
      a2[13] = a4[28];
    }
    if ( (v17 & 4) != 0 )
    {
      a2[25] = a4[30];
    }
    if ( (v17 & 8) != 0 )
    {
      a2[28] = a4[31];
    }
    if ( (v17 & 2) != 0 )
    {
      a2[31] = a4[29];
    }
    v18 = a4[26];
    if ( (v18 & 1) != 0 )
    {
      a2[16] = 1;
    }
    if ( (v18 & 2) != 0 )
    {
      a2[19] = 1;
    }
    if ( (v18 & 4) != 0 )
    {
      a2[22] = 1;
    }
  }
  else if ( v4 == 2 )
  {
    if ( (*(_DWORD *)(a1 + 368) & 8) != 0 && *(_DWORD *)(a1 + 364) == 1 )
    {
      v5 = 1;
    }
    v19 = a4[2 * (v5 ^ 1LL) + 11];
    a2[1] = a4[2 * (v5 ^ 1LL) + 10];
    a2[4] = v19;
    v20 = a4[27];
    if ( (v20 & 4) != 0 )
    {
      a2[13] = a4[37];
    }
    if ( (v20 & 1) != 0 )
    {
      v21 = a4[28] - a4[30];
      if ( v21 < 0 )
      {
        v21 = a4[30] - a4[28];
      }
      v22 = a4[31] - a4[29];
      a2[19] = v21;
      v23 = -v22;
      if ( v22 > 0 )
      {
        v23 = v22;
      }
      a2[22] = v23;
    }
    a2[25] = a4[3];
    if ( (v20 & 2) != 0 )
    {
      a2[28] = a4[36];
    }
    if ( (*(_DWORD *)(v9 + 368) & 8) != 0 && *(_DWORD *)(v9 + 364) == 1 || (a4[5] & 0x4000) != 0 )
    {
      a2[16] = 1;
    }
  }
  else
  {
    a2[25] = a4[3];
    if ( (*(_DWORD *)(a1 + 368) & 8) == 0 || *(_DWORD *)(a1 + 364) != 2 )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1278);
    }
    a2[1] = a4[12];
    a2[4] = a4[13];
    if ( (v15 & 0x4000) != 0 )
    {
      a2[16] = 1;
    }
    v24 = a4[27];
    if ( (v24 & 4) != 0 )
    {
      a2[13] = a4[37];
    }
    if ( (v24 & 1) != 0 )
    {
      v25 = a4[28] - a4[30];
      if ( v25 < 0 )
      {
        v25 = a4[30] - a4[28];
      }
      v26 = a4[31] - a4[29];
      a2[19] = v25;
      v27 = -v26;
      if ( v26 > 0 )
      {
        v27 = v26;
      }
      a2[22] = v27;
    }
    if ( (v24 & 2) != 0 )
    {
      a2[28] = a4[36];
    }
  }
  return v13;
}
