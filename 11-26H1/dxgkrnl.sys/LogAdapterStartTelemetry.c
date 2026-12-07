/*
 * XREFs of ?LogAdapterStartTelemetry@@YAXPEAU_FDO_CONTEXT@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@JW4START_ADAPTER_FAILURE_REASON@@@Z
 * Callers:
 *     DpiFdoStartAdapter
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$01@@U?$_tlgWrapperByVal@$03@@U3@U3@U3@U3@U2@U?$_tlgWrapSz@G@@U1@U3@U3@U3@U3@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$01@@AEBU?$_tlgWrapperByVal@$03@@55554AEBU?$_tlgWrapSz@G@@355555@Z
 *     __security_check_cookie
 *     _tlgKeywordOn
 */

char __fastcall LogAdapterStartTelemetry(__int64 a1, GUID *a2, int a3, int a4)
{
  char result; // al
  __int64 v9; // rcx
  __int16 v10; // r8
  __int64 v11; // r9
  GUID *p_ActivityId; // r8
  __int16 v13; // [rsp+A0h] [rbp-19h] BYREF
  __int16 v14; // [rsp+A2h] [rbp-17h] BYREF
  int v15; // [rsp+A4h] [rbp-15h] BYREF
  int v16; // [rsp+A8h] [rbp-11h] BYREF
  int v17; // [rsp+ACh] [rbp-Dh] BYREF
  int v18; // [rsp+B0h] [rbp-9h] BYREF
  int v19; // [rsp+B4h] [rbp-5h] BYREF
  int v20; // [rsp+B8h] [rbp-1h] BYREF
  int v21; // [rsp+BCh] [rbp+3h] BYREF
  int v22; // [rsp+C0h] [rbp+7h] BYREF
  int v23; // [rsp+C4h] [rbp+Bh] BYREF
  int v24; // [rsp+C8h] [rbp+Fh] BYREF
  __int64 v25; // [rsp+D0h] [rbp+17h] BYREF
  void *v26; // [rsp+D8h] [rbp+1Fh] BYREF
  __int64 v27; // [rsp+E0h] [rbp+27h] BYREF
  GUID ActivityId; // [rsp+E8h] [rbp+2Fh] BYREF

  ActivityId = 0LL;
  EtwActivityIdControl(3u, &ActivityId);
  result = ++dword_14016B590;
  if ( (unsigned int)dword_140168628 > 5 )
  {
    result = tlgKeywordOn((__int64)&dword_140168628, 0x800002000000LL);
    if ( result )
    {
      v17 = *(_DWORD *)(a1 + 2748);
      v18 = *(unsigned __int8 *)(a1 + 480);
      v19 = *(_DWORD *)(a1 + 4992);
      v25 = *(_QWORD *)(a1 + 4984);
      v26 = *(void **)(a1 + 4976);
      v13 = *(_WORD *)(a1 + 1140);
      v20 = *(_DWORD *)(a1 + 1136);
      v21 = *(_DWORD *)(a1 + 1132);
      v22 = *(_DWORD *)(a1 + 1128);
      v23 = *(_DWORD *)(a1 + 1124);
      v24 = dword_14016B590;
      v14 = v10;
      p_ActivityId = &ActivityId;
      if ( a2 )
      {
        p_ActivityId = a2;
      }
      v15 = a4;
      v16 = a3;
      v27 = 2048LL;
      return _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<2>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<2>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
               v9,
               byte_1401486C2,
               p_ActivityId,
               v11,
               (__int64)&v27,
               (__int64)&v14,
               (__int64)&v24,
               (__int64)&v23,
               (__int64)&v22,
               (__int64)&v21,
               (__int64)&v20,
               (__int64)&v13,
               &v26,
               (__int64)&v25,
               (__int64)&v19,
               (__int64)&v18,
               (__int64)&v17,
               (__int64)&v16,
               (__int64)&v15);
    }
  }
  return result;
}
