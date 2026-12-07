/*
 * XREFs of ?Stop@InvokeAutoplayHandler@AutoplayUITelemetry@@QEAAXPEBGJ_N1@Z
 * Callers:
 *     ?_InvokeAndClose@CAutoplayDialog@@AEAA_JG@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U1@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U3@U2@U?$_tlgWrapSz@G@@U2@U3@U2@U3@U4@U2@U3@U4@U4@U2@U?$_tlgWrapperByVal@$00@@U5@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@3AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@D@@454AEBU?$_tlgWrapSz@G@@4545645664AEBU?$_tlgWrapperByVal@$00@@7@Z
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U2@U?$_tlgWrapSz@G@@U2@U?$_tlgWrapperByVal@$00@@U4@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@4AEBU?$_tlgWrapSz@G@@4AEBU?$_tlgWrapperByVal@$00@@6@Z
 *     ?IgnoreCurrentThread@?$ActivityBase@VWindowManagementLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ
 *     ?Provider@AutoplayUILogging@@SAPEBU_tlgProvider_t@@XZ
 *     ?zInternalStop@?$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04$0CAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ
 *     _tlgKeywordOn
 */

void __fastcall AutoplayUITelemetry::InvokeAutoplayHandler::Stop(
        AutoplayUITelemetry::InvokeAutoplayHandler *this,
        const unsigned __int16 *a2,
        int a3,
        char a4,
        bool a5)
{
  __int64 v5; // rdi
  int v10; // eax
  int *v11; // rdi
  __int64 v12; // rcx
  const struct _tlgProvider_t *v13; // rax
  __int64 v14; // r8
  __int64 v15; // r9
  __int64 v16; // r8
  __int64 v17; // rcx
  const struct _tlgProvider_t *v18; // rax
  __int64 v19; // rdi
  DWORD CurrentThreadId; // eax
  __int64 v21; // r8
  __int64 v22; // r9
  _BYTE v23[4]; // [rsp+C0h] [rbp-80h] BYREF
  int v24; // [rsp+C4h] [rbp-7Ch] BYREF
  DWORD v25; // [rsp+C8h] [rbp-78h] BYREF
  int v26; // [rsp+CCh] [rbp-74h] BYREF
  int v27; // [rsp+D0h] [rbp-70h] BYREF
  int v28; // [rsp+D4h] [rbp-6Ch] BYREF
  int v29; // [rsp+D8h] [rbp-68h] BYREF
  int v30; // [rsp+DCh] [rbp-64h] BYREF
  __int64 v31; // [rsp+E0h] [rbp-60h] BYREF
  const WCHAR *v32; // [rsp+E8h] [rbp-58h] BYREF
  const WCHAR *v33; // [rsp+F0h] [rbp-50h] BYREF
  const WCHAR *v34; // [rsp+F8h] [rbp-48h] BYREF
  const CHAR *v35; // [rsp+100h] [rbp-40h] BYREF
  const WCHAR *v36; // [rsp+108h] [rbp-38h] BYREF
  const CHAR *v37; // [rsp+110h] [rbp-30h] BYREF
  const CHAR *v38; // [rsp+118h] [rbp-28h] BYREF
  const WCHAR *v39; // [rsp+120h] [rbp-20h] BYREF
  const CHAR *v40; // [rsp+128h] [rbp-18h] BYREF
  const CHAR *v41; // [rsp+130h] [rbp-10h] BYREF
  bool v42; // [rsp+160h] [rbp+20h] BYREF

  v5 = *((_QWORD *)this + 34);
  v10 = *(_DWORD *)(v5 + 72);
  if ( v10 < 0 && (v11 = (int *)(v5 + 80), v10 == v11[2]) && v11 )
  {
    wil::ActivityBase<DefaultAssocLogging,1,70368744177664,5,33554432,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((__int64)this);
    v13 = AutoplayUILogging::Provider(v12);
    if ( *(_DWORD *)v13 > 5u && tlgKeywordOn((__int64)v13, 0x400000000000LL, v14, v13) )
    {
      v34 = (const WCHAR *)*((_QWORD *)v11 + 15);
      v35 = (const CHAR *)*((_QWORD *)v11 + 14);
      v28 = v11[26];
      v16 = *((_QWORD *)this + 34);
      v36 = (const WCHAR *)*((_QWORD *)v11 + 12);
      v37 = (const CHAR *)*((_QWORD *)v11 + 11);
      v29 = v11[20];
      v38 = (const CHAR *)*((_QWORD *)v11 + 9);
      v30 = v11[8];
      v39 = (const WCHAR *)*((_QWORD *)v11 + 3);
      v24 = *v11;
      v40 = (const CHAR *)*((_QWORD *)v11 + 16);
      v25 = v11[16];
      v41 = (const CHAR *)*((_QWORD *)v11 + 7);
      v26 = v11[2];
      v42 = a5;
      v23[0] = a4;
      v27 = a3;
      v33 = a2;
      v31 = 0x1000000LL;
      v32 = 0LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>>(
        v15,
        byte_18046C8E1,
        (const GUID *)(v16 + 8),
        v15,
        (__int64)&v32,
        (__int64)&v31,
        (__int64)&v26,
        &v41,
        (__int64)&v25,
        &v40,
        (__int64)&v24,
        &v39,
        (__int64)&v30,
        &v38,
        (__int64)&v29,
        &v37,
        &v36,
        (__int64)&v28,
        &v35,
        &v34,
        &v33,
        (__int64)&v27,
        (__int64)v23,
        (__int64)&v42);
    }
  }
  else
  {
    wil::ActivityBase<DefaultAssocLogging,1,70368744177664,5,33554432,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((__int64)this);
    v18 = AutoplayUILogging::Provider(v17);
    v19 = (__int64)v18;
    if ( *(_DWORD *)v18 > 5u && tlgKeywordOn((__int64)v18, 0x400000000000LL) )
    {
      v42 = a5;
      v23[0] = a4;
      v26 = a3;
      v32 = a2;
      CurrentThreadId = GetCurrentThreadId();
      v21 = *((_QWORD *)this + 34);
      v25 = CurrentThreadId;
      v24 = *(_DWORD *)(v21 + 72);
      v31 = 0LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>>(
        v19,
        byte_18046C805,
        (const GUID *)(v21 + 8),
        v22,
        (__int64)&v31,
        (__int64)&v24,
        (__int64)&v25,
        &v32,
        (__int64)&v26,
        (__int64)v23,
        (__int64)&v42);
    }
  }
  wil::ActivityBase<WindowManagementLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::IgnoreCurrentThread((__int64)this);
}
