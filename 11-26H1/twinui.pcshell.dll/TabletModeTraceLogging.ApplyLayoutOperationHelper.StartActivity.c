/*
 * XREFs of ?StartActivity@ApplyLayoutOperationHelper@TabletModeTraceLogging@@QEAAXPEAUIAppLayoutOperation@@@Z
 * Callers:
 *     ?ApplyLayoutOperationHelper@TabletModePositioner@@AEAAJPEAUIUnknown@@@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U2@U2@U2@U2@U?$_tlgWrapSz@G@@U2@U2@U2@U2@U3@U2@U2@U2@U2@U2@U2@U2@U2@U3@U2@U2@U2@U2@U3@U2@U2@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@4444AEBU?$_tlgWrapSz@G@@44445444444445444454444@Z
 *     ??1AppLayoutOperationData@TabletModeTraceLogging@@QEAA@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_tlgGuidIsZero@@YA_NAEBU_GUID@@@Z
 *     ?EnsureWatchingCurrentThread@?$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04$0IDAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ
 *     ?GetAppLayoutOperationData@TabletModeTraceLogging@@CAJPEAUIAppLayoutOperation@@PEAUAppLayoutOperationData@1@@Z
 *     ?Provider@WindowManagementLogging@@SAPEBU_tlgProvider_t@@XZ
 *     ?zInternalStart@?$ActivityBase@VWindowManagementLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
void __fastcall TabletModeTraceLogging::ApplyLayoutOperationHelper::StartActivity(
        TabletModeTraceLogging::ApplyLayoutOperationHelper *this,
        struct IAppLayoutOperation *a2)
{
  int AppLayoutOperationData; // eax
  __int64 v4; // rcx
  const struct _tlgProvider_t *v5; // rdi
  __int64 v6; // r8
  const GUID *v7; // rcx
  int v8; // [rsp+110h] [rbp-80h] BYREF
  int v9; // [rsp+114h] [rbp-7Ch] BYREF
  int v10; // [rsp+118h] [rbp-78h] BYREF
  int v11; // [rsp+11Ch] [rbp-74h] BYREF
  int v12; // [rsp+120h] [rbp-70h] BYREF
  int v13; // [rsp+124h] [rbp-6Ch] BYREF
  int v14; // [rsp+128h] [rbp-68h] BYREF
  int v15; // [rsp+12Ch] [rbp-64h] BYREF
  int v16; // [rsp+130h] [rbp-60h] BYREF
  int v17; // [rsp+134h] [rbp-5Ch] BYREF
  int v18; // [rsp+138h] [rbp-58h] BYREF
  int v19; // [rsp+13Ch] [rbp-54h] BYREF
  int v20; // [rsp+140h] [rbp-50h] BYREF
  int v21; // [rsp+144h] [rbp-4Ch] BYREF
  int v22; // [rsp+148h] [rbp-48h] BYREF
  int v23; // [rsp+14Ch] [rbp-44h] BYREF
  int v24; // [rsp+150h] [rbp-40h] BYREF
  int v25; // [rsp+154h] [rbp-3Ch] BYREF
  int v26; // [rsp+158h] [rbp-38h] BYREF
  int v27; // [rsp+15Ch] [rbp-34h] BYREF
  int v28; // [rsp+160h] [rbp-30h] BYREF
  int v29; // [rsp+164h] [rbp-2Ch] BYREF
  int v30; // [rsp+168h] [rbp-28h] BYREF
  int v31; // [rsp+16Ch] [rbp-24h] BYREF
  DWORD CurrentThreadId; // [rsp+170h] [rbp-20h] BYREF
  const WCHAR *v33; // [rsp+178h] [rbp-18h] BYREF
  const WCHAR *v34; // [rsp+180h] [rbp-10h] BYREF
  const WCHAR *v35; // [rsp+188h] [rbp-8h] BYREF
  const WCHAR *v36; // [rsp+190h] [rbp+0h] BYREF
  __int64 v37; // [rsp+198h] [rbp+8h] BYREF
  _DWORD v38[10]; // [rsp+1A0h] [rbp+10h] BYREF
  const WCHAR *v39; // [rsp+1C8h] [rbp+38h]
  __int128 v40; // [rsp+1D0h] [rbp+40h]
  __int64 v41; // [rsp+1E0h] [rbp+50h]
  __int64 v42; // [rsp+1E8h] [rbp+58h]
  __int128 v43; // [rsp+1F0h] [rbp+60h]
  __int64 v44; // [rsp+200h] [rbp+70h]
  __int64 v45; // [rsp+208h] [rbp+78h]
  __int64 v46; // [rsp+210h] [rbp+80h]
  int v47; // [rsp+218h] [rbp+88h]
  int v48; // [rsp+21Ch] [rbp+8Ch]
  int v49; // [rsp+220h] [rbp+90h]
  int v50; // [rsp+224h] [rbp+94h]
  __int128 v51; // [rsp+240h] [rbp+B0h]
  __int64 v52; // [rsp+250h] [rbp+C0h]
  __int64 v53; // [rsp+258h] [rbp+C8h]
  __int64 v54; // [rsp+260h] [rbp+D0h]
  const WCHAR *v55; // [rsp+268h] [rbp+D8h]
  __int128 v56; // [rsp+270h] [rbp+E0h]
  __int64 v57; // [rsp+280h] [rbp+F0h]
  __int64 v58; // [rsp+288h] [rbp+F8h]
  wil::details::in1diag3 *retaddr; // [rsp+2B8h] [rbp+128h]

  v39 = 0LL;
  v40 = 0LL;
  v41 = 0LL;
  v42 = 0LL;
  v43 = 0LL;
  v44 = 0LL;
  v45 = 0LL;
  v46 = 0LL;
  v51 = 0LL;
  v52 = 0LL;
  v53 = 0LL;
  v54 = 0LL;
  v55 = 0LL;
  v56 = 0LL;
  v57 = 0LL;
  v58 = 0LL;
  AppLayoutOperationData = TabletModeTraceLogging::GetAppLayoutOperationData(
                             a2,
                             (struct TabletModeTraceLogging::AppLayoutOperationData *)v38);
  if ( AppLayoutOperationData >= 0 )
  {
    wil::ActivityBase<WindowManagementLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStart((__int64)this);
    v5 = WindowManagementLogging::Provider(v4);
    if ( *(_DWORD *)v5 > 5u )
    {
      v8 = HIDWORD(v58);
      v9 = v58;
      v10 = HIDWORD(v57);
      v11 = v57;
      v33 = v55;
      v12 = HIDWORD(v54);
      v13 = v54;
      v14 = HIDWORD(v53);
      v15 = v53;
      v34 = (const WCHAR *)v51;
      v16 = v50;
      v17 = v49;
      v18 = v48;
      v19 = v47;
      v20 = HIDWORD(v46);
      v21 = v46;
      v22 = HIDWORD(v45);
      v23 = v45;
      v35 = (const WCHAR *)v43;
      v24 = HIDWORD(v42);
      v25 = v42;
      v26 = HIDWORD(v41);
      v27 = v41;
      v36 = v39;
      v28 = v38[3];
      v29 = v38[2];
      v30 = v38[1];
      v31 = v38[0];
      CurrentThreadId = GetCurrentThreadId();
      v37 = 0LL;
      v6 = *((_QWORD *)this + 34);
      if ( !*(_BYTE *)(v6 + 4) || _tlgGuidIsZero((const struct _GUID *)(v6 + 24)) )
      {
        v7 = 0LL;
      }
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        (__int64)v5,
        byte_180866BA8,
        (const GUID *)(v6 + 8),
        v7,
        (__int64)&v37,
        (__int64)&CurrentThreadId,
        (__int64)&v31,
        (__int64)&v30,
        (__int64)&v29,
        (__int64)&v28,
        &v36,
        (__int64)&v27,
        (__int64)&v26,
        (__int64)&v25,
        (__int64)&v24,
        &v35,
        (__int64)&v23,
        (__int64)&v22,
        (__int64)&v21,
        (__int64)&v20,
        (__int64)&v19,
        (__int64)&v18,
        (__int64)&v17,
        (__int64)&v16,
        &v34,
        (__int64)&v15,
        (__int64)&v14,
        (__int64)&v13,
        (__int64)&v12,
        &v33,
        (__int64)&v11,
        (__int64)&v10,
        (__int64)&v9,
        (__int64)&v8);
    }
    wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,2197815296,_TlgReflectorTag_Param0IsProviderType>::EnsureWatchingCurrentThread((__int64)this);
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      216LL,
      (__int64)"pcshell\\twinui\\tabletmode\\lib\\Telemetry.h",
      (const char *)(unsigned int)AppLayoutOperationData);
  }
  TabletModeTraceLogging::AppLayoutOperationData::~AppLayoutOperationData((TabletModeTraceLogging::AppLayoutOperationData *)v38);
}
