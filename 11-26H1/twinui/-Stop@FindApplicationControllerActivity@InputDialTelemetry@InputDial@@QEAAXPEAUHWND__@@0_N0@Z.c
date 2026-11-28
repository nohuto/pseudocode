/*
 * XREFs of ?Stop@FindApplicationControllerActivity@InputDialTelemetry@InputDial@@QEAAXPEAUHWND__@@0_N0@Z @ 0x1800759B8
 * Callers:
 *     _lambda_0676b7c7619c529295674955ce9b6082_::operator() @ 0x180075568 (_lambda_0676b7c7619c529295674955ce9b6082_--operator().c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U2@U1@U1@U?$_tlgWrapperByVal@$00@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@433AEBU?$_tlgWrapperByVal@$00@@3@Z @ 0x1800011DC (--$Write@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperByVal@$03@@U2@U1@U1@U-$_tlgWrapperByVal@$00@@U1@.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U1@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U3@U2@U?$_tlgWrapSz@G@@U2@U3@U2@U3@U4@U2@U3@U4@U2@U2@U3@U1@U1@U?$_tlgWrapperByVal@$00@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@3AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@D@@454AEBU?$_tlgWrapSz@G@@4545645644533AEBU?$_tlgWrapperByVal@$00@@3@Z @ 0x180005048 (--$Write@U-$_tlgWrapperByVal@$07@@U1@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapSz@D@@U2@U_ea_180005048.c)
 *     ?Provider@InputDialTelemetry@InputDial@@SAPEBU_tlgProvider_t@@XZ @ 0x180076AF0 (-Provider@InputDialTelemetry@InputDial@@SAPEBU_tlgProvider_t@@XZ.c)
 *     ?zInternalStop@?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x180076BDC (-zInternalStop@-$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04$0A@U_TlgReflectorTag_Par.c)
 */

void __fastcall InputDial::InputDialTelemetry::FindApplicationControllerActivity::Stop(
        InputDial::InputDialTelemetry::FindApplicationControllerActivity *this,
        const CHAR *a2,
        __int64 a3,
        char a4,
        HWND a5)
{
  __int64 v5; // rdi
  int v10; // eax
  int *v11; // rdi
  const struct _tlgProvider_t *v12; // rax
  __int64 v13; // r8
  int v14; // ecx
  const struct _tlgProvider_t *v15; // rdi
  DWORD CurrentThreadId; // eax
  __int64 v17; // r8
  __int64 v18; // r9
  int v19; // [rsp+E8h] [rbp-80h] BYREF
  DWORD v20; // [rsp+ECh] [rbp-7Ch] BYREF
  int v21; // [rsp+F0h] [rbp-78h] BYREF
  int v22; // [rsp+F4h] [rbp-74h] BYREF
  int v23; // [rsp+F8h] [rbp-70h] BYREF
  int v24; // [rsp+FCh] [rbp-6Ch] BYREF
  int v25; // [rsp+100h] [rbp-68h] BYREF
  int v26; // [rsp+104h] [rbp-64h] BYREF
  const CHAR *v27; // [rsp+108h] [rbp-60h] BYREF
  const CHAR *v28; // [rsp+110h] [rbp-58h] BYREF
  __int64 v29; // [rsp+118h] [rbp-50h] BYREF
  HWND v30; // [rsp+120h] [rbp-48h] BYREF
  HWND v31; // [rsp+128h] [rbp-40h] BYREF
  HWND v32; // [rsp+130h] [rbp-38h] BYREF
  const CHAR *v33; // [rsp+138h] [rbp-30h] BYREF
  const CHAR *v34; // [rsp+140h] [rbp-28h] BYREF
  const WCHAR *v35; // [rsp+148h] [rbp-20h] BYREF
  const CHAR *v36; // [rsp+150h] [rbp-18h] BYREF
  const WCHAR *v37; // [rsp+158h] [rbp-10h] BYREF
  const CHAR *v38; // [rsp+160h] [rbp-8h] BYREF
  const CHAR *v39; // [rsp+168h] [rbp+0h] BYREF
  const WCHAR *v40; // [rsp+170h] [rbp+8h] BYREF
  char v41; // [rsp+198h] [rbp+30h] BYREF

  v5 = *((_QWORD *)this + 34);
  v10 = *(_DWORD *)(v5 + 72);
  if ( v10 < 0 && (v11 = (int *)(v5 + 80), v10 == v11[2]) && v11 )
  {
    wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStop();
    v12 = InputDial::InputDialTelemetry::Provider();
    if ( *(_DWORD *)v12 > 5u )
    {
      v22 = v11[4];
      v35 = (const WCHAR *)*((_QWORD *)v11 + 15);
      v36 = (const CHAR *)*((_QWORD *)v11 + 14);
      v13 = *((_QWORD *)this + 34);
      v23 = v11[26];
      v37 = (const WCHAR *)*((_QWORD *)v11 + 12);
      v38 = (const CHAR *)*((_QWORD *)v11 + 11);
      v24 = v11[20];
      v39 = (const CHAR *)*((_QWORD *)v11 + 9);
      v25 = v11[8];
      v40 = (const WCHAR *)*((_QWORD *)v11 + 3);
      v26 = *v11;
      v27 = (const CHAR *)*((_QWORD *)v11 + 16);
      v19 = v11[16];
      v28 = (const CHAR *)*((_QWORD *)v11 + 7);
      v20 = v11[2];
      v31 = a5;
      v34 = (const CHAR *)*((_QWORD *)v11 + 6);
      v14 = v11[17];
      v41 = a4;
      v32 = (HWND)a3;
      v33 = a2;
      v21 = v14;
      v29 = 0x1000000LL;
      v30 = 0LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<1>,_tlgWrapperByVal<8>>(
        (__int64)v12,
        (__int64)&unk_180475CA7,
        v13 + 8,
        (__int64)v12,
        (__int64)&v30,
        (__int64)&v29,
        (__int64)&v20,
        &v28,
        (__int64)&v19,
        &v27,
        (__int64)&v26,
        &v40,
        (__int64)&v25,
        &v39,
        (__int64)&v24,
        &v38,
        &v37,
        (__int64)&v23,
        &v36,
        &v35,
        (__int64)&v22,
        (__int64)&v21,
        &v34,
        (__int64)&v33,
        (__int64)&v32,
        (__int64)&v41,
        (__int64)&v31);
    }
  }
  else
  {
    wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStop();
    v15 = InputDial::InputDialTelemetry::Provider();
    if ( *(_DWORD *)v15 > 5u )
    {
      v30 = a5;
      v41 = a4;
      v29 = a3;
      v28 = a2;
      CurrentThreadId = GetCurrentThreadId();
      v17 = *((_QWORD *)this + 34);
      v20 = CurrentThreadId;
      v19 = *(_DWORD *)(v17 + 72);
      v27 = 0LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<1>,_tlgWrapperByVal<8>>(
        (__int64)v15,
        (__int64)&unk_180475C10,
        v17 + 8,
        v18,
        (__int64)&v27,
        (__int64)&v19,
        (__int64)&v20,
        (__int64)&v28,
        (__int64)&v29,
        (__int64)&v41,
        (__int64)&v30);
    }
  }
  wil::ActivityBase<WindowManagementLogging,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>::IgnoreCurrentThread((__int64)this);
}
