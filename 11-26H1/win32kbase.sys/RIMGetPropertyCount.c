/*
 * XREFs of RIMGetPropertyCount
 * Callers:
 *     RIMCreatePointerDeviceInfo
 *     RIMIDECreatePointerDeviceInfo
 *     RIMRetrieveLinkCollection
 * Callees:
 *     ?Win32AllocPoolZInitImpl@@YAPEAX_K0K@Z
 *     __security_check_cookie
 *     _IsValidParallelValue
 *     GreDeleteFastMutex
 *     memset
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     WPP_RECORDER_AND_TRACE_SF_
 */

_BOOL8 __fastcall RIMGetPropertyCount(__int64 a1, USHORT a2, USHORT a3, _HIDP_PREPARSED_DATA *a4)
{
  _HIDP_PREPARSED_DATA *PreparsedData; // r14
  unsigned int v8; // r12d
  NTSTATUS SpecificValueCaps; // ebx
  __int64 v10; // r8
  USHORT v11; // di
  USHORT v12; // r8
  __int64 v13; // rdx
  __int64 v14; // r8
  WPP_TRACE_CONTROL_BLOCK **v15; // rcx
  char v16; // di
  char v17; // r14
  __int64 UserSessionState; // rax
  _HIDP_VALUE_CAPS *v19; // r15
  USHORT v20; // si
  USHORT v21; // r8
  USHORT v22; // si
  int v23; // edi
  _HIDP_VALUE_CAPS *v24; // rdx
  int valid; // eax
  USHORT v26; // r14
  USHORT v27; // si
  _HIDP_PREPARSED_DATA *v28; // rbx
  _HIDP_VALUE_CAPS *v29; // rdx
  __int64 v30; // rax
  USHORT v32; // [rsp+40h] [rbp-79h] BYREF
  USHORT v33; // [rsp+48h] [rbp-71h] BYREF
  int v34; // [rsp+50h] [rbp-69h]
  NTSTATUS v35; // [rsp+54h] [rbp-65h]
  int v36; // [rsp+58h] [rbp-61h]
  USHORT ValueCapsLength; // [rsp+5Ch] [rbp-5Dh] BYREF
  USHORT v38[2]; // [rsp+60h] [rbp-59h] BYREF
  USHORT v39; // [rsp+64h] [rbp-55h]
  _HIDP_PREPARSED_DATA *v40; // [rsp+68h] [rbp-51h]
  _HIDP_VALUE_CAPS ValueCaps; // [rsp+70h] [rbp-49h] BYREF

  v39 = a2;
  v33 = a3;
  v32 = a3;
  v40 = a4;
  PreparsedData = a4;
  v8 = 0;
  memset(&ValueCaps, 0, sizeof(ValueCaps));
  LOWORD(v35) = a2;
  v38[0] = 1;
  SpecificValueCaps = STATUS_DEVICE_DATA_ERROR;
  ValueCapsLength = 0;
  v36 = 0;
  if ( !a3 )
  {
    v34 = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 2275);
  }
  v10 = *(_QWORD *)(a1 + 776);
  v11 = a3;
  LOWORD(v34) = a3;
  if ( v10 )
  {
    v12 = *(_WORD *)(v10 + 8);
    LOWORD(v34) = a3;
    if ( v12 )
    {
      LOWORD(v35) = v12;
      SpecificValueCaps = HidP_GetSpecificValueCaps(HidP_Input, 0, v12, 0, 0LL, &ValueCapsLength, PreparsedData);
      if ( SpecificValueCaps == -1072627705 )
      {
        v30 = *(_QWORD *)(a1 + 776);
        v32 = ValueCapsLength;
        v11 = ValueCapsLength + v33;
        LOWORD(v34) = ValueCapsLength + v33;
        *(_WORD *)(v30 + 10) = ValueCapsLength;
        v36 = 1;
      }
      else
      {
        v15 = &WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (v15 = (WPP_TRACE_CONTROL_BLOCK **)WPP_GLOBAL_Control->Flags[0], v13 = 1LL, ((unsigned __int8)v15 & 1) == 0)
          || (v16 = 1, WPP_GLOBAL_Control->Level < 3u) )
        {
          v16 = 0;
        }
        v17 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
        if ( v16 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          UserSessionState = W32GetUserSessionState(v15, v13, v14);
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v16,
            v17,
            *(void **)(UserSessionState + 20504),
            3u,
            1u,
            0x1Eu,
            &WPP_0506f230af1236dcb1827f6a44be6f8f_Traceguids);
        }
        PreparsedData = v40;
        v11 = a3;
        LOWORD(v34) = a3;
      }
    }
  }
  if ( v11 > 1u )
  {
    v19 = (_HIDP_VALUE_CAPS *)Win32AllocPoolZInitImpl(256LL, 72LL * v11, 1668313938LL);
    if ( v19 )
    {
      v20 = v35;
      SpecificValueCaps = HidP_GetSpecificValueCaps(HidP_Input, 1u, v35, 0x30u, &ValueCaps, v38, PreparsedData);
      if ( SpecificValueCaps >= 0 )
      {
        *(_BYTE *)(a1 + 840) = ValueCaps.ReportID;
        v35 = HidP_GetSpecificValueCaps(HidP_Input, 0, v20, 0, v19, &v32, PreparsedData);
        SpecificValueCaps = v35;
        if ( v35 >= 0 )
        {
          v21 = v32;
          v22 = 0;
          if ( v32 )
          {
            v23 = v36;
            do
            {
              v24 = &v19[v22];
              if ( v24->ReportID == ValueCaps.ReportID )
              {
                if ( v23
                  || (*(_DWORD *)(a1 + 368) & 2) == 0
                  || (valid = IsValidParallelValue(a1, &v24->UsagePage, PreparsedData), v21 = v32, valid) )
                {
                  ++v8;
                }
              }
              ++v22;
            }
            while ( v22 < v21 );
            SpecificValueCaps = v35;
            v11 = v34;
          }
          if ( v36 )
          {
            v35 = HidP_GetSpecificValueCaps(HidP_Input, 0, v39, 0, &v19[v21], &v33, PreparsedData);
            SpecificValueCaps = v35;
            if ( v35 >= 0 )
            {
              v26 = 0;
              v27 = v32;
              if ( v33 )
              {
                v28 = v40;
                do
                {
                  if ( v27 >= v11 )
                  {
                    break;
                  }
                  v29 = &v19[v27];
                  if ( v29->ReportID == ValueCaps.ReportID
                    && ((*(_DWORD *)(a1 + 368) & 2) == 0 || (unsigned int)IsValidParallelValue(a1, &v29->UsagePage, v28)) )
                  {
                    ++v8;
                  }
                  ++v27;
                  ++v26;
                }
                while ( v26 < v33 );
                SpecificValueCaps = v35;
              }
            }
          }
          if ( v8 <= 1 )
          {
            v36 = 0x20000;
            MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 2374);
          }
          *(_DWORD *)(a1 + 400) = v8;
        }
      }
      GreDeleteFastMutex((char *)v19);
    }
  }
  return SpecificValueCaps >= 0;
}
