/*
 * XREFs of ?GetSdrWhiteLevel@@YAJIPEAVADAPTER_DISPLAY@@AEAI@Z
 * Callers:
 *     ?PreparePresentIndirect@BLTQUEUE@@QEAAJPEAVDXGCONTEXT@@PEBU_D3DKMT_PRESENT@@PEBU_DXGKARG_PRESENT@@PEAVCOREDEVICEACCESS@@PEAVBLTENTRY@@@Z
 * Callees:
 *     ?_GetMonitorHandle@MONITOR_MGR@@SAPEAUHDXGMONITOR__@@PEAVDXGMONITOR@@@Z
 *     ?_GetMonitorInstance@MONITOR_MGR@@QEAAJIEAEAVMONITOR_REF_ACCESSOR@@@Z
 *     ?AddReference@MONITOR_REF_ACCESSOR@@AEAAXXZ
 *     ?MonitorGetSDRWhiteLevelMilliNits@@YAJPEAUHDXGMONITOR__@@PEAK@Z
 *     ?MonitorReleaseMonitorHandle@@YAJPEAXPEAUHDXGMONITOR__@@0@Z
 *     ?Release@MONITOR_REF_ACCESSOR@@QEAAXXZ
 *     DXGKCALLONEXIT__lambda_3fd80416dc5fb353b19afec3729b8d79___
 */

__int64 __fastcall GetSdrWhiteLevel(unsigned int a1, struct ADAPTER_DISPLAY *a2, unsigned int *a3)
{
  __int64 v4; // rbx
  __int64 v5; // rcx
  __int64 v6; // rsi
  __int64 v7; // rax
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r14
  MONITOR_MGR *v11; // rdi
  int MonitorInstance; // eax
  __int64 v13; // rbx
  int v14; // esi
  struct DXGMONITOR *v15; // rbx
  int SDRWhiteLevelMilliNits; // eax
  __int64 v17; // rdx
  __int64 v18; // rcx
  void *v19; // r8
  __int64 CurrentProcess; // rax
  __int64 v22; // rax
  __int128 v23; // [rsp+20h] [rbp-30h] BYREF
  _QWORD v24[2]; // [rsp+30h] [rbp-20h] BYREF
  char v25; // [rsp+40h] [rbp-10h]
  unsigned int v26; // [rsp+80h] [rbp+30h] BYREF
  struct ADAPTER_DISPLAY *v27; // [rsp+88h] [rbp+38h] BYREF
  struct HDXGMONITOR__ *MonitorHandle; // [rsp+98h] [rbp+48h] BYREF

  v27 = a2;
  MonitorHandle = 0LL;
  v4 = *((_QWORD *)a2 + 2);
  v5 = 4024LL * a1;
  v6 = *(unsigned int *)(v5 + *((_QWORD *)a2 + 16) + 1072);
  v7 = WdLogNewEntry5_WdTrace(v5, a2, a3);
  v10 = (unsigned int)v6;
  *(_QWORD *)(v7 + 24) = v6;
  *(_QWORD *)(v7 + 32) = v4;
  WdLogGlobalForLineNumber = 2472;
  if ( !v4 || (_DWORD)v6 == -1 )
  {
    goto LABEL_19;
  }
  MonitorHandle = 0LL;
  if ( !*(_QWORD *)(v4 + 3232) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 2493;
  }
  v11 = *(MONITOR_MGR **)(*(_QWORD *)(v4 + 3232) + 112LL);
  if ( !v11 )
  {
    WdLogSingleEntry1(2LL, v4);
    WdLogGlobalForLineNumber = 2503;
LABEL_19:
    LODWORD(v13) = -1073741811;
    goto LABEL_16;
  }
  *((_QWORD *)&v23 + 1) = 0LL;
  *(_QWORD *)&v23 = GetSdrWhiteLevel;
  MONITOR_REF_ACCESSOR::AddReference((MONITOR_REF_ACCESSOR *)&v23);
  MonitorInstance = MONITOR_MGR::_GetMonitorInstance(v11, v6, 1, (struct MONITOR_REF_ACCESSOR *)&v23);
  LODWORD(v13) = -1073741275;
  v14 = MonitorInstance;
  if ( MonitorInstance == -1073741275 )
  {
    WdLogSingleEntry2(7LL, v10, (__int64)v11);
    WdLogGlobalForLineNumber = 2518;
    MONITOR_REF_ACCESSOR::Release((MONITOR_REF_ACCESSOR *)&v23);
LABEL_16:
    CurrentProcess = PsGetCurrentProcess(v9, v8);
    WdLogSingleEntry2(3LL, (int)v13, CurrentProcess);
    WdLogGlobalForLineNumber = 58;
    return (unsigned int)v13;
  }
  if ( MonitorInstance < 0 )
  {
    WdLogSingleEntry2(2LL, v10, (__int64)v11);
    WdLogGlobalForLineNumber = 2525;
    MONITOR_REF_ACCESSOR::Release((MONITOR_REF_ACCESSOR *)&v23);
    LODWORD(v13) = v14;
    goto LABEL_16;
  }
  v15 = (struct DXGMONITOR *)*((_QWORD *)&v23 + 1);
  if ( !*((_QWORD *)&v23 + 1) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 2530;
  }
  *((_QWORD *)&v23 + 1) = 0LL;
  MonitorHandle = MONITOR_MGR::_GetMonitorHandle(v15);
  MONITOR_REF_ACCESSOR::Release((MONITOR_REF_ACCESSOR *)&v23);
  *(_QWORD *)&v23 = &v27;
  *((_QWORD *)&v23 + 1) = &MonitorHandle;
  DXGKCALLONEXIT__lambda_3fd80416dc5fb353b19afec3729b8d79_((__int64)v24, &v23);
  v26 = 0;
  SDRWhiteLevelMilliNits = MonitorGetSDRWhiteLevelMilliNits(MonitorHandle, &v26);
  v13 = SDRWhiteLevelMilliNits;
  if ( SDRWhiteLevelMilliNits < 0 )
  {
    v22 = PsGetCurrentProcess(v18, v17);
    WdLogSingleEntry2(3LL, v13, v22);
    WdLogGlobalForLineNumber = 78;
  }
  else
  {
    *a3 = v26 / 0x3E8;
  }
  if ( v25 )
  {
    MonitorReleaseMonitorHandle(*(_QWORD **)(*(_QWORD *)v24[0] + 16LL), *(struct HDXGMONITOR__ **)v24[1], v19);
  }
  return (unsigned int)v13;
}
