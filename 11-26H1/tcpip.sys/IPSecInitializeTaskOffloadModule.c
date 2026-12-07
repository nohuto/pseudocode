/*
 * XREFs of IPSecInitializeTaskOffloadModule
 * Callers:
 *     IPSecInitAllModules
 * Callees:
 *     IPSecDeregisterOffloadNlClient
 *     IPSecRegisterOffloadNlClient
 *     IPSecUpdateOffloadStatus
 *     WfpCreateFastRWLock
 *     WfpReportErrorIPSec
 *     WPP_SF_
 */

__int64 __fastcall IPSecInitializeTaskOffloadModule(_DWORD *a1, __int64 a2, __int64 a3, __int64 a4)
{
  WPP_TRACE_CONTROL_BLOCK *v5; // rcx
  __int64 v6; // rbx
  __int64 FastRWLock; // rax

  if ( *a1 )
  {
    *a1 = 1;
    return 0LL;
  }
  v5 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && WPP_GLOBAL_Control->Level >= 4u
    && (WPP_GLOBAL_Control->Flags[0] & 0x20000) != 0 )
  {
    WPP_SF_(WPP_GLOBAL_Control->Logger, 0xAu, (__int64)&WPP_4c5907e8e9233d3850ad087eb60b0175_Traceguids);
  }
  v6 = IPSecRegisterOffloadNlClient((__int64)v5, a2, a3, a4);
  if ( v6 )
  {
    goto LABEL_12;
  }
  IPSecUpdateOffloadStatus();
  if ( gItomIfdbInitialized )
  {
    *a1 = 1;
    return 0LL;
  }
  FastRWLock = WfpCreateFastRWLock(&gItomIfdbLock);
  v6 = FastRWLock;
  if ( FastRWLock )
  {
    WfpReportErrorIPSec(FastRWLock, "IPSecCreateItomIfdb", 153LL);
LABEL_12:
    IPSecDeregisterOffloadNlClient();
    WfpReportErrorIPSec(v6, "IPSecInitializeTaskOffloadModule", 339LL);
    return v6;
  }
  gIPSecIfdbEpoch = 1;
  qword_140232C18 = (__int64)&gIPSecItomIfDb;
  gIPSecItomIfDb = (__int64)&gIPSecItomIfDb;
  gItomIfdbInitialized = 1;
  *a1 = 1;
  return v6;
}
