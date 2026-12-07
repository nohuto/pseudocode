/*
 * XREFs of RIMRetrieveAllLinkIndexUsages
 * Callers:
 *     RIMIsParallelDevice
 *     RIMValidateAllCollectionUsages
 * Callees:
 *     ?Win32AllocPoolZInitImpl@@YAPEAX_K0K@Z
 *     GreDeleteFastMutex
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     WPP_RECORDER_AND_TRACE_SF_
 */

__int64 __fastcall RIMRetrieveAllLinkIndexUsages(
        USHORT a1,
        _HIDP_PREPARSED_DATA *a2,
        USHORT *a3,
        char **a4,
        USHORT *ButtonCapsLength,
        char **a6)
{
  NTSTATUS SpecificValueCaps; // eax
  unsigned __int32 v11; // ebx
  int v12; // r8d
  _HIDP_VALUE_CAPS *ValueCaps; // rax
  __int64 v14; // rdx
  __int64 v15; // r8
  char v16; // di
  char v17; // si
  void *v18; // r9
  NTSTATUS SpecificButtonCaps; // eax
  _HIDP_BUTTON_CAPS *v20; // rax
  __int64 v21; // rdx
  __int64 v22; // r8
  char v23; // di
  char v24; // si
  void *v25; // r9

  if ( *a4 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1624);
  }
  if ( *a6 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1625);
  }
  SpecificValueCaps = HidP_GetSpecificValueCaps(HidP_Input, 0, a1, 0, 0LL, a3, a2);
  v11 = SpecificValueCaps;
  if ( SpecificValueCaps == 1114112 )
  {
    v12 = 1637;
LABEL_7:
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, v12);
    return v11;
  }
  if ( SpecificValueCaps == -1072627705 )
  {
    if ( !*a3 )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1640);
    }
    ValueCaps = (_HIDP_VALUE_CAPS *)Win32AllocPoolZInitImpl(256LL, 72LL * *a3, 1668707154LL);
    *a4 = (char *)ValueCaps;
    if ( !ValueCaps )
    {
LABEL_35:
      v11 = -1073741801;
      goto LABEL_36;
    }
    v11 = HidP_GetSpecificValueCaps(HidP_Input, 0, a1, 0, ValueCaps, a3, a2);
    if ( v11 != 1114112 )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
        || (v16 = 1, WPP_GLOBAL_Control->Level < 3u) )
      {
        v16 = 0;
      }
      v17 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v16 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v18 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v14, v15) + 20504);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v16,
          v17,
          v18,
          3u,
          1u,
          0x1Bu,
          &WPP_0506f230af1236dcb1827f6a44be6f8f_Traceguids);
      }
      goto LABEL_36;
    }
    SpecificButtonCaps = HidP_GetSpecificButtonCaps(HidP_Input, 0, a1, 0, 0LL, ButtonCapsLength, a2);
    v11 = SpecificButtonCaps;
    if ( SpecificButtonCaps == 1114112 )
    {
      v12 = 1667;
      goto LABEL_7;
    }
    if ( SpecificButtonCaps == -1072627705 )
    {
      if ( !*ButtonCapsLength )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1670);
      }
      v20 = (_HIDP_BUTTON_CAPS *)Win32AllocPoolZInitImpl(256LL, 72LL * *ButtonCapsLength, 1668707154LL);
      *a6 = (char *)v20;
      if ( v20 )
      {
        v11 = HidP_GetSpecificButtonCaps(HidP_Input, 0, a1, 0, v20, ButtonCapsLength, a2);
        if ( v11 == 1114112 )
        {
          return v11;
        }
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
          || (v23 = 1, WPP_GLOBAL_Control->Level < 3u) )
        {
          v23 = 0;
        }
        v24 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
        if ( v23 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v25 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v21, v22) + 20504);
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v23,
            v24,
            v25,
            3u,
            1u,
            0x1Cu,
            &WPP_0506f230af1236dcb1827f6a44be6f8f_Traceguids);
        }
        goto LABEL_36;
      }
      goto LABEL_35;
    }
  }
LABEL_36:
  if ( *a4 )
  {
    GreDeleteFastMutex(*a4);
    *a4 = 0LL;
  }
  if ( *a6 )
  {
    GreDeleteFastMutex(*a6);
    *a6 = 0LL;
  }
  return v11;
}
