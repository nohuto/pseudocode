/*
 * XREFs of ?LogMonitorPlugUnplugEvent@DMMVIDEOPRESENTTARGET@@QEAAEKI@Z
 * Callers:
 *     ?_MonitorEventHandler@VIDPN_MGR@@SAJPEAXI0W4MONITOR_EVENT@@_KW4_DMM_VIDPN_MONITOR_TYPE@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@E@Z
 * Callees:
 *     <none>
 */

unsigned __int8 __fastcall DMMVIDEOPRESENTTARGET::LogMonitorPlugUnplugEvent(
        DMMVIDEOPRESENTTARGET *this,
        unsigned int a2,
        int a3)
{
  char v3; // r11
  int v5; // ebx
  __int64 v6; // rcx
  signed __int64 v7; // r8
  ULONG64 v8; // rdx

  v3 = a3;
  *((_QWORD *)this + ((*((_DWORD *)this + 98))++ & 0x1F) + 17) = SharedUserData.TickCountQuad;
  v5 = *((_DWORD *)this + 98);
  if ( !a3 )
  {
    return 0;
  }
  v6 = a2;
  v7 = 0LL;
  v8 = SharedUserData.TickCountQuad - a2;
  if ( (__int64)SharedUserData.TickCountQuad > v6 )
  {
    v7 = v8;
  }
  if ( *((_QWORD *)this + (((unsigned __int8)v5 - v3) & 0x1F) + 17) <= v7 || *((_BYTE *)this + 396) )
  {
    return 0;
  }
  *((_BYTE *)this + 396) = 1;
  return 1;
}
