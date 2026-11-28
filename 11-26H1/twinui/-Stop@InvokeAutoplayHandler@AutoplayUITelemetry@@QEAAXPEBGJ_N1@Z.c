/*
 * XREFs of ?Stop@InvokeAutoplayHandler@AutoplayUITelemetry@@QEAAXPEBGJ_N1@Z @ 0x180166FF0
 * Callers:
 *     ?_InvokeAndClose@CAutoplayDialog@@AEAA_JG@Z @ 0x180168958 (-_InvokeAndClose@CAutoplayDialog@@AEAA_JG@Z.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U1@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U3@U2@U?$_tlgWrapSz@G@@U2@U3@U2@U3@U4@U2@U3@U4@U4@U2@U?$_tlgWrapperByVal@$00@@U5@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@3AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@D@@454AEBU?$_tlgWrapSz@G@@4545645664AEBU?$_tlgWrapperByVal@$00@@7@Z @ 0x1800027AC (--$Write@U-$_tlgWrapperByVal@$07@@U1@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapSz@D@@U2@U_ea_1800027AC.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U2@U?$_tlgWrapSz@G@@U2@U?$_tlgWrapperByVal@$00@@U4@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@4AEBU?$_tlgWrapSz@G@@4AEBU?$_tlgWrapperByVal@$00@@6@Z @ 0x1800030BC (--$Write@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperByVal@$03@@U2@U-$_tlgWrapSz@G@@U2@U-$_tlgWrapper.c)
 *     _tlgKeywordOn @ 0x180040BC4 (_tlgKeywordOn.c)
 *     ?Provider@AutoplayUILogging@@SAPEBU_tlgProvider_t@@XZ @ 0x1800C5710 (-Provider@AutoplayUILogging@@SAPEBU_tlgProvider_t@@XZ.c)
 *     ?zInternalStop@?$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04$0CAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x180169FB0 (-zInternalStop@-$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04$0CAAAAAA@U_TlgReflecto.c)
 */

void __fastcall AutoplayUITelemetry::InvokeAutoplayHandler::Stop(
        AutoplayUITelemetry::InvokeAutoplayHandler *this,
        const WCHAR *a2,
        int a3,
        char a4,
        bool a5)
{
  __int64 v5; // rdi
  int v10; // eax
  int *v11; // rdi
  __int64 v12; // rcx
  const struct _tlgProvider_t *v13; // rax
  __int64 v14; // r9
  __int64 v15; // r8
  __int64 v16; // rcx
  const struct _tlgProvider_t *v17; // rax
  __int64 v18; // rdi
  DWORD CurrentThreadId; // eax
  __int64 v20; // r8
  __int64 v21; // r9
  _BYTE v22[4]; // [rsp+C0h] [rbp-80h] BYREF
  int v23; // [rsp+C4h] [rbp-7Ch] BYREF
  DWORD v24; // [rsp+C8h] [rbp-78h] BYREF
  int v25; // [rsp+CCh] [rbp-74h] BYREF
  int v26; // [rsp+D0h] [rbp-70h] BYREF
  int v27; // [rsp+D4h] [rbp-6Ch] BYREF
  int v28; // [rsp+D8h] [rbp-68h] BYREF
  int v29; // [rsp+DCh] [rbp-64h] BYREF
  __int64 v30; // [rsp+E0h] [rbp-60h] BYREF
  const WCHAR *v31; // [rsp+E8h] [rbp-58h] BYREF
  const WCHAR *v32; // [rsp+F0h] [rbp-50h] BYREF
  const WCHAR *v33; // [rsp+F8h] [rbp-48h] BYREF
  const CHAR *v34; // [rsp+100h] [rbp-40h] BYREF
  const WCHAR *v35; // [rsp+108h] [rbp-38h] BYREF
  const CHAR *v36; // [rsp+110h] [rbp-30h] BYREF
  const CHAR *v37; // [rsp+118h] [rbp-28h] BYREF
  const WCHAR *v38; // [rsp+120h] [rbp-20h] BYREF
  const CHAR *v39; // [rsp+128h] [rbp-18h] BYREF
  const CHAR *v40; // [rsp+130h] [rbp-10h] BYREF
  bool v41; // [rsp+160h] [rbp+20h] BYREF

  v5 = *((_QWORD *)this + 34);
  v10 = *(_DWORD *)(v5 + 72);
  if ( v10 < 0 && (v11 = (int *)(v5 + 80), v10 == v11[2]) && v11 )
  {
    wil::ActivityBase<DefaultAssocLogging,1,70368744177664,5,33554432,_TlgReflectorTag_Param0IsProviderType>::zInternalStop();
    v13 = AutoplayUILogging::Provider(v12);
    if ( *(_DWORD *)v13 > 5u && tlgKeywordOn((__int64)v13, 0x400000000000LL) )
    {
      v33 = (const WCHAR *)*((_QWORD *)v11 + 15);
      v34 = (const CHAR *)*((_QWORD *)v11 + 14);
      v27 = v11[26];
      v15 = *((_QWORD *)this + 34);
      v35 = (const WCHAR *)*((_QWORD *)v11 + 12);
      v36 = (const CHAR *)*((_QWORD *)v11 + 11);
      v28 = v11[20];
      v37 = (const CHAR *)*((_QWORD *)v11 + 9);
      v29 = v11[8];
      v38 = (const WCHAR *)*((_QWORD *)v11 + 3);
      v23 = *v11;
      v39 = (const CHAR *)*((_QWORD *)v11 + 16);
      v24 = v11[16];
      v40 = (const CHAR *)*((_QWORD *)v11 + 7);
      v25 = v11[2];
      v41 = a5;
      v22[0] = a4;
      v26 = a3;
      v32 = a2;
      v30 = 0x1000000LL;
      v31 = 0LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>>(
        v14,
        (__int64)&unk_18046C8E1,
        v15 + 8,
        v14,
        (__int64)&v31,
        (__int64)&v30,
        (__int64)&v25,
        &v40,
        (__int64)&v24,
        &v39,
        (__int64)&v23,
        &v38,
        (__int64)&v29,
        &v37,
        (__int64)&v28,
        &v36,
        &v35,
        (__int64)&v27,
        &v34,
        &v33,
        &v32,
        (__int64)&v26,
        (__int64)v22,
        (__int64)&v41);
    }
  }
  else
  {
    wil::ActivityBase<DefaultAssocLogging,1,70368744177664,5,33554432,_TlgReflectorTag_Param0IsProviderType>::zInternalStop();
    v17 = AutoplayUILogging::Provider(v16);
    v18 = (__int64)v17;
    if ( *(_DWORD *)v17 > 5u && tlgKeywordOn((__int64)v17, 0x400000000000LL) )
    {
      v41 = a5;
      v22[0] = a4;
      v25 = a3;
      v31 = a2;
      CurrentThreadId = GetCurrentThreadId();
      v20 = *((_QWORD *)this + 34);
      v24 = CurrentThreadId;
      v23 = *(_DWORD *)(v20 + 72);
      v30 = 0LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>>(
        v18,
        (__int64)&unk_18046C805,
        v20 + 8,
        v21,
        (__int64)&v30,
        (__int64)&v23,
        (__int64)&v24,
        &v31,
        (__int64)&v25,
        (__int64)v22,
        (__int64)&v41);
    }
  }
  wil::ActivityBase<WindowManagementLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::IgnoreCurrentThread((__int64)this);
}
