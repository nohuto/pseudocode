/*
 * XREFs of ?StopActivity@ExtractIconW@IconCacheTelemetry@@MEAAXXZ @ 0x180032650
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U1@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U3@U2@U?$_tlgWrapSz@G@@U2@U3@U2@U3@U4@U2@U3@U4@U2@U2@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@3AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@D@@454AEBU?$_tlgWrapSz@G@@45456456445@Z @ 0x180005500 (--$Write@U-$_tlgWrapperByVal@$07@@U1@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapSz@D@@U2@U_ea_180005500.c)
 *     ?IgnoreCurrentThread@?$ActivityBase@VTaskbarLogging@@$00$0CAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x18000D764 (-IgnoreCurrentThread@-$ActivityBase@VTaskbarLogging@@$00$0CAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflect.c)
 *     ?zInternalStop@?$ActivityBase@VDesktopWallpaperProvider@@$00$0CAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x18000D78C (-zInternalStop@-$ActivityBase@VDesktopWallpaperProvider@@$00$0CAAAAAAAAAAA@$04$0BAAAAAA@U_TlgRef.c)
 *     ?Provider@IconCacheLogging@@SAPEBU_tlgProvider_t@@XZ @ 0x180032AAC (-Provider@IconCacheLogging@@SAPEBU_tlgProvider_t@@XZ.c)
 *     ?get@?$static_lazy@VIconCacheLogging@@@details@wil@@QEAAPEAVIconCacheLogging@@P6AXXZ@Z @ 0x180032ACC (-get@-$static_lazy@VIconCacheLogging@@@details@wil@@QEAAPEAVIconCacheLogging@@P6AXXZ@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

void __fastcall IconCacheTelemetry::ExtractIconW::StopActivity(IconCacheTelemetry::ExtractIconW *this)
{
  __int64 v1; // rdi
  int v3; // eax
  __int64 v4; // rcx
  __int64 v5; // rdi
  DWORD CurrentThreadId; // eax
  __int64 v7; // r8
  const struct _tlgProvider_t *v8; // r9
  __int64 v9; // rcx
  __int64 v10; // r8
  unsigned int v11; // [rsp+C0h] [rbp-80h] BYREF
  int v12; // [rsp+C4h] [rbp-7Ch] BYREF
  DWORD v13; // [rsp+C8h] [rbp-78h] BYREF
  int v14; // [rsp+CCh] [rbp-74h] BYREF
  int v15; // [rsp+D0h] [rbp-70h] BYREF
  int v16; // [rsp+D4h] [rbp-6Ch] BYREF
  int v17; // [rsp+D8h] [rbp-68h] BYREF
  int v18; // [rsp+DCh] [rbp-64h] BYREF
  __int64 v19; // [rsp+E0h] [rbp-60h] BYREF
  __int64 v20; // [rsp+E8h] [rbp-58h] BYREF
  __int64 v21; // [rsp+F0h] [rbp-50h] BYREF
  __int64 v22; // [rsp+F8h] [rbp-48h] BYREF
  __int64 v23; // [rsp+100h] [rbp-40h] BYREF
  __int64 v24; // [rsp+108h] [rbp-38h] BYREF
  __int64 v25; // [rsp+110h] [rbp-30h] BYREF
  __int64 v26; // [rsp+118h] [rbp-28h] BYREF
  __int64 v27; // [rsp+120h] [rbp-20h] BYREF
  __int64 v28; // [rsp+128h] [rbp-18h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+130h] [rbp-10h] BYREF
  unsigned __int16 *UserData; // [rsp+140h] [rbp+0h] BYREF
  int v31; // [rsp+148h] [rbp+8h]
  int v32; // [rsp+14Ch] [rbp+Ch]
  void *v33; // [rsp+150h] [rbp+10h]
  int v34; // [rsp+158h] [rbp+18h]
  int v35; // [rsp+15Ch] [rbp+1Ch]
  __int64 *v36; // [rsp+160h] [rbp+20h]
  __int64 v37; // [rsp+168h] [rbp+28h]
  int *v38; // [rsp+170h] [rbp+30h]
  __int64 v39; // [rsp+178h] [rbp+38h]
  DWORD *v40; // [rsp+180h] [rbp+40h]
  __int64 v41; // [rsp+188h] [rbp+48h]

  v1 = *((_QWORD *)this + 34);
  v3 = *(_DWORD *)(v1 + 72);
  if ( v3 < 0 && v3 == *(_DWORD *)(v1 + 88) && v1 != -80 )
  {
    wil::ActivityBase<DesktopWallpaperProvider,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((__int64)this);
    v8 = IconCacheLogging::Provider();
    if ( *(_DWORD *)v8 > 5u )
    {
      v9 = *(_QWORD *)(v1 + 128);
      v10 = *((_QWORD *)this + 34);
      v16 = *(_DWORD *)(v1 + 184);
      v23 = *(_QWORD *)(v1 + 176);
      v24 = *(_QWORD *)(v1 + 168);
      v17 = *(_DWORD *)(v1 + 160);
      v25 = *(_QWORD *)(v1 + 152);
      v18 = *(_DWORD *)(v1 + 112);
      v26 = *(_QWORD *)(v1 + 104);
      v11 = *(_DWORD *)(v1 + 80);
      v27 = *(_QWORD *)(v1 + 208);
      v12 = *(_DWORD *)(v1 + 144);
      v28 = *(_QWORD *)(v1 + 136);
      v13 = *(_DWORD *)(v1 + 88);
      v20 = v9;
      v14 = *(_DWORD *)(v1 + 148);
      v15 = *(_DWORD *)(v1 + 96);
      v21 = *(_QWORD *)(v1 + 200);
      v22 = *(_QWORD *)(v1 + 192);
      *(_QWORD *)&EventDescriptor.Id = 0x1000000LL;
      v19 = 0LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
        (int)v8,
        (int)&dword_18069C9DD,
        v10 + 8,
        (__int64)v8,
        (__int64)&v19,
        (__int64)&EventDescriptor,
        (__int64)&v13,
        (const char **)&v28,
        (__int64)&v12,
        (const char **)&v27,
        (__int64)&v11,
        (const WCHAR **)&v26,
        (__int64)&v18,
        (const char **)&v25,
        (__int64)&v17,
        (const char **)&v24,
        (const WCHAR **)&v23,
        (__int64)&v16,
        (const char **)&v22,
        (const WCHAR **)&v21,
        (__int64)&v15,
        (__int64)&v14,
        (const char **)&v20);
    }
  }
  else
  {
    wil::ActivityBase<DesktopWallpaperProvider,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((__int64)this);
    v5 = *(_QWORD *)(wil::details::static_lazy<IconCacheLogging>::get(
                       v4,
                       _lambda_f05a07e40d1729db6cd35bb88e9864cb_::_lambda_invoker_cdecl_)
                   + 8);
    if ( *(_DWORD *)v5 > 5u )
    {
      CurrentThreadId = GetCurrentThreadId();
      v7 = *((_QWORD *)this + 34);
      v13 = CurrentThreadId;
      v41 = 4LL;
      v39 = 4LL;
      v12 = *(_DWORD *)(v7 + 72);
      v40 = &v13;
      v38 = &v12;
      v36 = &v19;
      UserData = *(unsigned __int16 **)(v5 + 8);
      v19 = 0LL;
      v37 = 8LL;
      *(_DWORD *)&EventDescriptor.Id = 184549376;
      *(_DWORD *)&EventDescriptor.Level = 517;
      EventDescriptor.Keyword = 0LL;
      v31 = *UserData;
      v33 = &unk_18069C910;
      v32 = 2;
      v34 = 65;
      v35 = 1;
      v11 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
      EtwEventWriteTransfer(
        *(_QWORD *)(v5 + 32),
        &EventDescriptor,
        (LPCGUID)(v7 + 8),
        0LL,
        5u,
        (PEVENT_DATA_DESCRIPTOR)&UserData);
    }
  }
  wil::ActivityBase<TaskbarLogging,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>::IgnoreCurrentThread((__int64)this);
}
