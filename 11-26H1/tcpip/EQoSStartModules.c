/*
 * XREFs of EQoSStartModules @ 0x14028DC54
 * Callers:
 *     InetStartInspectModule @ 0x14015C8A0 (InetStartInspectModule.c)
 * Callees:
 *     WPP_SF_d @ 0x1401563CC (WPP_SF_d.c)
 *     McGenEventRegister_EtwRegister @ 0x14015B058 (McGenEventRegister_EtwRegister.c)
 *     McGenEventUnregister_EtwUnregister @ 0x14015B084 (McGenEventUnregister_EtwUnregister.c)
 *     EQoSHiveLoadNotifyRegister @ 0x14025B444 (EQoSHiveLoadNotifyRegister.c)
 *     EQoSCleanupPolicyGlobals @ 0x14025B9F8 (EQoSCleanupPolicyGlobals.c)
 *     EQoSStopUnifiedProvider @ 0x14025BD30 (EQoSStopUnifiedProvider.c)
 *     EQoSStopPacerClient @ 0x14025BD70 (EQoSStopPacerClient.c)
 *     EQoSHkeClientTerminate @ 0x14025C060 (EQoSHkeClientTerminate.c)
 *     EQoSStartCounters @ 0x14025C2C4 (EQoSStartCounters.c)
 *     EQoSInitializePolicyGlobals @ 0x14028DE60 (EQoSInitializePolicyGlobals.c)
 *     EQoSStartUnifiedProvider @ 0x14028E030 (EQoSStartUnifiedProvider.c)
 *     EQoSStartPacerClient @ 0x14028E0D8 (EQoSStartPacerClient.c)
 *     EQoSHkeClientInitialize @ 0x14028E1B8 (EQoSHkeClientInitialize.c)
 *     EQoSInitializeProxy @ 0x14028E264 (EQoSInitializeProxy.c)
 */

__int64 __fastcall EQoSStartModules(__int64 a1, __int64 a2)
{
  int v2; // ebx
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v7; // r9

  McGenEventRegister_EtwRegister(&EQOS_EVENT_PROVIDER, a2, EQOS_EVENT_PROVIDER_Context, EQOS_EVENT_PROVIDER_Context);
  v2 = EQoSInitializePolicyGlobals();
  if ( v2 < 0 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0x1Au,
        (__int64)&WPP_ac6ac8075c54330b91caa815a7f3d563_Traceguids,
        v2);
    }
    goto LABEL_30;
  }
  v2 = EQoSStartPacerClient();
  if ( v2 < 0 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0x1Bu,
        (__int64)&WPP_ac6ac8075c54330b91caa815a7f3d563_Traceguids,
        v2);
    }
    goto LABEL_29;
  }
  v2 = EQoSHkeClientInitialize();
  if ( v2 < 0 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0x1Cu,
        (__int64)&WPP_ac6ac8075c54330b91caa815a7f3d563_Traceguids,
        v2);
    }
    goto LABEL_28;
  }
  v2 = EQoSStartUnifiedProvider();
  if ( v2 < 0 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0x1Du,
        (__int64)&WPP_ac6ac8075c54330b91caa815a7f3d563_Traceguids,
        v2);
    }
LABEL_27:
    EQoSHkeClientTerminate();
LABEL_28:
    EQoSStopPacerClient();
LABEL_29:
    EQoSCleanupPolicyGlobals();
LABEL_30:
    McGenEventUnregister_EtwUnregister(EQOS_EVENT_PROVIDER_Context);
    return (unsigned int)v2;
  }
  v2 = EQoSStartCounters();
  if ( v2 < 0 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0x1Eu,
        (__int64)&WPP_ac6ac8075c54330b91caa815a7f3d563_Traceguids,
        v2);
    }
    EQoSStopUnifiedProvider();
    goto LABEL_27;
  }
  EQoSInitializeProxy();
  EQoSHiveLoadNotifyRegister(v5, v4, v6, v7);
  return 0LL;
}
