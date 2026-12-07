/*
 * XREFs of ?Stop@WaitForWindowReadyForPresentation@SingleViewExperienceTelemetry@@QEAAXPEBG0@Z
 * Callers:
 *     _lambda_6914baa2bbb41478f35591fe55a15932_::operator()
 *     _lambda_d5722b45ae14fad2ea1c8c18c7d5b1fb_::operator()
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U1@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U3@U2@U?$_tlgWrapSz@G@@U2@U3@U2@U3@U4@U2@U3@U4@U4@U4@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@3AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@D@@454AEBU?$_tlgWrapSz@G@@4545645666@Z
 *     ?IgnoreCurrentThread@?$ActivityBase@VTaskbarLogging@@$00$0CAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ
 *     ?Provider@SingleViewExperienceLogging@@SAPEBU_tlgProvider_t@@XZ
 *     ?zInternalStop@?$ActivityBase@VCAppManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ
 *     __security_check_cookie
 *     _tlgKeywordOn
 */

void __fastcall SingleViewExperienceTelemetry::WaitForWindowReadyForPresentation::Stop(
        SingleViewExperienceTelemetry::WaitForWindowReadyForPresentation *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3)
{
  __int64 v3; // rdi
  int v7; // eax
  __int64 v8; // rcx
  const struct _tlgProvider_t *v9; // rax
  const struct _tlgProvider_t *v10; // rdi
  DWORD CurrentThreadId; // eax
  __int64 v12; // r8
  __int64 v13; // rax
  __int64 v14; // rcx
  int v15; // ecx
  int v16; // eax
  __int64 v17; // rcx
  const struct _tlgProvider_t *v18; // rcx
  __int64 v19; // rcx
  __int64 v20; // r9
  __int64 v21; // r8
  __int64 v22; // rdi
  unsigned int v23; // [rsp+B0h] [rbp-80h] BYREF
  int v24; // [rsp+B4h] [rbp-7Ch] BYREF
  DWORD v25; // [rsp+B8h] [rbp-78h] BYREF
  int v26; // [rsp+BCh] [rbp-74h] BYREF
  int v27; // [rsp+C0h] [rbp-70h] BYREF
  int v28; // [rsp+C4h] [rbp-6Ch] BYREF
  __int64 v29; // [rsp+C8h] [rbp-68h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+D0h] [rbp-60h] BYREF
  const WCHAR *v31; // [rsp+E0h] [rbp-50h] BYREF
  const WCHAR *v32; // [rsp+E8h] [rbp-48h] BYREF
  const WCHAR *v33; // [rsp+F0h] [rbp-40h] BYREF
  const wchar_t *v34; // [rsp+F8h] [rbp-38h] BYREF
  const WCHAR *v35; // [rsp+100h] [rbp-30h] BYREF
  const wchar_t *v36; // [rsp+108h] [rbp-28h] BYREF
  const wchar_t *v37; // [rsp+110h] [rbp-20h] BYREF
  const WCHAR *v38; // [rsp+118h] [rbp-18h] BYREF
  const wchar_t *v39; // [rsp+120h] [rbp-10h] BYREF
  const wchar_t *v40; // [rsp+128h] [rbp-8h] BYREF
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+130h] [rbp+0h] BYREF
  void *v42; // [rsp+140h] [rbp+10h]
  int v43; // [rsp+148h] [rbp+18h]
  int v44; // [rsp+14Ch] [rbp+1Ch]
  __int64 *v45; // [rsp+150h] [rbp+20h]
  __int64 v46; // [rsp+158h] [rbp+28h]
  int *v47; // [rsp+160h] [rbp+30h]
  __int64 v48; // [rsp+168h] [rbp+38h]
  DWORD *v49; // [rsp+170h] [rbp+40h]
  __int64 v50; // [rsp+178h] [rbp+48h]
  const unsigned __int16 *v51; // [rsp+180h] [rbp+50h]
  int v52; // [rsp+188h] [rbp+58h]
  int v53; // [rsp+18Ch] [rbp+5Ch]
  const unsigned __int16 *v54; // [rsp+190h] [rbp+60h]
  int v55; // [rsp+198h] [rbp+68h]
  int v56; // [rsp+19Ch] [rbp+6Ch]

  v3 = *((_QWORD *)this + 34);
  v7 = *(_DWORD *)(v3 + 72);
  if ( v7 < 0 && (v22 = v3 + 80, v7 == *(_DWORD *)(v22 + 8)) && v22 )
  {
    wil::ActivityBase<CAppManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((__int64)this);
    v18 = SingleViewExperienceLogging::Provider(v17);
    if ( *(_DWORD *)v18 > 5u && tlgKeywordOn((__int64)v18, 0x200000000000LL) )
    {
      v33 = *(const WCHAR **)(v22 + 120);
      v34 = *(const wchar_t **)(v22 + 112);
      v21 = *((_QWORD *)this + 34);
      v26 = *(_DWORD *)(v22 + 104);
      v35 = *(const WCHAR **)(v22 + 96);
      v36 = *(const wchar_t **)(v22 + 88);
      v27 = *(_DWORD *)(v22 + 80);
      v37 = *(const wchar_t **)(v22 + 72);
      v28 = *(_DWORD *)(v22 + 32);
      v38 = *(const WCHAR **)(v22 + 24);
      v23 = *(_DWORD *)v22;
      v39 = *(const wchar_t **)(v22 + 128);
      v24 = *(_DWORD *)(v22 + 64);
      v40 = *(const wchar_t **)(v22 + 56);
      v25 = *(_DWORD *)(v22 + 8);
      *(_QWORD *)&EventDescriptor.Id = 0x1000000LL;
      v29 = 0x1000000LL;
      v31 = a3;
      v32 = a2;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>>(
        v19,
        byte_18087DC5B,
        (const GUID *)(v21 + 8),
        v20,
        (__int64)&v29,
        (__int64)&EventDescriptor,
        (__int64)&v25,
        &v40,
        (__int64)&v24,
        &v39,
        (__int64)&v23,
        &v38,
        (__int64)&v28,
        &v37,
        (__int64)&v27,
        &v36,
        &v35,
        (__int64)&v26,
        &v34,
        &v33,
        &v32,
        &v31);
    }
  }
  else
  {
    wil::ActivityBase<CAppManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((__int64)this);
    v9 = SingleViewExperienceLogging::Provider(v8);
    v10 = v9;
    if ( *(_DWORD *)v9 > 5u
      && (*((_QWORD *)v9 + 2) & 0x200000000000LL) != 0
      && (*((_QWORD *)v9 + 3) & 0x200000000000LL) == *((_QWORD *)v9 + 3) )
    {
      CurrentThreadId = GetCurrentThreadId();
      v12 = *((_QWORD *)this + 34);
      v25 = CurrentThreadId;
      v24 = *(_DWORD *)(v12 + 72);
      v29 = 0x1000000LL;
      v13 = -1LL;
      if ( a3 )
      {
        v14 = -1LL;
        do
        {
          ++v14;
        }
        while ( a3[v14] );
        v15 = 2 * v14 + 2;
      }
      else
      {
        a3 = &pvData;
        v15 = 2;
      }
      v54 = a3;
      v55 = v15;
      v56 = 0;
      if ( a2 )
      {
        do
        {
          ++v13;
        }
        while ( a2[v13] );
        v16 = 2 * v13 + 2;
      }
      else
      {
        a2 = &pvData;
        v16 = 2;
      }
      v52 = v16;
      v51 = a2;
      v49 = &v25;
      v53 = 0;
      v47 = &v24;
      v50 = 4LL;
      v45 = &v29;
      *(_DWORD *)&EventDescriptor.Level = 517;
      UserData.Ptr = *((_QWORD *)v10 + 1);
      v48 = 4LL;
      v46 = 8LL;
      *(_DWORD *)&EventDescriptor.Id = 184549376;
      EventDescriptor.Keyword = 0x200000000000LL;
      UserData.Size = *(unsigned __int16 *)UserData.Ptr;
      v42 = &unk_18087DEF1;
      UserData.Reserved = 2;
      v43 = 105;
      v44 = 1;
      v23 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
      EventWriteTransfer(*((_QWORD *)v10 + 4), &EventDescriptor, (LPCGUID)(v12 + 8), 0LL, 7u, &UserData);
    }
  }
  wil::ActivityBase<TaskbarLogging,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>::IgnoreCurrentThread((__int64)this);
}
