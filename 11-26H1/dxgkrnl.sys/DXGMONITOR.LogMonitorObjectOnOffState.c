/*
 * XREFs of ?LogMonitorObjectOnOffState@DXGMONITOR@@QEAAXAEBU_GUID@@IW4Enum@MONITOR_ON_OFF_CALLER_ORIGIN@@@Z
 * Callers:
 *     ?_DestroyPhysicalMonitor@MONITOR_MGR@@QEAAJAEBVMONITOR_REF_ACCESSOR@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?_DestroySimulatedMonitor@MONITOR_MGR@@QEAAJAEBVMONITOR_REF_ACCESSOR@@@Z
 *     ?_MonitorOnOffTelemetry@MONITOR_MGR@@QEAAXAEBU_GUID@@W4Enum@MONITOR_ON_OFF_CALLER_ORIGIN@@@Z
 *     ?LogMonitorHandleOnOffState@@YAXQEAUHDXGMONITOR__@@AEBU_GUID@@IW4Enum@MONITOR_ON_OFF_CALLER_ORIGIN@@@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$01@@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByRef@$0BA@@@U?$_tlgWrapperByVal@$07@@U2@U?$_tlgWrapperByVal@$00@@U4@U4@U5@U5@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$01@@AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByRef@$0BA@@@AEBU?$_tlgWrapperByVal@$07@@4AEBU?$_tlgWrapperByVal@$00@@6677@Z
 */

int __fastcall DXGMONITOR::LogMonitorObjectOnOffState(__int64 a1, const GUID *a2, int a3, __int64 a4)
{
  char v5; // di
  unsigned __int64 v6; // rax
  unsigned __int64 v7; // rax
  __int64 v8; // rcx
  __int64 v9; // rcx
  char v11; // [rsp+70h] [rbp+7h] BYREF
  char v12; // [rsp+71h] [rbp+8h] BYREF
  __int16 v13; // [rsp+72h] [rbp+9h] BYREF
  int v14; // [rsp+74h] [rbp+Bh] BYREF
  int v15; // [rsp+78h] [rbp+Fh] BYREF
  const GUID *v16; // [rsp+80h] [rbp+17h] BYREF
  __int64 v17; // [rsp+88h] [rbp+1Fh] BYREF
  __int64 v18; // [rsp+90h] [rbp+27h] BYREF
  __int64 v19[5]; // [rsp+98h] [rbp+2Fh] BYREF
  char v20; // [rsp+E8h] [rbp+7Fh] BYREF

  if ( (_BYTE)a4 == 1 )
  {
    v5 = 2 - (a3 != 0);
    if ( v5 == *(_BYTE *)(a1 + 344) )
    {
      return v7;
    }
  }
  else
  {
    v5 = *(_BYTE *)(a1 + 344);
  }
  v6 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 168) + 24LL) + 16LL) + 412LL);
  LODWORD(v16) = v6;
  v7 = HIDWORD(v6);
  HIDWORD(v16) = v7;
  if ( (_BYTE)a4 == 1 )
  {
    if ( (unsigned int)dword_1401685B8 > 5 && (qword_1401685C8 & 0x400000000010LL) != 0 )
    {
      LODWORD(v7) = qword_1401685D0 & 0x10;
      if ( (qword_1401685D0 & 0x400000000010LL) == qword_1401685D0 )
      {
        v8 = (unsigned int)dword_14016B648;
        v20 = *(_BYTE *)(a1 + 344);
        v17 = *(_QWORD *)(a1 + 352);
        v14 = *(_DWORD *)(a1 + 180);
        ++dword_14016B648;
        v19[0] = (__int64)a2;
        v11 = v5;
        v18 = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
        v12 = 1;
        v15 = v8;
        v13 = 1;
        LODWORD(v7) = _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<2>,_tlgWrapperByVal<4>,_tlgWrapperByRef<16>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>>(
                        v8,
                        byte_14014A387,
                        a2,
                        a4,
                        (__int64)&v13,
                        (__int64)&v15,
                        v19,
                        (__int64)&v16,
                        (__int64)&v14,
                        (__int64)&v12,
                        (__int64)&v18,
                        (__int64)&v17,
                        (__int64)&v11,
                        (__int64)&v20);
      }
    }
    *(_QWORD *)(a1 + 352) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
    *(_BYTE *)(a1 + 344) = v5;
  }
  else if ( (unsigned int)dword_1401685B8 > 5 && (qword_1401685C8 & 0x10) != 0 )
  {
    v7 = qword_1401685D0 & 0x10;
    if ( v7 == qword_1401685D0 )
    {
      v9 = (unsigned int)dword_14016B648;
      v20 = *(_BYTE *)(a1 + 344);
      v19[0] = *(_QWORD *)(a1 + 352);
      v15 = *(_DWORD *)(a1 + 180);
      v17 = (__int64)v16;
      ++dword_14016B648;
      v16 = a2;
      v12 = v5;
      v18 = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
      v11 = a4;
      v14 = v9;
      v13 = 1;
      LODWORD(v7) = _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<2>,_tlgWrapperByVal<4>,_tlgWrapperByRef<16>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>>(
                      v9,
                      byte_14014A2E9,
                      a2,
                      a4,
                      (__int64)&v13,
                      (__int64)&v14,
                      (__int64 *)&v16,
                      (__int64)&v17,
                      (__int64)&v15,
                      (__int64)&v11,
                      (__int64)&v18,
                      (__int64)v19,
                      (__int64)&v12,
                      (__int64)&v20);
    }
  }
  return v7;
}
