/*
 * XREFs of ?Stop@RaiseWnfIfStateChanged@QuietHoursServiceTraceProvider@@QEAAXI_N00@Z @ 0x180023E5C
 * Callers:
 *     ?RaiseWnfIfStateChanged@QuietHoursService@@AEAAXXZ @ 0x180023D90 (-RaiseWnfIfStateChanged@QuietHoursService@@AEAAXXZ.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U1@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U3@U2@U?$_tlgWrapSz@G@@U2@U3@U2@U3@U4@U2@U3@U4@U2@U?$_tlgWrapperByVal@$00@@U5@U5@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@3AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@D@@454AEBU?$_tlgWrapSz@G@@454564564AEBU?$_tlgWrapperByVal@$00@@77@Z @ 0x1800078B4 (--$Write@U-$_tlgWrapperByVal@$07@@U1@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapSz@D@@U2@U_ea_1800078B4.c)
 *     ?zInternalStop@?$ActivityBase@VWindowManagementLogging@@$00$0CAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x180014950 (-zInternalStop@-$ActivityBase@VWindowManagementLogging@@$00$0CAAAAAAAAAAA@$04$0BAAAAAA@U_TlgRefl.c)
 *     ?IgnoreCurrentThread@?$ActivityBase@VWindowManagementLogging@@$00$0CAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x1800149E8 (-IgnoreCurrentThread@-$ActivityBase@VWindowManagementLogging@@$00$0CAAAAAAAAAAA@$04$0BAAAAAA@U_T.c)
 *     ?Provider@QuietHoursServiceTraceProvider@@SAPEBU_tlgProvider_t@@XZ @ 0x180025F74 (-Provider@QuietHoursServiceTraceProvider@@SAPEBU_tlgProvider_t@@XZ.c)
 *     _tlgKeywordOn @ 0x180040BC4 (_tlgKeywordOn.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 */

