/*
 * XREFs of ?StopActivity@SoftLandingManagerInitializeActivity@SoftLandingTelemetry@@MEAAXXZ @ 0x18004DDE0
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U1@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U3@U2@U?$_tlgWrapSz@G@@U2@U3@U2@U3@U4@U2@U3@U4@U2@U2@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@3AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@D@@454AEBU?$_tlgWrapSz@G@@45456456445@Z @ 0x180001DF8 (--$Write@U-$_tlgWrapperByVal@$07@@U1@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapSz@D@@U2@U3@U2@U-$_tlgW.c)
 *     ?IgnoreCurrentThread@?$ActivityBase@VWindowManagementLogging@@$00$0CAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x1800149E8 (-IgnoreCurrentThread@-$ActivityBase@VWindowManagementLogging@@$00$0CAAAAAAAAAAA@$04$0BAAAAAA@U_T.c)
 *     ?zInternalStop@?$ActivityBase@VShellExperienceDispatcherLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x180025DD4 (-zInternalStop@-$ActivityBase@VShellExperienceDispatcherLogging@@$0A@$0A@$04$0A@U_TlgReflectorTa.c)
 *     ?Provider@SoftLandingLogging@@SAPEBU_tlgProvider_t@@XZ @ 0x18004E1EC (-Provider@SoftLandingLogging@@SAPEBU_tlgProvider_t@@XZ.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 */

