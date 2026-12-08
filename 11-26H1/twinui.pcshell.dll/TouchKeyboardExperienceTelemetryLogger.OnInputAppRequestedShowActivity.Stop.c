/*
 * XREFs of ?Stop@OnInputAppRequestedShowActivity@TouchKeyboardExperienceTelemetryLogger@@QEAAXIIAEBURect@Foundation@Windows@@_N@Z
 * Callers:
 *     ?OnInputAppRequestedShow@TabTipAdapter@KeyboardHosting@@AEAAJPEAUICoreKeyboardManager@Core@Text@Internal@UI@Windows@@PEAUICoreKeyboardManagerInputAppRequestedShowEventArgs@45678@@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U1@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U3@U2@U?$_tlgWrapSz@G@@U2@U3@U2@U3@U4@U2@U3@U4@U2@U2@U2@U2@U2@U2@U?$_tlgWrapperByVal@$00@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@3AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@D@@454AEBU?$_tlgWrapSz@G@@45456456444444AEBU?$_tlgWrapperByVal@$00@@@Z
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U2@U2@U2@U2@U2@U2@U2@U?$_tlgWrapperByVal@$00@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@4444444AEBU?$_tlgWrapperByVal@$00@@@Z
 *     ?IgnoreCurrentThread@?$ActivityBase@VTaskbarLogging@@$00$0CAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ
 *     ?Provider@TouchKeyboardExperienceTraceLogging@@SAPEBU_tlgProvider_t@@XZ
 *     ?zInternalStop@?$ActivityBase@VTaskFlowDataEngineTelemetry@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ
 *     _tlgKeywordOn
 */

