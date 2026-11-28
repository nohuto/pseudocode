/*
 * XREFs of ??$Write@U?$_tlgWrapperByVal@$07@@U1@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U3@U2@U?$_tlgWrapSz@G@@U2@U3@U2@U3@U4@U2@U3@U4@U2@U4@U4@U4@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@3AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@D@@454AEBU?$_tlgWrapSz@G@@454564564666@Z @ 0x18000410C
 * Callers:
 *     ?Stop@SetDefaultProgramsForPolicy@OpenWithTelemetry@@QEAAXKPEBG00@Z @ 0x1805C0604 (-Stop@SetDefaultProgramsForPolicy@OpenWithTelemetry@@QEAAXKPEBG00@Z.c)
 * Callees:
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x180004068 (_tlgWriteTransfer_EventWriteTransfer.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

ULONG __fastcall _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>>(
        __int64 a1,
        unsigned __int8 *a2,
        const GUID *a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        const char **a8,
        __int64 a9,
        const char **a10,
        __int64 a11,
        const WCHAR **a12,
        __int64 a13,
        const char **a14,
        __int64 a15,
        const char **a16,
        const WCHAR **a17,
        __int64 a18,
        const char **a19,
        const WCHAR **a20,
        __int64 a21,
        const WCHAR **a22,
        const WCHAR **a23,
        const WCHAR **a24)
{
  __int64 v26; // rdx
  int v28; // r8d
  const WCHAR *v29; // rcx
  __int64 v30; // rax
  int v31; // eax
  const WCHAR *v32; // rcx
  __int64 v33; // rax
  int v34; // eax
  const WCHAR *v35; // rcx
  __int64 v36; // rax
  int v37; // eax
  const WCHAR *v38; // rcx
  __int64 v39; // rax
  int v40; // eax
  int v41; // r9d
  const char *v42; // rcx
  __int64 v43; // rax
  int v44; // eax
  const WCHAR *v45; // rcx
  __int64 v46; // rax
  int v47; // eax
  const char *v48; // rcx
  __int64 v49; // rax
  int v50; // eax
  const char *v51; // rcx
  __int64 v52; // rax
  int v53; // eax
  const WCHAR *v54; // rcx
  __int64 v55; // rax
  const char *v56; // rcx
  __int64 v57; // rax
  int v58; // eax
  const char *v59; // rcx
  _BYTE v61[32]; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v62; // [rsp+50h] [rbp-B0h]
  __int64 v63; // [rsp+58h] [rbp-A8h]
  __int64 v64; // [rsp+60h] [rbp-A0h]
  __int64 v65; // [rsp+68h] [rbp-98h]
  __int64 v66; // [rsp+70h] [rbp-90h]
  __int64 v67; // [rsp+78h] [rbp-88h]
  const char *v68; // [rsp+80h] [rbp-80h]
  int v69; // [rsp+88h] [rbp-78h]
  int v70; // [rsp+8Ch] [rbp-74h]
  __int64 v71; // [rsp+90h] [rbp-70h]
  __int64 v72; // [rsp+98h] [rbp-68h]
  const char *v73; // [rsp+A0h] [rbp-60h]
  int v74; // [rsp+A8h] [rbp-58h]
  int v75; // [rsp+ACh] [rbp-54h]
  __int64 v76; // [rsp+B0h] [rbp-50h]
  __int64 v77; // [rsp+B8h] [rbp-48h]
  const WCHAR *v78; // [rsp+C0h] [rbp-40h]
  int v79; // [rsp+C8h] [rbp-38h]
  int v80; // [rsp+CCh] [rbp-34h]
  __int64 v81; // [rsp+D0h] [rbp-30h]
  __int64 v82; // [rsp+D8h] [rbp-28h]
  const char *v83; // [rsp+E0h] [rbp-20h]
  int v84; // [rsp+E8h] [rbp-18h]
  int v85; // [rsp+ECh] [rbp-14h]
  __int64 v86; // [rsp+F0h] [rbp-10h]
  __int64 v87; // [rsp+F8h] [rbp-8h]
  const char *v88; // [rsp+100h] [rbp+0h]
  int v89; // [rsp+108h] [rbp+8h]
  int v90; // [rsp+10Ch] [rbp+Ch]
  const WCHAR *v91; // [rsp+110h] [rbp+10h]
  int v92; // [rsp+118h] [rbp+18h]
  int v93; // [rsp+11Ch] [rbp+1Ch]
  __int64 v94; // [rsp+120h] [rbp+20h]
  __int64 v95; // [rsp+128h] [rbp+28h]
  const char *v96; // [rsp+130h] [rbp+30h]
  int v97; // [rsp+138h] [rbp+38h]
  int v98; // [rsp+13Ch] [rbp+3Ch]
  const WCHAR *v99; // [rsp+140h] [rbp+40h]
  int v100; // [rsp+148h] [rbp+48h]
  int v101; // [rsp+14Ch] [rbp+4Ch]
  __int64 v102; // [rsp+150h] [rbp+50h]
  __int64 v103; // [rsp+158h] [rbp+58h]
  const WCHAR *v104; // [rsp+160h] [rbp+60h]
  int v105; // [rsp+168h] [rbp+68h]
  int v106; // [rsp+16Ch] [rbp+6Ch]
  const WCHAR *v107; // [rsp+170h] [rbp+70h]
  int v108; // [rsp+178h] [rbp+78h]
  int v109; // [rsp+17Ch] [rbp+7Ch]
  const WCHAR *v110; // [rsp+180h] [rbp+80h]
  int v111; // [rsp+188h] [rbp+88h]
  int v112; // [rsp+18Ch] [rbp+8Ch]

  v26 = -1LL;
  v28 = 2;
  v29 = *a24;
  if ( *a24 )
  {
    v30 = -1LL;
    do
      ++v30;
    while ( v29[v30] );
    v31 = 2 * v30 + 2;
  }
  else
  {
    v29 = &pszStart;
    v31 = 2;
  }
  v111 = v31;
  v110 = v29;
  v112 = 0;
  v32 = *a23;
  if ( *a23 )
  {
    v33 = -1LL;
    do
      ++v33;
    while ( v32[v33] );
    v34 = 2 * v33 + 2;
  }
  else
  {
    v32 = &pszStart;
    v34 = 2;
  }
  v108 = v34;
  v107 = v32;
  v109 = 0;
  v35 = *a22;
  if ( *a22 )
  {
    v36 = -1LL;
    do
      ++v36;
    while ( v35[v36] );
    v37 = 2 * v36 + 2;
  }
  else
  {
    v35 = &pszStart;
    v37 = 2;
  }
  v105 = v37;
  v102 = a21;
  v104 = v35;
  v106 = 0;
  v103 = 4LL;
  v38 = *a20;
  if ( *a20 )
  {
    v39 = -1LL;
    do
      ++v39;
    while ( v38[v39] );
    v40 = 2 * v39 + 2;
  }
  else
  {
    v38 = &pszStart;
    v40 = 2;
  }
  v100 = v40;
  v41 = 1;
  v99 = v38;
  v101 = 0;
  v42 = *a19;
  if ( *a19 )
  {
    v43 = -1LL;
    do
      ++v43;
    while ( v42[v43] );
    v44 = v43 + 1;
  }
  else
  {
    v42 = byte_180649FB0;
    v44 = 1;
  }
  v97 = v44;
  v94 = a18;
  v96 = v42;
  v98 = 0;
  v95 = 4LL;
  v45 = *a17;
  if ( *a17 )
  {
    v46 = -1LL;
    do
      ++v46;
    while ( v45[v46] );
    v47 = 2 * v46 + 2;
  }
  else
  {
    v45 = &pszStart;
    v47 = 2;
  }
  v92 = v47;
  v91 = v45;
  v93 = 0;
  v48 = *a16;
  if ( *a16 )
  {
    v49 = -1LL;
    do
      ++v49;
    while ( v48[v49] );
    v50 = v49 + 1;
  }
  else
  {
    v48 = byte_180649FB0;
    v50 = 1;
  }
  v89 = v50;
  v86 = a15;
  v88 = v48;
  v90 = 0;
  v87 = 4LL;
  v51 = *a14;
  if ( *a14 )
  {
    v52 = -1LL;
    do
      ++v52;
    while ( v51[v52] );
    v53 = v52 + 1;
  }
  else
  {
    v51 = byte_180649FB0;
    v53 = 1;
  }
  v84 = v53;
  v81 = a13;
  v83 = v51;
  v85 = 0;
  v82 = 4LL;
  v54 = *a12;
  if ( *a12 )
  {
    v55 = -1LL;
    do
      ++v55;
    while ( v54[v55] );
    v28 = 2 * v55 + 2;
  }
  else
  {
    v54 = &pszStart;
  }
  v76 = a11;
  v78 = v54;
  v79 = v28;
  v80 = 0;
  v56 = *a10;
  v77 = 4LL;
  if ( v56 )
  {
    v57 = -1LL;
    do
      ++v57;
    while ( v56[v57] );
    v58 = v57 + 1;
  }
  else
  {
    v56 = byte_180649FB0;
    v58 = 1;
  }
  v74 = v58;
  v71 = a9;
  v73 = v56;
  v75 = 0;
  v72 = 4LL;
  v59 = *a8;
  if ( *a8 )
  {
    do
      ++v26;
    while ( v59[v26] );
    v41 = v26 + 1;
  }
  else
  {
    v59 = byte_180649FB0;
  }
  v66 = a7;
  v64 = a6;
  v62 = a5;
  v68 = v59;
  v69 = v41;
  v70 = 0;
  v67 = 4LL;
  v65 = 8LL;
  v63 = 8LL;
  return tlgWriteTransfer_EventWriteTransfer(a1, a2, a3, 0LL, 0x16u, (PEVENT_DATA_DESCRIPTOR)v61);
}
