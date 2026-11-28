/*
 * XREFs of ??$Write@U?$_tlgWrapperByVal@$07@@U1@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U3@U2@U?$_tlgWrapSz@G@@U2@U3@U2@U3@U4@U2@U3@U4@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@3AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@D@@454AEBU?$_tlgWrapSz@G@@45456456@Z @ 0x140034D7C
 * Callers:
 *     ?ReportTelemetryFailure@TraceLoggingProvider@wil@@IEAAXAEBUFailureInfo@2@@Z @ 0x14005A9F8 (-ReportTelemetryFailure@TraceLoggingProvider@wil@@IEAAXAEBUFailureInfo@2@@Z.c)
 *     ?StopActivity@AuthenticateUser@WinlogonProvider@@MEAAXXZ @ 0x140073F40 (-StopActivity@AuthenticateUser@WinlogonProvider@@MEAAXXZ.c)
 *     ?StopActivity@ShouldLogoffOtherUsers@WinlogonProvider@@MEAAXXZ @ 0x1400994A0 (-StopActivity@ShouldLogoffOtherUsers@WinlogonProvider@@MEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1400559F0 (__security_check_cookie.c)
 */

ULONG __fastcall _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>>(
        __int64 a1,
        unsigned __int8 *a2,
        const GUID *a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        const unsigned __int16 **a8,
        __int64 a9,
        const unsigned __int16 **a10,
        __int64 a11,
        const BYTE **a12,
        __int64 a13,
        const unsigned __int16 **a14,
        __int64 a15,
        const unsigned __int16 **a16,
        const BYTE **a17,
        __int64 a18,
        const unsigned __int16 **a19,
        const BYTE **a20)
{
  __int64 v22; // rcx
  const BYTE *v24; // r8
  __int64 v25; // rax
  int v26; // eax
  const unsigned __int16 *v27; // rdx
  __int64 v28; // rax
  int v29; // eax
  const BYTE *v30; // rdx
  __int64 v31; // rax
  int v32; // eax
  const unsigned __int16 *v33; // rdx
  __int64 v34; // rax
  int v35; // eax
  const unsigned __int16 *v36; // rdx
  __int64 v37; // rax
  int v38; // eax
  const BYTE *v39; // rdx
  __int64 v40; // rax
  int v41; // eax
  const unsigned __int16 *v42; // rdx
  __int64 v43; // rax
  int v44; // eax
  const unsigned __int16 *v45; // rdx
  int v46; // ecx
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+38h] [rbp-C8h] BYREF
  unsigned __int16 *UserData; // [rsp+50h] [rbp-B0h] BYREF
  int v50; // [rsp+58h] [rbp-A8h]
  int v51; // [rsp+5Ch] [rbp-A4h]
  unsigned __int8 *v52; // [rsp+60h] [rbp-A0h]
  int v53; // [rsp+68h] [rbp-98h]
  int v54; // [rsp+6Ch] [rbp-94h]
  __int64 v55; // [rsp+70h] [rbp-90h]
  __int64 v56; // [rsp+78h] [rbp-88h]
  __int64 v57; // [rsp+80h] [rbp-80h]
  __int64 v58; // [rsp+88h] [rbp-78h]
  __int64 v59; // [rsp+90h] [rbp-70h]
  __int64 v60; // [rsp+98h] [rbp-68h]
  const unsigned __int16 *v61; // [rsp+A0h] [rbp-60h]
  int v62; // [rsp+A8h] [rbp-58h]
  int v63; // [rsp+ACh] [rbp-54h]
  __int64 v64; // [rsp+B0h] [rbp-50h]
  __int64 v65; // [rsp+B8h] [rbp-48h]
  const unsigned __int16 *v66; // [rsp+C0h] [rbp-40h]
  int v67; // [rsp+C8h] [rbp-38h]
  int v68; // [rsp+CCh] [rbp-34h]
  __int64 v69; // [rsp+D0h] [rbp-30h]
  __int64 v70; // [rsp+D8h] [rbp-28h]
  const BYTE *v71; // [rsp+E0h] [rbp-20h]
  int v72; // [rsp+E8h] [rbp-18h]
  int v73; // [rsp+ECh] [rbp-14h]
  __int64 v74; // [rsp+F0h] [rbp-10h]
  __int64 v75; // [rsp+F8h] [rbp-8h]
  const unsigned __int16 *v76; // [rsp+100h] [rbp+0h]
  int v77; // [rsp+108h] [rbp+8h]
  int v78; // [rsp+10Ch] [rbp+Ch]
  __int64 v79; // [rsp+110h] [rbp+10h]
  __int64 v80; // [rsp+118h] [rbp+18h]
  const unsigned __int16 *v81; // [rsp+120h] [rbp+20h]
  int v82; // [rsp+128h] [rbp+28h]
  int v83; // [rsp+12Ch] [rbp+2Ch]
  const BYTE *v84; // [rsp+130h] [rbp+30h]
  int v85; // [rsp+138h] [rbp+38h]
  int v86; // [rsp+13Ch] [rbp+3Ch]
  __int64 v87; // [rsp+140h] [rbp+40h]
  __int64 v88; // [rsp+148h] [rbp+48h]
  const unsigned __int16 *v89; // [rsp+150h] [rbp+50h]
  int v90; // [rsp+158h] [rbp+58h]
  int v91; // [rsp+15Ch] [rbp+5Ch]
  const BYTE *v92; // [rsp+160h] [rbp+60h]
  int v93; // [rsp+168h] [rbp+68h]
  int v94; // [rsp+16Ch] [rbp+6Ch]

  v22 = -1LL;
  v24 = *a20;
  if ( *a20 )
  {
    v25 = -1LL;
    do
      ++v25;
    while ( *(_WORD *)&v24[2 * v25] );
    v26 = 2 * v25 + 2;
  }
  else
  {
    v24 = &pPassword;
    v26 = 2;
  }
  v93 = v26;
  v92 = v24;
  v94 = 0;
  v27 = *a19;
  if ( *a19 )
  {
    v28 = -1LL;
    do
      ++v28;
    while ( *((_BYTE *)v27 + v28) );
    v29 = v28 + 1;
  }
  else
  {
    v27 = &word_1400B9CD4;
    v29 = 1;
  }
  v90 = v29;
  v87 = a18;
  v89 = v27;
  v91 = 0;
  v88 = 4LL;
  v30 = *a17;
  if ( *a17 )
  {
    v31 = -1LL;
    do
      ++v31;
    while ( *(_WORD *)&v30[2 * v31] );
    v32 = 2 * v31 + 2;
  }
  else
  {
    v30 = &pPassword;
    v32 = 2;
  }
  v85 = v32;
  v84 = v30;
  v86 = 0;
  v33 = *a16;
  if ( *a16 )
  {
    v34 = -1LL;
    do
      ++v34;
    while ( *((_BYTE *)v33 + v34) );
    v35 = v34 + 1;
  }
  else
  {
    v33 = &word_1400B9CD4;
    v35 = 1;
  }
  v82 = v35;
  v79 = a15;
  v81 = v33;
  v83 = 0;
  v80 = 4LL;
  v36 = *a14;
  if ( *a14 )
  {
    v37 = -1LL;
    do
      ++v37;
    while ( *((_BYTE *)v36 + v37) );
    v38 = v37 + 1;
  }
  else
  {
    v36 = &word_1400B9CD4;
    v38 = 1;
  }
  v77 = v38;
  v74 = a13;
  v76 = v36;
  v78 = 0;
  v75 = 4LL;
  v39 = *a12;
  if ( *a12 )
  {
    v40 = -1LL;
    do
      ++v40;
    while ( *(_WORD *)&v39[2 * v40] );
    v41 = 2 * v40 + 2;
  }
  else
  {
    v39 = &pPassword;
    v41 = 2;
  }
  v72 = v41;
  v69 = a11;
  v71 = v39;
  v73 = 0;
  v70 = 4LL;
  v42 = *a10;
  if ( *a10 )
  {
    v43 = -1LL;
    do
      ++v43;
    while ( *((_BYTE *)v42 + v43) );
    v44 = v43 + 1;
  }
  else
  {
    v42 = &word_1400B9CD4;
    v44 = 1;
  }
  v67 = v44;
  v64 = a9;
  v66 = v42;
  v68 = 0;
  v65 = 4LL;
  v45 = *a8;
  if ( *a8 )
  {
    do
      ++v22;
    while ( *((_BYTE *)v45 + v22) );
    v46 = v22 + 1;
  }
  else
  {
    v45 = &word_1400B9CD4;
    v46 = 1;
  }
  v59 = a7;
  v57 = a6;
  v55 = a5;
  *(_DWORD *)&EventDescriptor.Id = *a2 << 24;
  *(_DWORD *)&EventDescriptor.Level = *(unsigned __int16 *)(a2 + 1);
  EventDescriptor.Keyword = *(_QWORD *)(a2 + 3);
  UserData = *(unsigned __int16 **)(a1 + 8);
  v62 = v46;
  v61 = v45;
  v63 = 0;
  v60 = 4LL;
  v58 = 8LL;
  v56 = 8LL;
  v50 = *UserData;
  v53 = *(unsigned __int16 *)(a2 + 11);
  v52 = a2 + 11;
  v51 = 2;
  v54 = 1;
  return EtwEventWriteTransfer(
           *(_QWORD *)(a1 + 32),
           &EventDescriptor,
           a3,
           0LL,
           0x12u,
           (PEVENT_DATA_DESCRIPTOR)&UserData);
}
