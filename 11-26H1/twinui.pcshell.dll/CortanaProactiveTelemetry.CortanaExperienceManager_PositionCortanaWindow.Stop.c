/*
 * XREFs of ?Stop@CortanaExperienceManager_PositionCortanaWindow@CortanaProactiveTelemetry@@QEAAXHHHH@Z
 * Callers:
 *     ?PositionCortanaWindow@CortanaDesktopExperienceView@@AEAAJ_N0@Z
 *     ?PositionCortanaWindow@SearchAppDesktopExperienceView@@AEAAJ_N0@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U1@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U3@U2@U?$_tlgWrapSz@G@@U2@U3@U2@U3@U4@U2@U3@U4@U2@U2@U3@U2@U2@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@3AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@D@@454AEBU?$_tlgWrapSz@G@@454564564454444@Z
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U2@U2@U2@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@44444@Z
 *     ?IgnoreCurrentThread@?$ActivityBase@VTaskbarLogging@@$00$0CAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ
 *     ?Provider@CortanaProactiveLogging@@SAPEBU_tlgProvider_t@@XZ
 *     ?zInternalStop@?$ActivityBase@VTaskFlowDataEngineTelemetry@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ
 */

void __fastcall CortanaProactiveTelemetry::CortanaExperienceManager_PositionCortanaWindow::Stop(
        CortanaProactiveTelemetry::CortanaExperienceManager_PositionCortanaWindow *this,
        int a2,
        int a3,
        int a4,
        int a5)
{
  __int64 v5; // rdi
  int v10; // eax
  int *v11; // rdi
  __int64 v12; // rcx
  const struct _tlgProvider_t *v13; // rax
  __int64 v14; // r8
  int v15; // ecx
  __int64 v16; // rcx
  const struct _tlgProvider_t *v17; // rdi
  DWORD CurrentThreadId; // eax
  __int64 v19; // r8
  int v20; // ecx
  __int64 v21; // r9
  int v22; // [rsp+E8h] [rbp-80h] BYREF
  DWORD v23; // [rsp+ECh] [rbp-7Ch] BYREF
  int v24; // [rsp+F0h] [rbp-78h] BYREF
  int v25; // [rsp+F4h] [rbp-74h] BYREF
  int v26; // [rsp+F8h] [rbp-70h] BYREF
  int v27; // [rsp+FCh] [rbp-6Ch] BYREF
  int v28; // [rsp+100h] [rbp-68h] BYREF
  int v29; // [rsp+104h] [rbp-64h] BYREF
  int v30; // [rsp+108h] [rbp-60h] BYREF
  int v31; // [rsp+10Ch] [rbp-5Ch] BYREF
  int v32; // [rsp+110h] [rbp-58h] BYREF
  __int64 v33; // [rsp+118h] [rbp-50h] BYREF
  const wchar_t *v34; // [rsp+120h] [rbp-48h] BYREF
  const WCHAR *v35; // [rsp+128h] [rbp-40h] BYREF
  const wchar_t *v36; // [rsp+130h] [rbp-38h] BYREF
  const WCHAR *v37; // [rsp+138h] [rbp-30h] BYREF
  const wchar_t *v38; // [rsp+140h] [rbp-28h] BYREF
  const wchar_t *v39; // [rsp+148h] [rbp-20h] BYREF
  const WCHAR *v40; // [rsp+150h] [rbp-18h] BYREF
  const wchar_t *v41; // [rsp+158h] [rbp-10h] BYREF
  const wchar_t *v42; // [rsp+160h] [rbp-8h] BYREF
  __int64 v43; // [rsp+168h] [rbp+0h] BYREF
  int v44; // [rsp+198h] [rbp+30h] BYREF

  v5 = *((_QWORD *)this + 34);
  v10 = *(_DWORD *)(v5 + 72);
  if ( v10 < 0 && (v11 = (int *)(v5 + 80), v10 == v11[2]) && v11 )
  {
    wil::ActivityBase<TaskFlowDataEngineTelemetry,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((__int64)this);
    v13 = CortanaProactiveLogging::Provider(v12);
    if ( *(_DWORD *)v13 > 5u )
    {
      v31 = v11[4];
      v35 = (const WCHAR *)*((_QWORD *)v11 + 15);
      v36 = (const wchar_t *)*((_QWORD *)v11 + 14);
      v32 = v11[26];
      v14 = *((_QWORD *)this + 34);
      v37 = (const WCHAR *)*((_QWORD *)v11 + 12);
      v38 = (const wchar_t *)*((_QWORD *)v11 + 11);
      v22 = v11[20];
      v39 = (const wchar_t *)*((_QWORD *)v11 + 9);
      v23 = v11[8];
      v40 = (const WCHAR *)*((_QWORD *)v11 + 3);
      v24 = *v11;
      v41 = (const wchar_t *)*((_QWORD *)v11 + 16);
      v25 = v11[16];
      v42 = (const wchar_t *)*((_QWORD *)v11 + 7);
      v26 = v11[2];
      v43 = 0x1000000LL;
      v33 = 0x1000000LL;
      v44 = a5;
      v34 = (const wchar_t *)*((_QWORD *)v11 + 6);
      v15 = v11[17];
      v27 = a4;
      v28 = a3;
      v29 = a2;
      v30 = v15;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        (__int64)v13,
        byte_180848D02,
        (const GUID *)(v14 + 8),
        (__int64)v13,
        (__int64)&v33,
        (__int64)&v43,
        (__int64)&v26,
        &v42,
        (__int64)&v25,
        &v41,
        (__int64)&v24,
        &v40,
        (__int64)&v23,
        &v39,
        (__int64)&v22,
        &v38,
        &v37,
        (__int64)&v32,
        &v36,
        &v35,
        (__int64)&v31,
        (__int64)&v30,
        &v34,
        (__int64)&v29,
        (__int64)&v28,
        (__int64)&v27,
        (__int64)&v44);
    }
  }
  else
  {
    wil::ActivityBase<TaskFlowDataEngineTelemetry,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((__int64)this);
    v17 = CortanaProactiveLogging::Provider(v16);
    if ( *(_DWORD *)v17 > 5u )
    {
      v44 = a5;
      v26 = a4;
      v25 = a3;
      v24 = a2;
      CurrentThreadId = GetCurrentThreadId();
      v19 = *((_QWORD *)this + 34);
      v23 = CurrentThreadId;
      v20 = *(_DWORD *)(v19 + 72);
      v33 = 0x1000000LL;
      v22 = v20;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        (__int64)v17,
        byte_180848E85,
        (const GUID *)(v19 + 8),
        v21,
        (__int64)&v33,
        (__int64)&v22,
        (__int64)&v23,
        (__int64)&v24,
        (__int64)&v25,
        (__int64)&v26,
        (__int64)&v44);
    }
  }
  wil::ActivityBase<TaskbarLogging,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>::IgnoreCurrentThread((__int64)this);
}