void __fastcall QuietHoursServiceTraceProvider::RaiseWnfIfStateChanged::Stop(
        QuietHoursServiceTraceProvider::RaiseWnfIfStateChanged *this,
        int a2,
        char a3,
        char a4)
{
  __int64 v4; // rdi
  int v9; // eax
  int *v10; // rdi
  const struct _tlgProvider_t *v11; // rcx
  __int64 v12; // r8
  __int64 v13; // r9
  __int64 v14; // rcx
  __int64 v15; // r9
  __int64 v16; // r8
  const struct _tlgProvider_t *v17; // rax
  const struct _tlgProvider_t *v18; // rdi
  DWORD CurrentThreadId; // eax
  __int64 v20; // r8
  char v21; // [rsp+C0h] [rbp-80h] BYREF
  char v22; // [rsp+C1h] [rbp-7Fh] BYREF
  _BYTE v23[2]; // [rsp+C2h] [rbp-7Eh] BYREF
  unsigned int v24; // [rsp+C4h] [rbp-7Ch] BYREF
  int v25; // [rsp+C8h] [rbp-78h] BYREF
  DWORD v26; // [rsp+CCh] [rbp-74h] BYREF
  int v27; // [rsp+D0h] [rbp-70h] BYREF
  int v28; // [rsp+D4h] [rbp-6Ch] BYREF
  int v29; // [rsp+D8h] [rbp-68h] BYREF
  int v30; // [rsp+DCh] [rbp-64h] BYREF
  __int64 v31; // [rsp+E0h] [rbp-60h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+E8h] [rbp-58h] BYREF
  const WCHAR *v33; // [rsp+F8h] [rbp-48h] BYREF
  const CHAR *v34; // [rsp+100h] [rbp-40h] BYREF
  const WCHAR *v35; // [rsp+108h] [rbp-38h] BYREF
  const CHAR *v36; // [rsp+110h] [rbp-30h] BYREF
  const CHAR *v37; // [rsp+118h] [rbp-28h] BYREF
  const WCHAR *v38; // [rsp+120h] [rbp-20h] BYREF
  const CHAR *v39; // [rsp+128h] [rbp-18h] BYREF
  const CHAR *v40; // [rsp+130h] [rbp-10h] BYREF
  unsigned __int16 *UserData; // [rsp+140h] [rbp+0h] BYREF
  int v42; // [rsp+148h] [rbp+8h]
  int v43; // [rsp+14Ch] [rbp+Ch]
  void *v44; // [rsp+150h] [rbp+10h]
  int v45; // [rsp+158h] [rbp+18h]
  int v46; // [rsp+15Ch] [rbp+1Ch]
  __int64 *v47; // [rsp+160h] [rbp+20h]
  __int64 v48; // [rsp+168h] [rbp+28h]
  int *v49; // [rsp+170h] [rbp+30h]
  __int64 v50; // [rsp+178h] [rbp+38h]
  DWORD *v51; // [rsp+180h] [rbp+40h]
  __int64 v52; // [rsp+188h] [rbp+48h]
  int *v53; // [rsp+190h] [rbp+50h]
  __int64 v54; // [rsp+198h] [rbp+58h]
  char *v55; // [rsp+1A0h] [rbp+60h]
  __int64 v56; // [rsp+1A8h] [rbp+68h]
  char *v57; // [rsp+1B0h] [rbp+70h]
  __int64 v58; // [rsp+1B8h] [rbp+78h]
  _BYTE *v59; // [rsp+1C0h] [rbp+80h]
  __int64 v60; // [rsp+1C8h] [rbp+88h]

  v4 = *((_QWORD *)this + 34);
  v9 = *(_DWORD *)(v4 + 72);
  if ( v9 < 0 && (v10 = (int *)(v4 + 80), v9 == v10[2]) && v10 )
  {
    wil::ActivityBase<WindowManagementLogging,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((__int64)this);
    v11 = QuietHoursServiceTraceProvider::Provider();
    if ( *(_DWORD *)v11 > 5u && (unsigned __int8)tlgKeywordOn(v11, 0x200000000000LL, v12, v13) )
    {
      v33 = (const WCHAR *)*((_QWORD *)v10 + 15);
      v34 = (const CHAR *)*((_QWORD *)v10 + 14);
      v29 = v10[26];
      v35 = (const WCHAR *)*((_QWORD *)v10 + 12);
      v16 = *((_QWORD *)this + 34);
      v36 = (const CHAR *)*((_QWORD *)v10 + 11);
      v30 = v10[20];
      v37 = (const CHAR *)*((_QWORD *)v10 + 9);
      v24 = v10[8];
      v38 = (const WCHAR *)*((_QWORD *)v10 + 3);
      v25 = *v10;
      v39 = (const CHAR *)*((_QWORD *)v10 + 16);
      v26 = v10[16];
      v40 = (const CHAR *)*((_QWORD *)v10 + 7);
      v27 = v10[2];
      *(_QWORD *)&EventDescriptor.Id = 0x1000000LL;
      v31 = 0x1000000LL;
      v21 = 0;
      v22 = a4;
      v23[0] = a3;
      v28 = a2;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>>(
        v14,
        (__int64)&unk_180481447,
        v16 + 8,
        v15,
        (__int64)&v31,
        (__int64)&EventDescriptor,
        (__int64)&v27,
        &v40,
        (__int64)&v26,
        &v39,
        (__int64)&v25,
        &v38,
        (__int64)&v24,
        &v37,
        (__int64)&v30,
        &v36,
        &v35,
        (__int64)&v29,
        &v34,
        &v33,
        (__int64)&v28,
        (__int64)v23,
        (__int64)&v22,
        (__int64)&v21);
    }
  }
  else
  {
    wil::ActivityBase<WindowManagementLogging,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((__int64)this);
    v17 = QuietHoursServiceTraceProvider::Provider();
    v18 = v17;
    if ( *(_DWORD *)v17 > 5u
      && (*((_QWORD *)v17 + 2) & 0x200000000000LL) != 0
      && (*((_QWORD *)v17 + 3) & 0x200000000000LL) == *((_QWORD *)v17 + 3) )
    {
      v23[0] = 0;
      v22 = a4;
      v21 = a3;
      v27 = a2;
      CurrentThreadId = GetCurrentThreadId();
      v20 = *((_QWORD *)this + 34);
      v26 = CurrentThreadId;
      v60 = 1LL;
      v58 = 1LL;
      v25 = *(_DWORD *)(v20 + 72);
      v31 = 0x1000000LL;
      v59 = v23;
      v57 = &v22;
      v55 = &v21;
      v53 = &v27;
      v51 = &v26;
      v49 = &v25;
      v47 = &v31;
      *(_DWORD *)&EventDescriptor.Level = 517;
      UserData = (unsigned __int16 *)*((_QWORD *)v18 + 1);
      v56 = 1LL;
      v54 = 4LL;
      v52 = 4LL;
      v50 = 4LL;
      v48 = 8LL;
      *(_DWORD *)&EventDescriptor.Id = 184549376;
      EventDescriptor.Keyword = 0x200000000000LL;
      v42 = *UserData;
      v44 = &unk_180481969;
      v46 = 1;
      v43 = 2;
      v45 = 127;
      v24 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
      EventWriteTransfer(
        *((_QWORD *)v18 + 4),
        &EventDescriptor,
        (LPCGUID)(v20 + 8),
        0LL,
        9u,
        (PEVENT_DATA_DESCRIPTOR)&UserData);
    }
  }
  wil::ActivityBase<WindowManagementLogging,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>::IgnoreCurrentThread((__int64)this);
}
