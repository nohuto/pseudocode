/*
 * XREFs of ?TraceLoggingStartingRecalc@@YAXHIIIIIIIIPEBU_GUID@@HH@Z
 * Callers:
 *     ?StartRecalc@DesktopRecalc@@YA_NPEAUtagWINDOWSTATION@@PEBU_GUID@@PEAURecalcSignalCounts@1@PEAW4InputTracing_MonitorTopologyCompareResult@@@Z
 *     ?StartRecalcOld@DesktopRecalc@@YAXPEAUtagWINDOWSTATION@@PEAVCMonitorTopology@@PEBU_GUID@@@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U2@U2@U2@U2@U2@U2@U2@U?$_tlgWrapperByRef@$0BA@@@U2@U2@U2@U2@U2@U2@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@4444444AEBU?$_tlgWrapperByRef@$0BA@@@44444444@Z
 *     __security_check_cookie
 *     _tlgKeywordOn
 */

void __fastcall TraceLoggingStartingRecalc(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        unsigned int a5,
        unsigned int a6,
        unsigned int a7,
        unsigned int a8,
        unsigned int a9,
        const struct _GUID *a10,
        int a11,
        int a12)
{
  const struct _GUID *v12; // rbx
  int v13; // esi
  int v14; // r14d
  unsigned int v15; // edi
  int v16; // r15d
  __int64 v17; // rcx
  __int64 v18; // r8
  __int64 v19; // r9
  unsigned int v20; // [rsp+B8h] [rbp-80h] BYREF
  unsigned int v21; // [rsp+BCh] [rbp-7Ch] BYREF
  unsigned int v22; // [rsp+C0h] [rbp-78h] BYREF
  unsigned int v23; // [rsp+C4h] [rbp-74h] BYREF
  unsigned int v24; // [rsp+C8h] [rbp-70h] BYREF
  int v25; // [rsp+CCh] [rbp-6Ch] BYREF
  int v26; // [rsp+D0h] [rbp-68h] BYREF
  int v27; // [rsp+D4h] [rbp-64h] BYREF
  int v28; // [rsp+D8h] [rbp-60h] BYREF
  int v29; // [rsp+DCh] [rbp-5Ch] BYREF
  int v30; // [rsp+E0h] [rbp-58h] BYREF
  int v31; // [rsp+E4h] [rbp-54h] BYREF
  int v32; // [rsp+E8h] [rbp-50h] BYREF
  int v33; // [rsp+ECh] [rbp-4Ch] BYREF
  int v34; // [rsp+F0h] [rbp-48h] BYREF
  int v35; // [rsp+F4h] [rbp-44h] BYREF
  const struct _GUID *v36; // [rsp+F8h] [rbp-40h] BYREF
  __int64 v37; // [rsp+100h] [rbp-38h] BYREF
  __int128 v38; // [rsp+108h] [rbp-30h] BYREF

  v12 = (const struct _GUID *)&v38;
  v13 = a4;
  v14 = a3;
  if ( a10 )
  {
    v12 = a10;
  }
  v15 = a2;
  v16 = a1;
  v38 = 0LL;
  *(_QWORD *)(W32GetUserSessionState(a1, a2, a3, a4) + 64544) = (((unsigned __int64)SharedUserData.TickCountMultiplier << 32)
                                                               * (unsigned __int128)(SharedUserData.TickCountQuad << 8)) >> 64;
  if ( (unsigned int)dword_1403B0AF8 > 5 )
  {
    if ( tlgKeywordOn((__int64)&dword_1403B0AF8, 0x400000000000LL) )
    {
      v20 = a9;
      v21 = a8;
      v22 = a7;
      v23 = a6;
      v24 = a5;
      v25 = a12;
      v26 = a11;
      v27 = v19;
      v30 = (v15 >> 4) & 1;
      v36 = v12;
      v31 = (v15 >> 3) & 1;
      v28 = v13;
      v32 = (v15 >> 2) & 1;
      v29 = v14;
      v33 = (v15 >> 1) & 1;
      v34 = v15 & 1;
      v35 = v16;
      v37 = 50331648LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByRef<16>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        v17,
        byte_14037C61C,
        v18,
        v19,
        (__int64)&v37,
        (__int64)&v35,
        (__int64)&v34,
        (__int64)&v33,
        (__int64)&v32,
        (__int64)&v31,
        (__int64)&v30,
        (__int64)&v29,
        (__int64)&v28,
        (__int64 *)&v36,
        (__int64)&v27,
        (__int64)&v26,
        (__int64)&v25,
        (__int64)&v24,
        (__int64)&v23,
        (__int64)&v22,
        (__int64)&v21,
        (__int64)&v20);
    }
  }
}
