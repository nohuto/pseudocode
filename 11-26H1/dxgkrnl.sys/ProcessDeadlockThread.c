/*
 * XREFs of ?ProcessDeadlockThread@@YAXPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$01@@U?$_tlgWrapperByVal@$07@@U2@U2@U?$_tlgWrapperByVal@$03@@U3@U3@U3@U3@U?$_tlgWrapSz@G@@U2@U1@U3@U3@U3@U3@U3@U3@U3@U3@U3@U3@U3@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$01@@AEBU?$_tlgWrapperByVal@$07@@44AEBU?$_tlgWrapperByVal@$03@@5555AEBU?$_tlgWrapSz@G@@43555555555555@Z
 *     _tlgKeywordOn
 *     DxgkLogInternalTriageEvent
 */

void __fastcall ProcessDeadlockThread(unsigned __int8 *a1)
{
  __int64 v2; // rsi
  __int64 v3; // rdi
  int v4; // ebx
  int v5; // eax
  __int64 v6; // r15
  int v7; // eax
  __int64 v8; // rcx
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // r9
  __int64 v12; // rdi
  __int64 v13; // [rsp+40h] [rbp-120h]
  __int64 v14; // [rsp+40h] [rbp-120h]
  int v15; // [rsp+E0h] [rbp-80h] BYREF
  int IsDebuggerPresent; // [rsp+E4h] [rbp-7Ch] BYREF
  int v17; // [rsp+E8h] [rbp-78h] BYREF
  int v18; // [rsp+ECh] [rbp-74h] BYREF
  int v19; // [rsp+F0h] [rbp-70h] BYREF
  int v20; // [rsp+F4h] [rbp-6Ch] BYREF
  int v21; // [rsp+F8h] [rbp-68h] BYREF
  int v22; // [rsp+FCh] [rbp-64h] BYREF
  int v23; // [rsp+100h] [rbp-60h] BYREF
  int v24; // [rsp+104h] [rbp-5Ch] BYREF
  int v25; // [rsp+108h] [rbp-58h] BYREF
  int v26; // [rsp+10Ch] [rbp-54h] BYREF
  int v27; // [rsp+110h] [rbp-50h] BYREF
  int v28; // [rsp+114h] [rbp-4Ch] BYREF
  int v29; // [rsp+118h] [rbp-48h] BYREF
  __int64 v30; // [rsp+120h] [rbp-40h]
  __int64 v31; // [rsp+128h] [rbp-38h] BYREF
  void *v32; // [rsp+130h] [rbp-30h] BYREF
  __int64 v33; // [rsp+138h] [rbp-28h] BYREF
  unsigned __int64 v34; // [rsp+140h] [rbp-20h] BYREF
  __int64 v35[7]; // [rsp+148h] [rbp-18h] BYREF
  __int16 v36; // [rsp+190h] [rbp+30h] BYREF
  __int16 v37; // [rsp+198h] [rbp+38h] BYREF
  int v38; // [rsp+1A0h] [rbp+40h] BYREF
  int v39; // [rsp+1A8h] [rbp+48h] BYREF

  if ( a1 )
  {
    v2 = *((_QWORD *)a1 + 3);
    v3 = 0LL;
    if ( !v2 )
    {
      goto LABEL_4;
    }
    v12 = *(_QWORD *)(v2 + 168);
    if ( v12 )
    {
      v3 = *(_QWORD *)(v12 + 48);
      goto LABEL_4;
    }
  }
  else
  {
    v2 = 0LL;
  }
  v3 = 0LL;
LABEL_4:
  v4 = 1;
  LODWORD(v13) = 1;
  v5 = DbgkWerCaptureLiveKernelDump(
         (__int64)L"WATCHDOG",
         403LL,
         2064LL,
         v2,
         v3,
         DXGDEADLOCK_TRACKER::DeadlockCounter,
         0LL,
         (__int64)ProcessDeadlockLiveDumpCallback,
         v13);
  LODWORD(v6) = v5;
  if ( v5 < 0 )
  {
    v4 = 3;
    WdLogSingleEntry1(3LL, v5);
    LODWORD(v14) = 3;
    WdLogGlobalForLineNumber = 12545;
    v7 = DbgkWerCaptureLiveKernelDump(
           (__int64)L"WATCHDOG",
           403LL,
           2064LL,
           v2,
           v3,
           DXGDEADLOCK_TRACKER::DeadlockCounter,
           0LL,
           (__int64)ProcessDeadlockLiveDumpCallback,
           v14);
    v6 = v7;
    if ( v7 < 0 )
    {
      WdLogSingleEntry1(2LL, v7);
      WdLogGlobalForLineNumber = 12564;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"DbgkWerCaptureLiveKernelDump failed with status 0x%I64x",
        v6,
        0LL,
        0LL,
        0LL,
        0LL);
    }
  }
  if ( v2 )
  {
    v30 = *(_QWORD *)(v2 + 412);
    if ( (unsigned int)dword_140168660 > 5 && tlgKeywordOn((__int64)&dword_140168660, 0x400000004000LL) )
    {
      LOBYTE(v8) = 1;
      v39 = a1[240];
      v38 = v4;
      v15 = v6;
      IsDebuggerPresent = (unsigned __int8)WdIsDebuggerPresent(v8);
      v17 = *(_DWORD *)(v2 + 3328);
      v18 = *(unsigned __int8 *)(v2 + 3165);
      v19 = *(_DWORD *)(v2 + 5032);
      v20 = *(_DWORD *)(v2 + 5028);
      v21 = *(unsigned __int8 *)(v2 + 209);
      v22 = *(unsigned __int8 *)(v2 + 3060);
      v23 = *(unsigned __int8 *)(v2 + 3055);
      v24 = *(_DWORD *)(v2 + 296);
      v36 = *(_WORD *)(v2 + 3116);
      v31 = *(_QWORD *)(v2 + 2120);
      v32 = *(void **)(v2 + 2112);
      v25 = *(_DWORD *)(v2 + 436);
      v26 = *(_DWORD *)(v2 + 432);
      v27 = *(_DWORD *)(v2 + 428);
      v28 = *(_DWORD *)(v2 + 424);
      v29 = *(_DWORD *)(v2 + 420);
      v33 = v30;
      v34 = DXGDEADLOCK_TRACKER::DeadlockCounter;
      v37 = 14;
      v35[0] = 0x1000000LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<2>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<8>,_tlgWrapperByVal<2>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        v9,
        byte_140144680,
        v10,
        v11,
        (__int64)&v37,
        (__int64)v35,
        (__int64)&v34,
        (__int64)&v33,
        (__int64)&v29,
        (__int64)&v28,
        (__int64)&v27,
        (__int64)&v26,
        (__int64)&v25,
        &v32,
        (__int64)&v31,
        (__int64)&v36,
        (__int64)&v24,
        (__int64)&v23,
        (__int64)&v22,
        (__int64)&v21,
        (__int64)&v20,
        (__int64)&v19,
        (__int64)&v18,
        (__int64)&v17,
        (__int64)&IsDebuggerPresent,
        (__int64)&v15,
        (__int64)&v39,
        (__int64)&v38);
    }
  }
  if ( a1 )
  {
    KeSetEvent((PRKEVENT)(a1 + 200), 0, 0);
  }
}
