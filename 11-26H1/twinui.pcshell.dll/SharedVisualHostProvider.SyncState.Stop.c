/*
 * XREFs of ?Stop@SyncState@SharedVisualHostProvider@@QEAAXIIPEAUHWND__@@I@Z
 * Callers:
 *     ?SyncState@SharedDesktopBackgroundVisualHost@@AEAAXW4BackgroundVisualStateRequest@implementation@Themes@UI@Internal@Windows@winrt@@W4DesktopVisualStartHint@Shell@5WindowsUdk@8@@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U1@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U3@U2@U?$_tlgWrapSz@G@@U2@U3@U2@U3@U4@U2@U3@U4@U2@U2@U1@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@3AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@D@@454AEBU?$_tlgWrapSz@G@@454564564434@Z
 *     ?IgnoreCurrentThread@?$ActivityBase@VTaskbarLogging@@$00$0CAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ
 *     ?Provider@SharedVisualHostProvider@@SAPEBU_tlgProvider_t@@XZ
 *     ?zInternalStop@?$ActivityBase@VTaskFlowDataEngineTelemetry@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EventWriteTransfer
 */

void __fastcall SharedVisualHostProvider::SyncState::Stop(
        SharedVisualHostProvider::SyncState *this,
        int a2,
        int a3,
        __int64 a4,
        unsigned int a5)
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
  int v21; // [rsp+C8h] [rbp-80h] BYREF
  DWORD v22; // [rsp+CCh] [rbp-7Ch] BYREF
  int v23; // [rsp+D0h] [rbp-78h] BYREF
  int v24; // [rsp+D4h] [rbp-74h] BYREF
  unsigned int v25; // [rsp+D8h] [rbp-70h] BYREF
  unsigned int v26; // [rsp+DCh] [rbp-6Ch] BYREF
  int v27; // [rsp+E0h] [rbp-68h] BYREF
  int v28; // [rsp+E4h] [rbp-64h] BYREF
  int v29; // [rsp+E8h] [rbp-60h] BYREF
  __int64 v30; // [rsp+F0h] [rbp-58h] BYREF
  __int64 v31; // [rsp+F8h] [rbp-50h] BYREF
  HWND v32; // [rsp+100h] [rbp-48h] BYREF
  const WCHAR *v33; // [rsp+108h] [rbp-40h] BYREF
  const wchar_t *v34; // [rsp+110h] [rbp-38h] BYREF
  const WCHAR *v35; // [rsp+118h] [rbp-30h] BYREF
  const wchar_t *v36; // [rsp+120h] [rbp-28h] BYREF
  const wchar_t *v37; // [rsp+128h] [rbp-20h] BYREF
  const WCHAR *v38; // [rsp+130h] [rbp-18h] BYREF
  const wchar_t *v39; // [rsp+138h] [rbp-10h] BYREF
  const wchar_t *v40; // [rsp+140h] [rbp-8h] BYREF
  _EVENT_DATA_DESCRIPTOR v41; // [rsp+148h] [rbp+0h] BYREF
  __int64 *v42; // [rsp+168h] [rbp+20h]
  __int64 v43; // [rsp+170h] [rbp+28h]
  int *v44; // [rsp+178h] [rbp+30h]
  __int64 v45; // [rsp+180h] [rbp+38h]
  DWORD *v46; // [rsp+188h] [rbp+40h]
  __int64 v47; // [rsp+190h] [rbp+48h]
  int *v48; // [rsp+198h] [rbp+50h]
  __int64 v49; // [rsp+1A0h] [rbp+58h]
  int *v50; // [rsp+1A8h] [rbp+60h]
  __int64 v51; // [rsp+1B0h] [rbp+68h]
  __int64 *v52; // [rsp+1B8h] [rbp+70h]
  __int64 v53; // [rsp+1C0h] [rbp+78h]
  unsigned int *v54; // [rsp+1C8h] [rbp+80h]
  __int64 v55; // [rsp+1D0h] [rbp+88h]

  v5 = *((_QWORD *)this + 34);
  v10 = *(_DWORD *)(v5 + 72);
  if ( v10 < 0 && (v11 = (int *)(v5 + 80), v10 == v11[2]) && v11 )
  {
    wil::ActivityBase<TaskFlowDataEngineTelemetry,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((__int64)this);
    v13 = SharedVisualHostProvider::Provider(v12);
    if ( *(_DWORD *)v13 > 5u && tlgKeywordOn((__int64)v13, 0x400000000000LL) )
    {
      v33 = (const WCHAR *)*((_QWORD *)v11 + 15);
      v34 = (const wchar_t *)*((_QWORD *)v11 + 14);
      v29 = v11[26];
      v35 = (const WCHAR *)*((_QWORD *)v11 + 12);
      v15 = *((_QWORD *)this + 34);
      v36 = (const wchar_t *)*((_QWORD *)v11 + 11);
      v21 = v11[20];
      v37 = (const wchar_t *)*((_QWORD *)v11 + 9);
      v22 = v11[8];
      v38 = (const WCHAR *)*((_QWORD *)v11 + 3);
      v23 = *v11;
      v39 = (const wchar_t *)*((_QWORD *)v11 + 16);
      v24 = v11[16];
      v40 = (const wchar_t *)*((_QWORD *)v11 + 7);
      v25 = v11[2];
      v30 = 0x1000000LL;
      v31 = 0x1000000LL;
      v26 = a5;
      v32 = (HWND)a4;
      v27 = a3;
      v28 = a2;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>>(
        v14,
        byte_18087856F,
        (const GUID *)(v15 + 8),
        v14,
        (__int64)&v31,
        (__int64)&v30,
        (__int64)&v25,
        &v40,
        (__int64)&v24,
        &v39,
        (__int64)&v23,
        &v38,
        (__int64)&v22,
        &v37,
        (__int64)&v21,
        &v36,
        &v35,
        (__int64)&v29,
        &v34,
        &v33,
        (__int64)&v28,
        (__int64)&v27,
        (__int64)&v32,
        (__int64)&v26);
    }
  }
  else
  {
    wil::ActivityBase<TaskFlowDataEngineTelemetry,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((__int64)this);
    v17 = SharedVisualHostProvider::Provider(v16);
    v18 = (__int64)v17;
    if ( *(_DWORD *)v17 > 5u && tlgKeywordOn((__int64)v17, 0x400000000000LL) )
    {
      v25 = a5;
      v31 = a4;
      v24 = a3;
      v23 = a2;
      CurrentThreadId = GetCurrentThreadId();
      v20 = *((_QWORD *)this + 34);
      v22 = CurrentThreadId;
      v55 = 4LL;
      v53 = 8LL;
      v21 = *(_DWORD *)(v20 + 72);
      v30 = 0x1000000LL;
      v54 = &v25;
      v52 = &v31;
      v50 = &v24;
      v48 = &v23;
      v46 = &v22;
      v44 = &v21;
      v42 = &v30;
      v51 = 4LL;
      v49 = 4LL;
      v47 = 4LL;
      v45 = 4LL;
      v43 = 8LL;
      tlgWriteTransfer_EventWriteTransfer(v18, byte_180877C94, (const GUID *)(v20 + 8), 0LL, 9u, &v41);
    }
  }
  wil::ActivityBase<TaskbarLogging,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>::IgnoreCurrentThread((__int64)this);
}
