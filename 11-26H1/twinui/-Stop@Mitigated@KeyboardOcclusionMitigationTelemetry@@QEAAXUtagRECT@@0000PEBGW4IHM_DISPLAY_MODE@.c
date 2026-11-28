/*
 * XREFs of ?Stop@Mitigated@KeyboardOcclusionMitigationTelemetry@@QEAAXUtagRECT@@0000PEBGW4IHM_DISPLAY_MODE@@_N33333@Z @ 0x18024DB2C
 * Callers:
 *     ?_MitigateWindow@CKeyboardOcclusionMitigation@@AEAA_NPEAUHWND__@@@Z @ 0x18007FF4C (-_MitigateWindow@CKeyboardOcclusionMitigation@@AEAA_NPEAUHWND__@@@Z.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U1@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U3@U2@U?$_tlgWrapSz@G@@U2@U3@U2@U3@U4@U2@U3@U4@U1@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U4@U2@U?$_tlgWrapperByVal@$00@@U5@U5@U5@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@3AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@D@@454AEBU?$_tlgWrapSz@G@@4545645634444444444444444444464AEBU?$_tlgWrapperByVal@$00@@77744@Z @ 0x18000572C (--$Write@U-$_tlgWrapperByVal@$07@@U1@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapSz@D@@U2@U_ea_18000572C.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U2@U1@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U?$_tlgWrapSz@G@@U2@U?$_tlgWrapperByVal@$00@@U4@U4@U4@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@4344444444444444444444AEBU?$_tlgWrapSz@G@@4AEBU?$_tlgWrapperByVal@$00@@66644@Z @ 0x180005CC0 (--$Write@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperByVal@$03@@U2@U1@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U.c)
 *     ?zInternalStop@?$ActivityBase@VWindowManagementLogging@@$00$0CAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x180014950 (-zInternalStop@-$ActivityBase@VWindowManagementLogging@@$00$0CAAAAAAAAAAA@$04$0BAAAAAA@U_TlgRefl.c)
 *     _tlgKeywordOn @ 0x180040BC4 (_tlgKeywordOn.c)
 *     ?Provider@KeyboardOcclusionMitigationLogging@@SAPEBU_tlgProvider_t@@XZ @ 0x18009B6BC (-Provider@KeyboardOcclusionMitigationLogging@@SAPEBU_tlgProvider_t@@XZ.c)
 */