void __fastcall SoftLandingTelemetry::SoftLandingManagerInitializeActivity::StopActivity(
        SoftLandingTelemetry::SoftLandingManagerInitializeActivity *this)
{
  __int64 v1; // rdi
  int v3; // eax
  __int64 v4; // rdi
  const struct _tlgProvider_t *v5; // r9
  const CHAR *v6; // rcx
  __int64 v7; // r8
  const struct _tlgProvider_t *v8; // rdi
  DWORD CurrentThreadId; // eax
  __int64 v10; // r8
  int v11; // ecx
  unsigned int v12; // [rsp+C0h] [rbp-80h] BYREF
  int v13; // [rsp+C4h] [rbp-7Ch] BYREF
  DWORD v14; // [rsp+C8h] [rbp-78h] BYREF
  int v15; // [rsp+CCh] [rbp-74h] BYREF
  int v16; // [rsp+D0h] [rbp-70h] BYREF
  int v17; // [rsp+D4h] [rbp-6Ch] BYREF
  int v18; // [rsp+D8h] [rbp-68h] BYREF
  int v19; // [rsp+DCh] [rbp-64h] BYREF
  __int64 v20; // [rsp+E0h] [rbp-60h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+E8h] [rbp-58h] BYREF
  const CHAR *v22; // [rsp+F8h] [rbp-48h] BYREF
  const WCHAR *v23; // [rsp+100h] [rbp-40h] BYREF
  const CHAR *v24; // [rsp+108h] [rbp-38h] BYREF
  const WCHAR *v25; // [rsp+110h] [rbp-30h] BYREF
  const CHAR *v26; // [rsp+118h] [rbp-28h] BYREF
  const CHAR *v27; // [rsp+120h] [rbp-20h] BYREF
  const WCHAR *v28; // [rsp+128h] [rbp-18h] BYREF
  const CHAR *v29; // [rsp+130h] [rbp-10h] BYREF
  const CHAR *v30; // [rsp+138h] [rbp-8h] BYREF
  unsigned __int16 *UserData; // [rsp+140h] [rbp+0h] BYREF
  int v32; // [rsp+148h] [rbp+8h]
  int v33; // [rsp+14Ch] [rbp+Ch]
  void *v34; // [rsp+150h] [rbp+10h]
  int v35; // [rsp+158h] [rbp+18h]
  int v36; // [rsp+15Ch] [rbp+1Ch]
  __int64 *v37; // [rsp+160h] [rbp+20h]
  __int64 v38; // [rsp+168h] [rbp+28h]
  int *v39; // [rsp+170h] [rbp+30h]
  __int64 v40; // [rsp+178h] [rbp+38h]
  DWORD *v41; // [rsp+180h] [rbp+40h]
  __int64 v42; // [rsp+188h] [rbp+48h]

  v1 = *((_QWORD *)this + 34);
  v3 = *(_DWORD *)(v1 + 72);
  if ( v3 < 0 && (v4 = v1 + 80, v3 == *(_DWORD *)(v4 + 8)) && v4 )
  {
    wil::ActivityBase<ShellExperienceDispatcherLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((__int64)this);
    v5 = SoftLandingLogging::Provider();
    if ( *(_DWORD *)v5 > 5u )
    {
      v6 = *(const CHAR **)(v4 + 48);
      v7 = *((_QWORD *)this + 34);
      v17 = *(_DWORD *)(v4 + 104);
      v25 = *(const WCHAR **)(v4 + 96);
      v26 = *(const CHAR **)(v4 + 88);
      v18 = *(_DWORD *)(v4 + 80);
      v27 = *(const CHAR **)(v4 + 72);
      v19 = *(_DWORD *)(v4 + 32);
      v28 = *(const WCHAR **)(v4 + 24);
      v12 = *(_DWORD *)v4;
      v29 = *(const CHAR **)(v4 + 128);
      v13 = *(_DWORD *)(v4 + 64);
      v30 = *(const CHAR **)(v4 + 56);
      v14 = *(_DWORD *)(v4 + 8);
      v22 = v6;
      v15 = *(_DWORD *)(v4 + 68);
      v16 = *(_DWORD *)(v4 + 16);
      v23 = *(const WCHAR **)(v4 + 120);
      v24 = *(const CHAR **)(v4 + 112);
      *(_QWORD *)&EventDescriptor.Id = 0x1000000LL;
      v20 = 0LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
        (__int64)v5,
        (__int64)&unk_180483FE8,
        v7 + 8,
        (__int64)v5,
        (__int64)&v20,
        (__int64)&EventDescriptor,
        (__int64)&v14,
        &v30,
        (__int64)&v13,
        &v29,
        (__int64)&v12,
        &v28,
        (__int64)&v19,
        &v27,
        (__int64)&v18,
        &v26,
        &v25,
        (__int64)&v17,
        &v24,
        &v23,
        (__int64)&v16,
        (__int64)&v15,
        &v22);
    }
  }
  else
  {
    wil::ActivityBase<ShellExperienceDispatcherLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((__int64)this);
    v8 = SoftLandingLogging::Provider();
    if ( *(_DWORD *)v8 > 5u )
    {
      CurrentThreadId = GetCurrentThreadId();
      v10 = *((_QWORD *)this + 34);
      v14 = CurrentThreadId;
      v42 = 4LL;
      v41 = &v14;
      v11 = *(_DWORD *)(v10 + 72);
      v39 = &v13;
      v37 = &v20;
      *(_DWORD *)&EventDescriptor.Level = 517;
      UserData = (unsigned __int16 *)*((_QWORD *)v8 + 1);
      v13 = v11;
      v20 = 0LL;
      v40 = 4LL;
      v38 = 8LL;
      *(_DWORD *)&EventDescriptor.Id = 184549376;
      EventDescriptor.Keyword = 0LL;
      v32 = *UserData;
      v34 = &unk_180483F8E;
      v33 = 2;
      v35 = 89;
      v36 = 1;
      v12 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
      EventWriteTransfer(
        *((_QWORD *)v8 + 4),
        &EventDescriptor,
        (LPCGUID)(v10 + 8),
        0LL,
        5u,
        (PEVENT_DATA_DESCRIPTOR)&UserData);
    }
  }
  wil::ActivityBase<WindowManagementLogging,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>::IgnoreCurrentThread((__int64)this);
}
