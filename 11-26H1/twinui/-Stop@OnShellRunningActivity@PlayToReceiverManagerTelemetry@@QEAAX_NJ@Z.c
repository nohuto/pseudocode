/*
 * XREFs of ?Stop@OnShellRunningActivity@PlayToReceiverManagerTelemetry@@QEAAX_NJ@Z @ 0x1800FAF8C
 * Callers:
 *     ?_OnShellRunning@CPlayToReceiverManager@@AEAAJAEBV?$ComPtr@UIWeakReference@@@WRL@Microsoft@@@Z @ 0x1802C6670 (-_OnShellRunning@CPlayToReceiverManager@@AEAAJAEBV-$ComPtr@UIWeakReference@@@WRL@Microsoft@@@Z.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U1@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U3@U2@U?$_tlgWrapSz@G@@U2@U3@U2@U3@U4@U2@U3@U4@U2@U2@U3@U?$_tlgWrapperByVal@$00@@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@3AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@D@@454AEBU?$_tlgWrapSz@G@@45456456445AEBU?$_tlgWrapperByVal@$00@@4@Z @ 0x180006DEC (--$Write@U-$_tlgWrapperByVal@$07@@U1@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapSz@D@@U2@U_ea_180006DEC.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U2@U?$_tlgWrapperByVal@$00@@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@4AEBU?$_tlgWrapperByVal@$00@@4@Z @ 0x1800156F8 (--$Write@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperByVal@$03@@U2@U-$_tlgWrapperByVal@$00@@U2@@-$_tl.c)
 *     ?zInternalStop@?$ActivityBase@VPlayToReceiverManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x180028AC8 (-zInternalStop@-$ActivityBase@VPlayToReceiverManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Pa.c)
 *     ?Provider@PlayToReceiverManagerLogging@@SAPEBU_tlgProvider_t@@XZ @ 0x180077340 (-Provider@PlayToReceiverManagerLogging@@SAPEBU_tlgProvider_t@@XZ.c)
 */

void __fastcall PlayToReceiverManagerTelemetry::OnShellRunningActivity::Stop(
        PlayToReceiverManagerTelemetry::OnShellRunningActivity *this,
        char a2,
        int a3)
{
  __int64 v3; // rdi
  int v7; // eax
  int *v8; // rdi
  __int64 v9; // rcx
  const struct _tlgProvider_t *v10; // r9
  const CHAR *v11; // rcx
  __int64 v12; // r8
  const WCHAR *v13; // rcx
  __int64 v14; // rcx
  const struct _tlgProvider_t *v15; // rdi
  DWORD CurrentThreadId; // eax
  __int64 v17; // r8
  __int64 v18; // r9
  int v19; // [rsp+D0h] [rbp-80h] BYREF
  DWORD v20; // [rsp+D4h] [rbp-7Ch] BYREF
  int v21; // [rsp+D8h] [rbp-78h] BYREF
  int v22; // [rsp+DCh] [rbp-74h] BYREF
  int v23; // [rsp+E0h] [rbp-70h] BYREF
  int v24; // [rsp+E4h] [rbp-6Ch] BYREF
  int v25; // [rsp+E8h] [rbp-68h] BYREF
  int v26; // [rsp+ECh] [rbp-64h] BYREF
  __int64 v27; // [rsp+F0h] [rbp-60h] BYREF
  const CHAR *v28; // [rsp+F8h] [rbp-58h] BYREF
  const WCHAR *v29; // [rsp+100h] [rbp-50h] BYREF
  const CHAR *v30; // [rsp+108h] [rbp-48h] BYREF
  const WCHAR *v31; // [rsp+110h] [rbp-40h] BYREF
  const CHAR *v32; // [rsp+118h] [rbp-38h] BYREF
  const CHAR *v33; // [rsp+120h] [rbp-30h] BYREF
  const WCHAR *v34; // [rsp+128h] [rbp-28h] BYREF
  const CHAR *v35; // [rsp+130h] [rbp-20h] BYREF
  const CHAR *v36; // [rsp+138h] [rbp-18h] BYREF
  __int64 v37; // [rsp+140h] [rbp-10h] BYREF
  char v38; // [rsp+170h] [rbp+20h] BYREF
  int v39; // [rsp+188h] [rbp+38h] BYREF

  v3 = *((_QWORD *)this + 34);
  v7 = *(_DWORD *)(v3 + 72);
  if ( v7 < 0 && (v8 = (int *)(v3 + 80), v7 == v8[2]) && v8 )
  {
    wil::ActivityBase<PlayToReceiverManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((__int64)this);
    v10 = PlayToReceiverManagerLogging::Provider(v9);
    if ( *(_DWORD *)v10 > 5u )
    {
      v30 = (const CHAR *)*((_QWORD *)v8 + 14);
      v11 = (const CHAR *)*((_QWORD *)v8 + 6);
      v23 = v8[26];
      v31 = (const WCHAR *)*((_QWORD *)v8 + 12);
      v12 = *((_QWORD *)this + 34);
      v32 = (const CHAR *)*((_QWORD *)v8 + 11);
      v24 = v8[20];
      v33 = (const CHAR *)*((_QWORD *)v8 + 9);
      v25 = v8[8];
      v34 = (const WCHAR *)*((_QWORD *)v8 + 3);
      v26 = *v8;
      v35 = (const CHAR *)*((_QWORD *)v8 + 16);
      v19 = v8[16];
      v36 = (const CHAR *)*((_QWORD *)v8 + 7);
      v20 = v8[2];
      v28 = v11;
      v21 = v8[17];
      v22 = v8[4];
      v13 = (const WCHAR *)*((_QWORD *)v8 + 15);
      v39 = a3;
      v38 = a2;
      v29 = v13;
      v37 = 0x1000000LL;
      v27 = 0LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>>(
        (__int64)v10,
        (__int64)&unk_18047F249,
        v12 + 8,
        (__int64)v10,
        (__int64)&v27,
        (__int64)&v37,
        (__int64)&v20,
        &v36,
        (__int64)&v19,
        &v35,
        (__int64)&v26,
        &v34,
        (__int64)&v25,
        &v33,
        (__int64)&v24,
        &v32,
        &v31,
        (__int64)&v23,
        &v30,
        &v29,
        (__int64)&v22,
        (__int64)&v21,
        &v28,
        (__int64)&v38,
        (__int64)&v39);
    }
  }
  else
  {
    wil::ActivityBase<PlayToReceiverManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((__int64)this);
    v15 = PlayToReceiverManagerLogging::Provider(v14);
    if ( *(_DWORD *)v15 > 5u )
    {
      v39 = a3;
      v38 = a2;
      CurrentThreadId = GetCurrentThreadId();
      v17 = *((_QWORD *)this + 34);
      v20 = CurrentThreadId;
      v19 = *(_DWORD *)(v17 + 72);
      v27 = 0LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>>(
        (__int64)v15,
        (__int64)&unk_18047EDA5,
        v17 + 8,
        v18,
        (__int64)&v27,
        (__int64)&v19,
        (__int64)&v20,
        (__int64)&v38,
        (__int64)&v39);
    }
  }
  wil::ActivityBase<WindowManagementLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::IgnoreCurrentThread((__int64)this);
}
