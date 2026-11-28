/*
 * XREFs of ?Stop@VolumeAutoplayInitiated@AutoplayUITelemetry@@QEAAX_N0@Z @ 0x180167578
 * Callers:
 *     ?OnInitDialog@CAutoplayDialog@@MEAA_J_K_J@Z @ 0x1800C9070 (-OnInitDialog@CAutoplayDialog@@MEAA_J_K_J@Z.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U1@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U3@U2@U?$_tlgWrapSz@G@@U2@U3@U2@U3@U4@U2@U3@U4@U?$_tlgWrapperByVal@$00@@U5@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@3AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@D@@454AEBU?$_tlgWrapSz@G@@45456456AEBU?$_tlgWrapperByVal@$00@@7@Z @ 0x180002AD8 (--$Write@U-$_tlgWrapperByVal@$07@@U1@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapSz@D@@U2@U_ea_180002AD8.c)
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x1800158B0 (_tlgWriteTransfer_EventWriteTransfer.c)
 *     ?IgnoreCurrentThread@?$ActivityBase@VWindowManagementLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x180028848 (-IgnoreCurrentThread@-$ActivityBase@VWindowManagementLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgRefl.c)
 *     _tlgKeywordOn @ 0x180040BC4 (_tlgKeywordOn.c)
 *     ?Provider@AutoplayUILogging@@SAPEBU_tlgProvider_t@@XZ @ 0x1800C5710 (-Provider@AutoplayUILogging@@SAPEBU_tlgProvider_t@@XZ.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     ?zInternalStop@?$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04$0CAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x180169FB0 (-zInternalStop@-$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04$0CAAAAAA@U_TlgReflecto.c)
 */

