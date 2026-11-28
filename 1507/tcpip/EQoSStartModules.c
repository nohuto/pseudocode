/*
 * XREFs of EQoSStartModules @ 0x1C0214048
 * Callers:
 *     InetStartInspectModule @ 0x1C007DB00 (InetStartInspectModule.c)
 * Callees:
 *     McGenEventRegister @ 0x1C007DE78 (McGenEventRegister.c)
 *     McGenEventUnregister @ 0x1C0117974 (McGenEventUnregister.c)
 *     WPP_SF_d @ 0x1C011882C (WPP_SF_d.c)
 *     EQoSStartCounters @ 0x1C01E5158 (EQoSStartCounters.c)
 *     EQoSCleanupPolicyGlobals @ 0x1C01E8E88 (EQoSCleanupPolicyGlobals.c)
 *     EQoSStopUnifiedProvider @ 0x1C01E92F4 (EQoSStopUnifiedProvider.c)
 *     EQoSStopPacerClient @ 0x1C01E9320 (EQoSStopPacerClient.c)
 *     EQoSHkeClientTerminate @ 0x1C01E96B8 (EQoSHkeClientTerminate.c)
 *     EQoSInitializeProxy @ 0x1C02140C0 (EQoSInitializeProxy.c)
 *     EQoSStartUnifiedProvider @ 0x1C0214140 (EQoSStartUnifiedProvider.c)
 *     EQoSHkeClientInitialize @ 0x1C0214198 (EQoSHkeClientInitialize.c)
 *     EQoSStartPacerClient @ 0x1C021421C (EQoSStartPacerClient.c)
 *     EQoSInitializePolicyGlobals @ 0x1C02142DC (EQoSInitializePolicyGlobals.c)
 */

__int64 __fastcall EQoSStartModules(__int64 a1, ETWENABLECALLBACK *a2)
{
  int v2; // ebx

  McGenEventRegister(&EQOS_EVENT_PROVIDER, a2, &EQOS_EVENT_PROVIDER_Context, &Microsoft_Windows_EQoSHandle);
  v2 = EQoSInitializePolicyGlobals();
  if ( v2 < 0 )
  {
    if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0x19u,
        (__int64)&WPP_443ec5f2940b6b890e4eff6b1f829e88_Traceguids,
        v2);
    }
  }
  else
  {
    v2 = EQoSStartPacerClient();
    if ( v2 < 0 )
    {
      if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0x1Au,
          (__int64)&WPP_443ec5f2940b6b890e4eff6b1f829e88_Traceguids,
          v2);
      }
    }
    else
    {
      v2 = EQoSHkeClientInitialize();
      if ( v2 < 0 )
      {
        if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
        {
          WPP_SF_d(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            0x1Bu,
            (__int64)&WPP_443ec5f2940b6b890e4eff6b1f829e88_Traceguids,
            v2);
        }
      }
      else
      {
        v2 = EQoSStartUnifiedProvider();
        if ( v2 < 0 )
        {
          if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
          {
            WPP_SF_d(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              0x1Cu,
              (__int64)&WPP_443ec5f2940b6b890e4eff6b1f829e88_Traceguids,
              v2);
          }
        }
        else
        {
          v2 = EQoSStartCounters();
          if ( v2 >= 0 )
          {
            EQoSInitializeProxy();
            return 0LL;
          }
          if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
          {
            WPP_SF_d(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              0x1Du,
              (__int64)&WPP_443ec5f2940b6b890e4eff6b1f829e88_Traceguids,
              v2);
          }
          EQoSStopUnifiedProvider();
        }
        EQoSHkeClientTerminate();
      }
      EQoSStopPacerClient();
    }
    EQoSCleanupPolicyGlobals();
  }
  McGenEventUnregister(&Microsoft_Windows_EQoSHandle);
  return (unsigned int)v2;
}
