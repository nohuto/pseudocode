/*
 * XREFs of rimExtractDigitizerPageButtonUsages
 * Callers:
 *     rimExtractPointerDeviceUsages
 * Callees:
 *     memset
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     RIMIsPenPointerDevice
 *     WPP_RECORDER_AND_TRACE_SF_
 */

__int64 __fastcall rimExtractDigitizerPageButtonUsages(
        __int64 a1,
        _HIDP_PREPARSED_DATA *a2,
        CHAR *a3,
        ULONG a4,
        __int64 a5)
{
  void *v5; // r12
  ULONG v7; // eax
  _DWORD *v11; // rbx
  unsigned int v12; // r13d
  __int64 v13; // r8
  int v14; // r15d
  unsigned int v15; // ebp
  int v17; // eax
  char v18; // di
  char v19; // si
  __int64 v20; // rax
  char v21; // di
  char v22; // si
  __int64 UserSessionState; // rax
  ULONG ReportLength; // [rsp+38h] [rbp-40h]
  ULONG UsageLength; // [rsp+80h] [rbp+8h] BYREF

  v5 = *(void **)(a1 + 832);
  v7 = *(_DWORD *)(a1 + 1056);
  UsageLength = v7;
  if ( !v5 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3033);
    v7 = UsageLength;
  }
  memset(v5, 0, 2LL * v7);
  ReportLength = a4;
  v11 = (_DWORD *)a5;
  LODWORD(a5) = HidP_GetUsages(HidP_Input, 0xDu, *(_WORD *)(a5 + 58), (PUSAGE)v5, &UsageLength, a2, a3, ReportLength);
  v12 = a5;
  if ( (int)a5 >= 0 )
  {
    v14 = RIMIsPenPointerDevice(a1);
    v15 = v13;
    if ( UsageLength > (unsigned int)v13 )
    {
      while ( 1 )
      {
        if ( v15 >= 6 )
        {
          return (unsigned int)a5;
        }
        if ( *((_WORD *)v5 + v15) == 50 )
        {
          v11[19] |= 0x1000002u;
        }
        else
        {
          if ( *((_WORD *)v5 + v15) == 60 )
          {
            if ( v14 )
            {
              v11[40] |= 2u;
            }
            goto LABEL_13;
          }
          if ( *((_WORD *)v5 + v15) == 66 )
          {
            goto LABEL_16;
          }
          if ( *((_WORD *)v5 + v15) == 68 )
          {
            if ( v14 )
            {
              v11[40] |= 1u;
            }
            goto LABEL_13;
          }
          if ( *((_WORD *)v5 + v15) == 69 )
          {
            if ( v14 )
            {
              v11[40] |= 6u;
LABEL_16:
              v17 = v11[19] | 0x1000006;
              v11[19] = v17;
              if ( *(_DWORD *)(a1 + 24) != 7 )
              {
                v11[19] = v17 | 0x10;
              }
            }
          }
          else if ( *((_WORD *)v5 + v15) == 71 )
          {
            v11[19] |= 0x4000u;
          }
          else if ( *((_WORD *)v5 + v15) == 100 )
          {
            v11[19] |= 0x1000000u;
          }
          else
          {
            if ( *((_WORD *)v5 + v15) == 254 )
            {
              v11[52] = 1;
              if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
                || (v21 = 1, WPP_GLOBAL_Control->Level < 3u) )
              {
                v21 = v13;
              }
              v22 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
              if ( !v21 && WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                goto LABEL_13;
              }
              UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_GLOBAL_Control, v13);
              WPP_RECORDER_AND_TRACE_SF_(
                WPP_GLOBAL_Control->Logger,
                v21,
                v22,
                *(void **)(UserSessionState + 20504),
                3u,
                1u,
                0x41u,
                (GUID *)&WPP_5bc0abda392a34c906365a746010945a_Traceguids);
            }
            else
            {
              if ( *((_WORD *)v5 + v15) != 255 )
              {
                goto LABEL_13;
              }
              v11[53] = 1;
              if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
                || (v18 = 1, WPP_GLOBAL_Control->Level < 3u) )
              {
                v18 = v13;
              }
              v19 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
              if ( !v18 && WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                goto LABEL_13;
              }
              v20 = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_GLOBAL_Control, v13);
              WPP_RECORDER_AND_TRACE_SF_(
                WPP_GLOBAL_Control->Logger,
                v18,
                v19,
                *(void **)(v20 + 20504),
                3u,
                1u,
                0x42u,
                (GUID *)&WPP_5bc0abda392a34c906365a746010945a_Traceguids);
            }
            v13 = 0LL;
          }
        }
LABEL_13:
        if ( ++v15 >= UsageLength )
        {
          return (unsigned int)a5;
        }
      }
    }
  }
  return v12;
}