void __fastcall AutoplayUITelemetry::VolumeAutoplayInitiated::Stop(
        AutoplayUITelemetry::VolumeAutoplayInitiated *this,
        char a2,
        char a3)
{
  __int64 v3; // rdi
  int v7; // eax
  int *v8; // rdi
  __int64 v9; // rcx
  const struct _tlgProvider_t *v10; // rcx
  __int64 v11; // rcx
  __int64 v12; // r9
  __int64 v13; // r8
  __int64 v14; // rcx
  const struct _tlgProvider_t *v15; // rax
  __int64 v16; // rdi
  DWORD CurrentThreadId; // eax
  __int64 v18; // r8
  char v19; // [rsp+B0h] [rbp-80h] BYREF
  _BYTE v20[3]; // [rsp+B1h] [rbp-7Fh] BYREF
  int v21; // [rsp+B4h] [rbp-7Ch] BYREF
  DWORD v22; // [rsp+B8h] [rbp-78h] BYREF
  int v23; // [rsp+BCh] [rbp-74h] BYREF
  int v24; // [rsp+C0h] [rbp-70h] BYREF
  int v25; // [rsp+C4h] [rbp-6Ch] BYREF
  int v26; // [rsp+C8h] [rbp-68h] BYREF
  __int64 v27; // [rsp+D0h] [rbp-60h] BYREF
  const WCHAR *v28; // [rsp+D8h] [rbp-58h] BYREF
  const CHAR *v29; // [rsp+E0h] [rbp-50h] BYREF
  const WCHAR *v30; // [rsp+E8h] [rbp-48h] BYREF
  const CHAR *v31; // [rsp+F0h] [rbp-40h] BYREF
  const CHAR *v32; // [rsp+F8h] [rbp-38h] BYREF
  const WCHAR *v33; // [rsp+100h] [rbp-30h] BYREF
  const CHAR *v34; // [rsp+108h] [rbp-28h] BYREF
  const CHAR *v35; // [rsp+110h] [rbp-20h] BYREF
  __int64 v36; // [rsp+118h] [rbp-18h] BYREF
  char v37[32]; // [rsp+120h] [rbp-10h] BYREF
  __int64 *v38; // [rsp+140h] [rbp+10h]
  __int64 v39; // [rsp+148h] [rbp+18h]
  int *v40; // [rsp+150h] [rbp+20h]
  __int64 v41; // [rsp+158h] [rbp+28h]
  DWORD *v42; // [rsp+160h] [rbp+30h]
  __int64 v43; // [rsp+168h] [rbp+38h]
  char *v44; // [rsp+170h] [rbp+40h]
  __int64 v45; // [rsp+178h] [rbp+48h]
  _BYTE *v46; // [rsp+180h] [rbp+50h]
  __int64 v47; // [rsp+188h] [rbp+58h]

  v3 = *((_QWORD *)this + 34);
  v7 = *(_DWORD *)(v3 + 72);
  if ( v7 < 0 && (v8 = (int *)(v3 + 80), v7 == v8[2]) && v8 )
  {
    wil::ActivityBase<DefaultAssocLogging,1,70368744177664,5,33554432,_TlgReflectorTag_Param0IsProviderType>::zInternalStop();
    v10 = AutoplayUILogging::Provider(v9);
    if ( *(_DWORD *)v10 > 5u && tlgKeywordOn((__int64)v10, 0x200000000000LL) )
    {
      v28 = (const WCHAR *)*((_QWORD *)v8 + 15);
      v13 = *((_QWORD *)this + 34);
      v29 = (const CHAR *)*((_QWORD *)v8 + 14);
      v23 = v8[26];
      v30 = (const WCHAR *)*((_QWORD *)v8 + 12);
      v31 = (const CHAR *)*((_QWORD *)v8 + 11);
      v24 = v8[20];
      v32 = (const CHAR *)*((_QWORD *)v8 + 9);
      v25 = v8[8];
      v33 = (const WCHAR *)*((_QWORD *)v8 + 3);
      v26 = *v8;
      v34 = (const CHAR *)*((_QWORD *)v8 + 16);
      v21 = v8[16];
      v35 = (const CHAR *)*((_QWORD *)v8 + 7);
      v22 = v8[2];
      v19 = a3;
      v20[0] = a2;
      v36 = 0x1000000LL;
      v27 = 0LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>>(
        v11,
        (__int64)&unk_18046D3D5,
        v13 + 8,
        v12,
        (__int64)&v27,
        (__int64)&v36,
        (__int64)&v22,
        &v35,
        (__int64)&v21,
        &v34,
        (__int64)&v26,
        &v33,
        (__int64)&v25,
        &v32,
        (__int64)&v24,
        &v31,
        &v30,
        (__int64)&v23,
        &v29,
        &v28,
        (__int64)v20,
        (__int64)&v19);
    }
  }
  else
  {
    wil::ActivityBase<DefaultAssocLogging,1,70368744177664,5,33554432,_TlgReflectorTag_Param0IsProviderType>::zInternalStop();
    v15 = AutoplayUILogging::Provider(v14);
    v16 = (__int64)v15;
    if ( *(_DWORD *)v15 > 5u && tlgKeywordOn((__int64)v15, 0x200000000000LL) )
    {
      v20[0] = a3;
      v19 = a2;
      CurrentThreadId = GetCurrentThreadId();
      v18 = *((_QWORD *)this + 34);
      v22 = CurrentThreadId;
      v47 = 1LL;
      v45 = 1LL;
      v21 = *(_DWORD *)(v18 + 72);
      v46 = v20;
      v44 = &v19;
      v42 = &v22;
      v40 = &v21;
      v38 = &v27;
      v27 = 0LL;
      v43 = 4LL;
      v41 = 4LL;
      v39 = 8LL;
      tlgWriteTransfer_EventWriteTransfer(
        v16,
        byte_18046D361,
        (const GUID *)(v18 + 8),
        0LL,
        7u,
        (PEVENT_DATA_DESCRIPTOR)v37);
    }
  }
  wil::ActivityBase<WindowManagementLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::IgnoreCurrentThread((__int64)this);
}
