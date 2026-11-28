/*
 * XREFs of IPSecInitializeTaskOffloadModule @ 0x140271700
 * Callers:
 *     IPSecInitAllModules @ 0x140269774 (IPSecInitAllModules.c)
 * Callees:
 *     WfpReportErrorIPSec @ 0x1400E0EDC (WfpReportErrorIPSec.c)
 *     WfpCreateFastRWLock @ 0x140129210 (WfpCreateFastRWLock.c)
 *     WPP_SF_ @ 0x14015C5EC (WPP_SF_.c)
 *     IPSecUpdateOffloadStatus @ 0x14026C8C4 (IPSecUpdateOffloadStatus.c)
 *     IPSecDeregisterOffloadNlClient @ 0x140273C40 (IPSecDeregisterOffloadNlClient.c)
 *     IPSecRegisterOffloadNlClient @ 0x140273C68 (IPSecRegisterOffloadNlClient.c)
 */

__int64 __fastcall IPSecInitializeTaskOffloadModule(_DWORD *a1)
{
  __int64 v2; // rbx
  __int64 FastRWLock; // rax

  if ( *a1 )
  {
    *a1 = 1;
    return 0LL;
  }
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x20000) != 0 )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xAu, (__int64)&WPP_4c5907e8e9233d3850ad087eb60b0175_Traceguids);
  }
  v2 = IPSecRegisterOffloadNlClient();
  if ( v2 )
    goto LABEL_12;
  IPSecUpdateOffloadStatus();
  if ( gItomIfdbInitialized )
  {
    *a1 = 1;
    return 0LL;
  }
  FastRWLock = WfpCreateFastRWLock(&gItomIfdbLock);
  v2 = FastRWLock;
  if ( FastRWLock )
  {
    WfpReportErrorIPSec(FastRWLock, (int)"IPSecCreateItomIfdb", 153);
LABEL_12:
    IPSecDeregisterOffloadNlClient();
    WfpReportErrorIPSec(v2, (int)"IPSecInitializeTaskOffloadModule", 339);
    return v2;
  }
  gIPSecIfdbEpoch = 1;
  qword_140232C18 = (__int64)&gIPSecItomIfDb;
  gIPSecItomIfDb = (__int64)&gIPSecItomIfDb;
  gItomIfdbInitialized = 1;
  *a1 = 1;
  return v2;
}