void __fastcall KeyboardOcclusionMitigationTelemetry::Mitigated::Stop(
        __int64 a1,
        int *a2,
        int *a3,
        int *a4,
        int *a5,
        int *a6,
        const WCHAR *a7,
        int a8,
        char a9,
        char a10,
        char a11,
        char a12,
        unsigned __int8 a13,
        unsigned __int8 a14)
{
  __int64 v14; // rdi
  int v19; // eax
  int *v20; // rdi
  __int64 v21; // rcx
  const struct _tlgProvider_t *v22; // rax
  __int64 v23; // r9
  const CHAR *v24; // rax
  __int64 v25; // r8
  __int64 v26; // rcx
  const struct _tlgProvider_t *v27; // rax
  __int64 v28; // rdi
  DWORD CurrentThreadId; // eax
  __int64 v30; // r8
  __int64 v31; // r9
  char v32; // [rsp+198h] [rbp-80h] BYREF
  char v33; // [rsp+199h] [rbp-7Fh] BYREF
  _BYTE v34[2]; // [rsp+19Ah] [rbp-7Eh] BYREF
  int v35; // [rsp+19Ch] [rbp-7Ch] BYREF
  int v36; // [rsp+1A0h] [rbp-78h] BYREF
  int v37; // [rsp+1A4h] [rbp-74h] BYREF
  int v38; // [rsp+1A8h] [rbp-70h] BYREF
  int v39; // [rsp+1ACh] [rbp-6Ch] BYREF
  DWORD v40; // [rsp+1B0h] [rbp-68h] BYREF
  int v41; // [rsp+1B4h] [rbp-64h] BYREF
  int v42; // [rsp+1B8h] [rbp-60h] BYREF
  int v43; // [rsp+1BCh] [rbp-5Ch] BYREF
  int v44; // [rsp+1C0h] [rbp-58h] BYREF
  int v45; // [rsp+1C4h] [rbp-54h] BYREF
  int v46; // [rsp+1C8h] [rbp-50h] BYREF
  int v47; // [rsp+1CCh] [rbp-4Ch] BYREF
  int v48; // [rsp+1D0h] [rbp-48h] BYREF
  int v49; // [rsp+1D4h] [rbp-44h] BYREF
  int v50; // [rsp+1D8h] [rbp-40h] BYREF
  int v51; // [rsp+1DCh] [rbp-3Ch] BYREF
  int v52; // [rsp+1E0h] [rbp-38h] BYREF
  int v53; // [rsp+1E4h] [rbp-34h] BYREF
  int v54; // [rsp+1E8h] [rbp-30h] BYREF
  int v55; // [rsp+1ECh] [rbp-2Ch] BYREF
  int v56; // [rsp+1F0h] [rbp-28h] BYREF
  int v57; // [rsp+1F4h] [rbp-24h] BYREF
  int v58; // [rsp+1F8h] [rbp-20h] BYREF
  int v59; // [rsp+1FCh] [rbp-1Ch] BYREF
  int v60; // [rsp+200h] [rbp-18h] BYREF
  int v61; // [rsp+204h] [rbp-14h] BYREF
  int v62; // [rsp+208h] [rbp-10h] BYREF
  int v63; // [rsp+20Ch] [rbp-Ch] BYREF
  const WCHAR *v64; // [rsp+210h] [rbp-8h] BYREF
  const CHAR *v65; // [rsp+218h] [rbp+0h] BYREF
  __int64 v66; // [rsp+220h] [rbp+8h] BYREF
  const WCHAR *v67; // [rsp+228h] [rbp+10h] BYREF
  const WCHAR *v68; // [rsp+230h] [rbp+18h] BYREF
  const CHAR *v69; // [rsp+238h] [rbp+20h] BYREF
  const WCHAR *v70; // [rsp+240h] [rbp+28h] BYREF
  const CHAR *v71; // [rsp+248h] [rbp+30h] BYREF
  __int64 v72; // [rsp+250h] [rbp+38h] BYREF
  const WCHAR *v73; // [rsp+258h] [rbp+40h] BYREF
  const CHAR *v74; // [rsp+260h] [rbp+48h] BYREF
  const CHAR *v75; // [rsp+268h] [rbp+50h] BYREF
  char v76; // [rsp+298h] [rbp+80h] BYREF

  v14 = *(_QWORD *)(a1 + 272);
  v19 = *(_DWORD *)(v14 + 72);
  if ( v19 < 0 && (v20 = (int *)(v14 + 80), v19 == v20[2]) && v20 )
  {
    wil::ActivityBase<WindowManagementLogging,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>::zInternalStop(a1);
    v22 = KeyboardOcclusionMitigationLogging::Provider(v21);
    if ( *(_DWORD *)v22 > 5u && tlgKeywordOn((__int64)v22, 0x400000000000LL) )
    {
      v61 = a13;
      v76 = a12;
      v32 = a11;
      v33 = a10;
      v34[0] = a9;
      v63 = a8;
      v67 = a7;
      v60 = a14;
      v62 = a6[3];
      v39 = a6[2];
      v40 = a6[1];
      v41 = *a6;
      v37 = a5[3];
      v43 = a5[2];
      v44 = a5[1];
      v45 = *a5;
      v46 = a4[3];
      v47 = a4[2];
      v48 = a4[1];
      v49 = *a4;
      v50 = a3[3];
      v51 = a3[2];
      v52 = a3[1];
      v53 = *a3;
      v54 = a2[3];
      v55 = a2[2];
      v56 = a2[1];
      v57 = *a2;
      v68 = (const WCHAR *)*((_QWORD *)v20 + 15);
      v69 = (const CHAR *)*((_QWORD *)v20 + 14);
      v58 = v20[26];
      v70 = (const WCHAR *)*((_QWORD *)v20 + 12);
      v71 = (const CHAR *)*((_QWORD *)v20 + 11);
      v59 = v20[20];
      v75 = (const CHAR *)*((_QWORD *)v20 + 9);
      v35 = v20[8];
      v73 = (const WCHAR *)*((_QWORD *)v20 + 3);
      v36 = *v20;
      v24 = (const CHAR *)*((_QWORD *)v20 + 16);
      v72 = 0x1000000LL;
      v74 = v24;
      v38 = v20[16];
      v65 = (const CHAR *)*((_QWORD *)v20 + 7);
      v42 = v20[2];
      v25 = *(_QWORD *)(a1 + 272) + 8LL;
      v66 = 0x1000000LL;
      v64 = 0LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        v23,
        (__int64)&unk_180478E12,
        v25,
        v23,
        (__int64)&v64,
        (__int64)&v66,
        (__int64)&v42,
        &v65,
        (__int64)&v38,
        &v74,
        (__int64)&v36,
        &v73,
        (__int64)&v35,
        &v75,
        (__int64)&v59,
        &v71,
        &v70,
        (__int64)&v58,
        &v69,
        &v68,
        (__int64)&v72,
        (__int64)&v57,
        (__int64)&v56,
        (__int64)&v55,
        (__int64)&v54,
        (__int64)&v53,
        (__int64)&v52,
        (__int64)&v51,
        (__int64)&v50,
        (__int64)&v49,
        (__int64)&v48,
        (__int64)&v47,
        (__int64)&v46,
        (__int64)&v45,
        (__int64)&v44,
        (__int64)&v43,
        (__int64)&v37,
        (__int64)&v41,
        (__int64)&v40,
        (__int64)&v39,
        (__int64)&v62,
        &v67,
        (__int64)&v63,
        (__int64)v34,
        (__int64)&v33,
        (__int64)&v32,
        (__int64)&v76,
        (__int64)&v61,
        (__int64)&v60);
    }
  }
  else
  {
    wil::ActivityBase<WindowManagementLogging,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>::zInternalStop(a1);
    v27 = KeyboardOcclusionMitigationLogging::Provider(v26);
    v28 = (__int64)v27;
    if ( *(_DWORD *)v27 > 5u && tlgKeywordOn((__int64)v27, 0x400000000000LL) )
    {
      v38 = a13;
      v76 = a12;
      v34[0] = a11;
      v33 = a10;
      v32 = a9;
      v36 = a8;
      v64 = a7;
      v42 = a14;
      v35 = a6[3];
      v59 = a6[2];
      v58 = a6[1];
      v57 = *a6;
      v56 = a5[3];
      v55 = a5[2];
      v54 = a5[1];
      v53 = *a5;
      v52 = a4[3];
      v51 = a4[2];
      v50 = a4[1];
      v49 = *a4;
      v48 = a3[3];
      v47 = a3[2];
      v46 = a3[1];
      v45 = *a3;
      v44 = a2[3];
      v43 = a2[2];
      v37 = a2[1];
      v41 = *a2;
      v66 = 0x1000000LL;
      CurrentThreadId = GetCurrentThreadId();
      v30 = *(_QWORD *)(a1 + 272);
      v40 = CurrentThreadId;
      v39 = *(_DWORD *)(v30 + 72);
      v65 = 0LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        v28,
        (__int64)&unk_180478C25,
        v30 + 8,
        v31,
        (__int64)&v65,
        (__int64)&v39,
        (__int64)&v40,
        (__int64)&v66,
        (__int64)&v41,
        (__int64)&v37,
        (__int64)&v43,
        (__int64)&v44,
        (__int64)&v45,
        (__int64)&v46,
        (__int64)&v47,
        (__int64)&v48,
        (__int64)&v49,
        (__int64)&v50,
        (__int64)&v51,
        (__int64)&v52,
        (__int64)&v53,
        (__int64)&v54,
        (__int64)&v55,
        (__int64)&v56,
        (__int64)&v57,
        (__int64)&v58,
        (__int64)&v59,
        (__int64)&v35,
        &v64,
        (__int64)&v36,
        (__int64)&v32,
        (__int64)&v33,
        (__int64)v34,
        (__int64)&v76,
        (__int64)&v38,
        (__int64)&v42);
    }
  }
  wil::ActivityBase<WindowManagementLogging,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>::IgnoreCurrentThread(a1);
}