void __fastcall TouchKeyboardExperienceTelemetryLogger::OnInputAppRequestedShowActivity::Stop(
        TouchKeyboardExperienceTelemetryLogger::OnInputAppRequestedShowActivity *this,
        DWORD a2,
        int a3,
        const struct Windows::Foundation::Rect *a4,
        bool a5)
{
  __int64 v5; // rdi
  int v10; // eax
  int *v11; // rdi
  const struct _tlgProvider_t *v12; // rax
  __int64 v13; // r9
  __int64 v14; // r8
  const struct _tlgProvider_t *v15; // rax
  __int64 v16; // rdi
  DWORD CurrentThreadId; // eax
  __int64 v18; // r8
  __int64 v19; // r9
  int v20; // [rsp+E0h] [rbp-80h] BYREF
  DWORD v21; // [rsp+E4h] [rbp-7Ch] BYREF
  DWORD v22; // [rsp+E8h] [rbp-78h] BYREF
  int v23; // [rsp+ECh] [rbp-74h] BYREF
  int v24; // [rsp+F0h] [rbp-70h] BYREF
  int v25; // [rsp+F4h] [rbp-6Ch] BYREF
  int v26; // [rsp+F8h] [rbp-68h] BYREF
  int v27; // [rsp+FCh] [rbp-64h] BYREF
  int v28; // [rsp+100h] [rbp-60h] BYREF
  int v29; // [rsp+104h] [rbp-5Ch] BYREF
  int v30; // [rsp+108h] [rbp-58h] BYREF
  int v31; // [rsp+10Ch] [rbp-54h] BYREF
  __int64 v32; // [rsp+110h] [rbp-50h] BYREF
  const WCHAR *v33; // [rsp+118h] [rbp-48h] BYREF
  const wchar_t *v34; // [rsp+120h] [rbp-40h] BYREF
  const WCHAR *v35; // [rsp+128h] [rbp-38h] BYREF
  const wchar_t *v36; // [rsp+130h] [rbp-30h] BYREF
  const wchar_t *v37; // [rsp+138h] [rbp-28h] BYREF
  const WCHAR *v38; // [rsp+140h] [rbp-20h] BYREF
  const wchar_t *v39; // [rsp+148h] [rbp-18h] BYREF
  const wchar_t *v40; // [rsp+150h] [rbp-10h] BYREF
  __int64 v41; // [rsp+158h] [rbp-8h] BYREF
  bool v42; // [rsp+180h] [rbp+20h] BYREF

  v5 = *((_QWORD *)this + 34);
  v10 = *(_DWORD *)(v5 + 72);
  if ( v10 < 0 && (v11 = (int *)(v5 + 80), v10 == v11[2]) && v11 )
  {
    wil::ActivityBase<TaskFlowDataEngineTelemetry,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((__int64)this);
    v12 = TouchKeyboardExperienceTraceLogging::Provider();
    if ( *(_DWORD *)v12 > 5u && tlgKeywordOn((__int64)v12, 0x400000000000LL) )
    {
      v28 = *((_DWORD *)a4 + 3);
      v29 = *((_DWORD *)a4 + 2);
      v30 = *((_DWORD *)a4 + 1);
      v31 = *(_DWORD *)a4;
      v33 = (const WCHAR *)*((_QWORD *)v11 + 15);
      v34 = (const wchar_t *)*((_QWORD *)v11 + 14);
      v14 = *((_QWORD *)this + 34);
      v22 = v11[26];
      v35 = (const WCHAR *)*((_QWORD *)v11 + 12);
      v36 = (const wchar_t *)*((_QWORD *)v11 + 11);
      v23 = v11[20];
      v37 = (const wchar_t *)*((_QWORD *)v11 + 9);
      v24 = v11[8];
      v38 = (const WCHAR *)*((_QWORD *)v11 + 3);
      v25 = *v11;
      v39 = (const wchar_t *)*((_QWORD *)v11 + 16);
      v26 = v11[16];
      v40 = (const wchar_t *)*((_QWORD *)v11 + 7);
      v27 = v11[2];
      v41 = 0x1000000LL;
      v32 = 0x1000000LL;
      v42 = a5;
      v20 = a3;
      v21 = a2;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>>(
        v13,
        byte_18085AA43,
        (const GUID *)(v14 + 8),
        v13,
        (__int64)&v32,
        (__int64)&v41,
        (__int64)&v27,
        &v40,
        (__int64)&v26,
        &v39,
        (__int64)&v25,
        &v38,
        (__int64)&v24,
        &v37,
        (__int64)&v23,
        &v36,
        &v35,
        (__int64)&v22,
        &v34,
        &v33,
        (__int64)&v21,
        (__int64)&v20,
        (__int64)&v31,
        (__int64)&v30,
        (__int64)&v29,
        (__int64)&v28,
        (__int64)&v42);
    }
  }
  else
  {
    wil::ActivityBase<TaskFlowDataEngineTelemetry,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((__int64)this);
    v15 = TouchKeyboardExperienceTraceLogging::Provider();
    v16 = (__int64)v15;
    if ( *(_DWORD *)v15 > 5u && tlgKeywordOn((__int64)v15, 0x400000000000LL) )
    {
      v27 = *((_DWORD *)a4 + 3);
      v26 = *((_DWORD *)a4 + 2);
      v25 = *((_DWORD *)a4 + 1);
      v24 = *(_DWORD *)a4;
      v42 = a5;
      v23 = a3;
      v22 = a2;
      CurrentThreadId = GetCurrentThreadId();
      v18 = *((_QWORD *)this + 34);
      v21 = CurrentThreadId;
      v20 = *(_DWORD *)(v18 + 72);
      v32 = 0x1000000LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>>(
        v16,
        byte_18085A926,
        (const GUID *)(v18 + 8),
        v19,
        (__int64)&v32,
        (__int64)&v20,
        (__int64)&v21,
        (__int64)&v22,
        (__int64)&v23,
        (__int64)&v24,
        (__int64)&v25,
        (__int64)&v26,
        (__int64)&v27,
        (__int64)&v42);
    }
  }
  wil::ActivityBase<TaskbarLogging,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>::IgnoreCurrentThread((__int64)this);
}
