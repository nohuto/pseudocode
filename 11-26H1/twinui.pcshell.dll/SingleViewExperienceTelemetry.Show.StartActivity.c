/*
 * XREFs of ?StartActivity@Show@SingleViewExperienceTelemetry@@QEAAXPEBG0IPEAX@Z
 * Callers:
 *     ?Show@CSingleViewShellExperience@@QEAAJW4ShowOptions@1@@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@G@@U3@U2@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@G@@543@Z
 *     ?_tlgGuidIsZero@@YA_NAEBU_GUID@@@Z
 *     ?EnsureWatchingCurrentThread@?$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04$0IDAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ
 *     ?Provider@SingleViewExperienceLogging@@SAPEBU_tlgProvider_t@@XZ
 *     ?zInternalStart@?$ActivityBase@VSingleViewExperienceLogging@@$00$0CAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ
 *     __security_check_cookie
 */

void __fastcall SingleViewExperienceTelemetry::Show::StartActivity(
        SingleViewExperienceTelemetry::Show *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        int a4,
        void *a5)
{
  __int64 v9; // rcx
  const struct _tlgProvider_t *v10; // rsi
  __int64 v11; // rcx
  const struct _tlgProvider_t *v12; // rax
  const struct _tlgProvider_t *v13; // r10
  const GUID *v14; // r8
  __int64 v15; // rax
  int v16; // eax
  DWORD CurrentThreadId; // eax
  __int64 v18; // r8
  const GUID *v19; // rcx
  unsigned int v20; // [rsp+50h] [rbp-51h] BYREF
  int v21; // [rsp+54h] [rbp-4Dh] BYREF
  __int64 v22; // [rsp+58h] [rbp-49h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+60h] [rbp-41h] BYREF
  void *v24; // [rsp+70h] [rbp-31h] BYREF
  const WCHAR *v25; // [rsp+78h] [rbp-29h] BYREF
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+80h] [rbp-21h] BYREF
  void *v27; // [rsp+90h] [rbp-11h]
  int v28; // [rsp+98h] [rbp-9h]
  int v29; // [rsp+9Ch] [rbp-5h]
  const unsigned __int16 *v30; // [rsp+A0h] [rbp-1h]
  int v31; // [rsp+A8h] [rbp+7h]
  int v32; // [rsp+ACh] [rbp+Bh]
  __int64 *v33; // [rsp+B0h] [rbp+Fh]
  __int64 v34; // [rsp+B8h] [rbp+17h]

  wil::ActivityBase<SingleViewExperienceLogging,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>::zInternalStart((__int64)this);
  v10 = SingleViewExperienceLogging::Provider(v9);
  if ( *(_DWORD *)v10 > 5u
    && (*((_QWORD *)v10 + 2) & 0x200000000000LL) != 0
    && (*((_QWORD *)v10 + 3) & 0x200000000000LL) == *((_QWORD *)v10 + 3) )
  {
    v24 = a5;
    v21 = a4;
    v25 = a3;
    *(_QWORD *)&EventDescriptor.Id = a2;
    CurrentThreadId = GetCurrentThreadId();
    v18 = *((_QWORD *)this + 34);
    v20 = CurrentThreadId;
    v22 = 0x1000000LL;
    if ( !*(_BYTE *)(v18 + 4) || _tlgGuidIsZero((const struct _GUID *)(v18 + 24)) )
    {
      v19 = 0LL;
    }
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>>(
      (__int64)v10,
      byte_18087E34F,
      (const GUID *)(v18 + 8),
      v19,
      (__int64)&v22,
      (__int64)&v20,
      (const WCHAR **)&EventDescriptor,
      &v25,
      (__int64)&v21,
      (__int64)&v24);
  }
  wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,2197815296,_TlgReflectorTag_Param0IsProviderType>::EnsureWatchingCurrentThread((__int64)this);
  if ( a4 != 2 )
  {
    v12 = SingleViewExperienceLogging::Provider(v11);
    v13 = v12;
    if ( *(_DWORD *)v12 > 5u
      && (*((_QWORD *)v12 + 2) & 0x400000000000LL) != 0
      && (*((_QWORD *)v12 + 3) & 0x400000000000LL) == *((_QWORD *)v12 + 3) )
    {
      v14 = (const GUID *)(*((_QWORD *)this + 34) + 8LL);
      v22 = 0x1000000LL;
      v33 = &v22;
      v34 = 8LL;
      if ( a3 )
      {
        v15 = -1LL;
        do
        {
          ++v15;
        }
        while ( a3[v15] );
        v16 = 2 * v15 + 2;
      }
      else
      {
        a3 = &pvData;
        v16 = 2;
      }
      v31 = v16;
      *(_DWORD *)&EventDescriptor.Level = 5;
      UserData.Ptr = *((_QWORD *)v13 + 1);
      EventDescriptor.Keyword = 0x400000000000LL;
      v30 = a3;
      v32 = 0;
      *(_DWORD *)&EventDescriptor.Id = 184549376;
      UserData.Size = *(unsigned __int16 *)UserData.Ptr;
      v27 = &unk_18087E3C2;
      UserData.Reserved = 2;
      v28 = 46;
      v29 = 1;
      v20 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
      EventWriteTransfer(*((_QWORD *)v13 + 4), &EventDescriptor, v14, 0LL, 4u, &UserData);
    }
  }
}
