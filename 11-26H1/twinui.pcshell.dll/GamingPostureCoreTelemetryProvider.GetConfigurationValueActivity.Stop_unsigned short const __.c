/*
 * XREFs of ??$Stop@PEBG@GetConfigurationValueActivity@GamingPostureCoreTelemetryProvider@@QEAAXPEBG_N@Z
 * Callers:
 *     _anonymous_namespace_::GetConfigurationValue_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_____
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U1@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U3@U2@U?$_tlgWrapSz@G@@U2@U3@U2@U3@U4@U2@U3@U4@U2@U2@U3@U4@U?$_tlgWrapperByVal@$00@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@3AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@D@@454AEBU?$_tlgWrapSz@G@@454564564456AEBU?$_tlgWrapperByVal@$00@@@Z
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U2@U?$_tlgWrapSz@G@@U?$_tlgWrapperByVal@$00@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@4AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapperByVal@$00@@@Z
 *     ?IgnoreCurrentThread@?$ActivityBase@VSearchAppLauncherLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ
 *     ?Provider@GamingPostureCoreTelemetryProvider@@SAPEBU_tlgProvider_t@@XZ
 *     ?zInternalStop@?$ActivityBase@VGamingPostureCoreTelemetryProvider@@$00$0IAAAAAAAAAAA@$04$0DAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ
 */

void __fastcall GamingPostureCoreTelemetryProvider::GetConfigurationValueActivity::Stop<unsigned short const *>(
        __int64 a1,
        const WCHAR *a2,
        char a3)
{
  __int64 v3; // rdi
  int v7; // eax
  int *v8; // rdi
  __int64 v9; // rcx
  const struct _tlgProvider_t *v10; // r9
  const wchar_t *v11; // rcx
  __int64 v12; // r8
  const WCHAR *v13; // rcx
  __int64 v14; // rcx
  const struct _tlgProvider_t *v15; // rdi
  DWORD CurrentThreadId; // eax
  __int64 v17; // r8
  __int64 v18; // r9
  int v19; // [rsp+D0h] [rbp-80h] BYREF
  int v20; // [rsp+D4h] [rbp-7Ch] BYREF
  int v21; // [rsp+D8h] [rbp-78h] BYREF
  int v22; // [rsp+DCh] [rbp-74h] BYREF
  int v23; // [rsp+E0h] [rbp-70h] BYREF
  int v24; // [rsp+E4h] [rbp-6Ch] BYREF
  int v25; // [rsp+E8h] [rbp-68h] BYREF
  __int64 v26; // [rsp+F0h] [rbp-60h] BYREF
  const WCHAR *v27; // [rsp+F8h] [rbp-58h] BYREF
  const WCHAR *v28; // [rsp+100h] [rbp-50h] BYREF
  const wchar_t *v29; // [rsp+108h] [rbp-48h] BYREF
  const WCHAR *v30; // [rsp+110h] [rbp-40h] BYREF
  const wchar_t *v31; // [rsp+118h] [rbp-38h] BYREF
  const WCHAR *v32; // [rsp+120h] [rbp-30h] BYREF
  const wchar_t *v33; // [rsp+128h] [rbp-28h] BYREF
  const wchar_t *v34; // [rsp+130h] [rbp-20h] BYREF
  const WCHAR *v35; // [rsp+138h] [rbp-18h] BYREF
  const wchar_t *v36; // [rsp+140h] [rbp-10h] BYREF
  const wchar_t *v37; // [rsp+148h] [rbp-8h] BYREF
  char v38; // [rsp+170h] [rbp+20h] BYREF
  DWORD v39; // [rsp+188h] [rbp+38h] BYREF

  v3 = *(_QWORD *)(a1 + 272);
  v7 = *(_DWORD *)(v3 + 72);
  if ( v7 < 0 && (v8 = (int *)(v3 + 80), v7 == v8[2]) && v8 )
  {
    wil::ActivityBase<GamingPostureCoreTelemetryProvider,1,140737488355328,5,50331648,_TlgReflectorTag_Param0IsProviderType>::zInternalStop(a1);
    v10 = GamingPostureCoreTelemetryProvider::Provider(v9);
    if ( *(_DWORD *)v10 > 5u )
    {
      v31 = (const wchar_t *)*((_QWORD *)v8 + 14);
      v11 = (const wchar_t *)*((_QWORD *)v8 + 6);
      v21 = v8[26];
      v32 = (const WCHAR *)*((_QWORD *)v8 + 12);
      v12 = *(_QWORD *)(a1 + 272);
      v33 = (const wchar_t *)*((_QWORD *)v8 + 11);
      v22 = v8[20];
      v34 = (const wchar_t *)*((_QWORD *)v8 + 9);
      v23 = v8[8];
      v35 = (const WCHAR *)*((_QWORD *)v8 + 3);
      v24 = *v8;
      v36 = (const wchar_t *)*((_QWORD *)v8 + 16);
      v25 = v8[16];
      v37 = (const wchar_t *)*((_QWORD *)v8 + 7);
      v19 = v8[2];
      v29 = v11;
      v39 = v8[17];
      v20 = v8[4];
      v13 = (const WCHAR *)*((_QWORD *)v8 + 15);
      v38 = a3;
      v28 = a2;
      v30 = v13;
      v26 = 0x1000000LL;
      v27 = 0LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<1>>(
        (__int64)v10,
        byte_18083408A,
        (const GUID *)(v12 + 8),
        (__int64)v10,
        (__int64)&v27,
        (__int64)&v26,
        (__int64)&v19,
        &v37,
        (__int64)&v25,
        &v36,
        (__int64)&v24,
        &v35,
        (__int64)&v23,
        &v34,
        (__int64)&v22,
        &v33,
        &v32,
        (__int64)&v21,
        &v31,
        &v30,
        (__int64)&v20,
        (__int64)&v39,
        &v29,
        &v28,
        (__int64)&v38);
    }
  }
  else
  {
    wil::ActivityBase<GamingPostureCoreTelemetryProvider,1,140737488355328,5,50331648,_TlgReflectorTag_Param0IsProviderType>::zInternalStop(a1);
    v15 = GamingPostureCoreTelemetryProvider::Provider(v14);
    if ( *(_DWORD *)v15 > 5u )
    {
      v38 = a3;
      v27 = a2;
      CurrentThreadId = GetCurrentThreadId();
      v17 = *(_QWORD *)(a1 + 272);
      v39 = CurrentThreadId;
      v19 = *(_DWORD *)(v17 + 72);
      v26 = 0LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<1>>(
        (__int64)v15,
        byte_180833EA8,
        (const GUID *)(v17 + 8),
        v18,
        (__int64)&v26,
        (__int64)&v19,
        (__int64)&v39,
        &v27,
        (__int64)&v38);
    }
  }
  wil::ActivityBase<SearchAppLauncherLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::IgnoreCurrentThread(a1);
}
