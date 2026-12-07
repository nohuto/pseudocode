/*
 * XREFs of ?Stop@OnApplicationFrameCommand@TouchKeyboardExperienceTelemetryLogger@@QEAAXPEBG@Z
 * Callers:
 *     ?OnCommand@TextUIController@KeyboardHosting@@UEAAJPEAUIApplicationFrame@@PEBU_GUID@@K@Z
 *     ?OnCommand@TouchKeyboardExperienceManager@@UEAAJPEAUIApplicationFrame@@PEBU_GUID@@K@Z
 *     _lambda_3108a828ccc78e8ee1f992a9f1631750_::operator()
 *     _lambda_cd12f263cbea78b9d82dcd3d1d7e24f8_::operator()
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U1@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U3@U2@U?$_tlgWrapSz@G@@U2@U3@U2@U3@U4@U2@U3@U4@U2@U2@U3@U4@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@3AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@D@@454AEBU?$_tlgWrapSz@G@@454564564456@Z
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U2@U?$_tlgWrapSz@G@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@4AEBU?$_tlgWrapSz@G@@@Z
 *     ?IgnoreCurrentThread@?$ActivityBase@VTaskbarLogging@@$00$0CAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ
 *     ?Provider@TouchKeyboardExperienceTraceLogging@@SAPEBU_tlgProvider_t@@XZ
 *     ?zInternalStop@?$ActivityBase@VTaskFlowDataEngineTelemetry@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ
 */

void __fastcall TouchKeyboardExperienceTelemetryLogger::OnApplicationFrameCommand::Stop(
        TouchKeyboardExperienceTelemetryLogger::OnApplicationFrameCommand *this,
        const unsigned __int16 *a2)
{
  __int64 v2; // rdi
  int v5; // eax
  int *v6; // rdi
  const struct _tlgProvider_t *v7; // r9
  const wchar_t *v8; // rcx
  __int64 v9; // r8
  const WCHAR *v10; // rcx
  const struct _tlgProvider_t *v11; // rdi
  DWORD CurrentThreadId; // eax
  __int64 v13; // r8
  int v14; // ecx
  __int64 v15; // r9
  int v16; // [rsp+C0h] [rbp-80h] BYREF
  int v17; // [rsp+C4h] [rbp-7Ch] BYREF
  int v18; // [rsp+C8h] [rbp-78h] BYREF
  int v19; // [rsp+CCh] [rbp-74h] BYREF
  int v20; // [rsp+D0h] [rbp-70h] BYREF
  __int64 v21; // [rsp+D8h] [rbp-68h] BYREF
  const WCHAR *v22; // [rsp+E0h] [rbp-60h] BYREF
  const wchar_t *v23; // [rsp+E8h] [rbp-58h] BYREF
  const WCHAR *v24; // [rsp+F0h] [rbp-50h] BYREF
  const wchar_t *v25; // [rsp+F8h] [rbp-48h] BYREF
  const WCHAR *v26; // [rsp+100h] [rbp-40h] BYREF
  const wchar_t *v27; // [rsp+108h] [rbp-38h] BYREF
  const wchar_t *v28; // [rsp+110h] [rbp-30h] BYREF
  const WCHAR *v29; // [rsp+118h] [rbp-28h] BYREF
  const wchar_t *v30; // [rsp+120h] [rbp-20h] BYREF
  const wchar_t *v31; // [rsp+128h] [rbp-18h] BYREF
  __int64 v32; // [rsp+130h] [rbp-10h] BYREF
  DWORD v33; // [rsp+160h] [rbp+20h] BYREF
  int v34; // [rsp+170h] [rbp+30h] BYREF
  const WCHAR *v35; // [rsp+178h] [rbp+38h] BYREF

  v2 = *((_QWORD *)this + 34);
  v5 = *(_DWORD *)(v2 + 72);
  if ( v5 < 0 && (v6 = (int *)(v2 + 80), v5 == v6[2]) && v6 )
  {
    wil::ActivityBase<TaskFlowDataEngineTelemetry,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((__int64)this);
    v7 = TouchKeyboardExperienceTraceLogging::Provider();
    if ( *(_DWORD *)v7 > 5u )
    {
      v25 = (const wchar_t *)*((_QWORD *)v6 + 14);
      v8 = (const wchar_t *)*((_QWORD *)v6 + 6);
      LODWORD(v35) = v6[26];
      v26 = (const WCHAR *)*((_QWORD *)v6 + 12);
      v9 = *((_QWORD *)this + 34);
      v27 = (const wchar_t *)*((_QWORD *)v6 + 11);
      v16 = v6[20];
      v28 = (const wchar_t *)*((_QWORD *)v6 + 9);
      v17 = v6[8];
      v29 = (const WCHAR *)*((_QWORD *)v6 + 3);
      v18 = *v6;
      v30 = (const wchar_t *)*((_QWORD *)v6 + 16);
      v19 = v6[16];
      v31 = (const wchar_t *)*((_QWORD *)v6 + 7);
      v20 = v6[2];
      v32 = 0x1000000LL;
      v21 = 0x1000000LL;
      v23 = v8;
      v33 = v6[17];
      v34 = v6[4];
      v10 = (const WCHAR *)*((_QWORD *)v6 + 15);
      v22 = a2;
      v24 = v10;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>>(
        (__int64)v7,
        byte_180854D9E,
        (const GUID *)(v9 + 8),
        (__int64)v7,
        (__int64)&v21,
        (__int64)&v32,
        (__int64)&v20,
        &v31,
        (__int64)&v19,
        &v30,
        (__int64)&v18,
        &v29,
        (__int64)&v17,
        &v28,
        (__int64)&v16,
        &v27,
        &v26,
        (__int64)&v35,
        &v25,
        &v24,
        (__int64)&v34,
        (__int64)&v33,
        &v23,
        &v22);
    }
  }
  else
  {
    wil::ActivityBase<TaskFlowDataEngineTelemetry,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((__int64)this);
    v11 = TouchKeyboardExperienceTraceLogging::Provider();
    if ( *(_DWORD *)v11 > 5u )
    {
      v35 = a2;
      CurrentThreadId = GetCurrentThreadId();
      v13 = *((_QWORD *)this + 34);
      v33 = CurrentThreadId;
      v14 = *(_DWORD *)(v13 + 72);
      v21 = 0x1000000LL;
      v34 = v14;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>>(
        (__int64)v11,
        byte_180854D3D,
        (const GUID *)(v13 + 8),
        v15,
        (__int64)&v21,
        (__int64)&v34,
        (__int64)&v33,
        &v35);
    }
  }
  wil::ActivityBase<TaskbarLogging,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>::IgnoreCurrentThread((__int64)this);
}
