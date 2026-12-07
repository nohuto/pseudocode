/*
 * XREFs of ?StopActivity@CancelWaitForWindowReadyForPresentation@SingleViewExperienceTelemetry@@MEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U1@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U3@U2@U?$_tlgWrapSz@G@@U2@U3@U2@U3@U4@U2@U3@U4@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@3AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@D@@454AEBU?$_tlgWrapSz@G@@45456456@Z
 *     ?IgnoreCurrentThread@?$ActivityBase@VTaskbarLogging@@$00$0CAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ
 *     ?Provider@SingleViewExperienceLogging@@SAPEBU_tlgProvider_t@@XZ
 *     ?zInternalStop@?$ActivityBase@VCAppManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ
 *     __security_check_cookie
 *     _tlgKeywordOn
 */

void __fastcall SingleViewExperienceTelemetry::CancelWaitForWindowReadyForPresentation::StopActivity(
        SingleViewExperienceTelemetry::CancelWaitForWindowReadyForPresentation *this)
{
  __int64 v1; // rdi
  int v3; // eax
  __int64 v4; // rcx
  const struct _tlgProvider_t *v5; // rax
  const struct _tlgProvider_t *v6; // rdi
  DWORD CurrentThreadId; // eax
  __int64 v8; // r8
  __int64 v9; // rcx
  const struct _tlgProvider_t *v10; // rax
  __int64 v11; // r8
  __int64 v12; // r9
  const WCHAR *v13; // rcx
  __int64 v14; // r8
  __int64 v15; // rdi
  unsigned int v16; // [rsp+A8h] [rbp-80h] BYREF
  int v17; // [rsp+ACh] [rbp-7Ch] BYREF
  DWORD v18; // [rsp+B0h] [rbp-78h] BYREF
  int v19; // [rsp+B4h] [rbp-74h] BYREF
  int v20; // [rsp+B8h] [rbp-70h] BYREF
  int v21; // [rsp+BCh] [rbp-6Ch] BYREF
  __int64 v22; // [rsp+C0h] [rbp-68h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+C8h] [rbp-60h] BYREF
  const WCHAR *v24; // [rsp+D8h] [rbp-50h] BYREF
  const wchar_t *v25; // [rsp+E0h] [rbp-48h] BYREF
  const WCHAR *v26; // [rsp+E8h] [rbp-40h] BYREF
  const wchar_t *v27; // [rsp+F0h] [rbp-38h] BYREF
  const wchar_t *v28; // [rsp+F8h] [rbp-30h] BYREF
  const WCHAR *v29; // [rsp+100h] [rbp-28h] BYREF
  const wchar_t *v30; // [rsp+108h] [rbp-20h] BYREF
  const wchar_t *v31; // [rsp+110h] [rbp-18h] BYREF
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+118h] [rbp-10h] BYREF
  void *v33; // [rsp+128h] [rbp+0h]
  int v34; // [rsp+130h] [rbp+8h]
  int v35; // [rsp+134h] [rbp+Ch]
  __int64 *v36; // [rsp+138h] [rbp+10h]
  __int64 v37; // [rsp+140h] [rbp+18h]
  int *v38; // [rsp+148h] [rbp+20h]
  __int64 v39; // [rsp+150h] [rbp+28h]
  DWORD *v40; // [rsp+158h] [rbp+30h]
  __int64 v41; // [rsp+160h] [rbp+38h]

  v1 = *((_QWORD *)this + 34);
  v3 = *(_DWORD *)(v1 + 72);
  if ( v3 < 0 && (v15 = v1 + 80, v3 == *(_DWORD *)(v15 + 8)) && v15 )
  {
    wil::ActivityBase<CAppManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((__int64)this);
    v10 = SingleViewExperienceLogging::Provider(v9);
    if ( *(_DWORD *)v10 > 5u && tlgKeywordOn((__int64)v10, 0x200000000000LL, v11, v10) )
    {
      v13 = *(const WCHAR **)(v15 + 120);
      v14 = *((_QWORD *)this + 34);
      v25 = *(const wchar_t **)(v15 + 112);
      v19 = *(_DWORD *)(v15 + 104);
      v26 = *(const WCHAR **)(v15 + 96);
      v27 = *(const wchar_t **)(v15 + 88);
      v20 = *(_DWORD *)(v15 + 80);
      v28 = *(const wchar_t **)(v15 + 72);
      v21 = *(_DWORD *)(v15 + 32);
      v29 = *(const WCHAR **)(v15 + 24);
      v16 = *(_DWORD *)v15;
      v30 = *(const wchar_t **)(v15 + 128);
      v17 = *(_DWORD *)(v15 + 64);
      v31 = *(const wchar_t **)(v15 + 56);
      v18 = *(_DWORD *)(v15 + 8);
      *(_QWORD *)&EventDescriptor.Id = 0x1000000LL;
      v22 = 0x1000000LL;
      v24 = v13;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>>(
        v12,
        byte_18087DDA7,
        (const GUID *)(v14 + 8),
        v12,
        (__int64)&v22,
        (__int64)&EventDescriptor,
        (__int64)&v18,
        &v31,
        (__int64)&v17,
        &v30,
        (__int64)&v16,
        &v29,
        (__int64)&v21,
        &v28,
        (__int64)&v20,
        &v27,
        &v26,
        (__int64)&v19,
        &v25,
        &v24);
    }
  }
  else
  {
    wil::ActivityBase<CAppManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((__int64)this);
    v5 = SingleViewExperienceLogging::Provider(v4);
    v6 = v5;
    if ( *(_DWORD *)v5 > 5u
      && (*((_QWORD *)v5 + 2) & 0x200000000000LL) != 0
      && (*((_QWORD *)v5 + 3) & 0x200000000000LL) == *((_QWORD *)v5 + 3) )
    {
      CurrentThreadId = GetCurrentThreadId();
      v8 = *((_QWORD *)this + 34);
      v18 = CurrentThreadId;
      v41 = 4LL;
      v39 = 4LL;
      v17 = *(_DWORD *)(v8 + 72);
      v22 = 0x1000000LL;
      v40 = &v18;
      v38 = &v17;
      v36 = &v22;
      *(_DWORD *)&EventDescriptor.Level = 517;
      UserData.Ptr = *((_QWORD *)v6 + 1);
      v37 = 8LL;
      *(_DWORD *)&EventDescriptor.Id = 184549376;
      EventDescriptor.Keyword = 0x200000000000LL;
      UserData.Size = *(unsigned __int16 *)UserData.Ptr;
      v33 = &unk_18087DF66;
      UserData.Reserved = 2;
      v34 = 92;
      v35 = 1;
      v16 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
      EventWriteTransfer(*((_QWORD *)v6 + 4), &EventDescriptor, (LPCGUID)(v8 + 8), 0LL, 5u, &UserData);
    }
  }
  wil::ActivityBase<TaskbarLogging,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>::IgnoreCurrentThread((__int64)this);
}
