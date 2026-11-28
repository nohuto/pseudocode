/*
 * XREFs of ??$Write@U?$_tlgWrapperByVal@$07@@U1@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U3@U2@U?$_tlgWrapSz@G@@U2@U3@U2@U3@U4@U2@U3@U4@U2@U2@U3@U4@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@3AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@D@@454AEBU?$_tlgWrapSz@G@@454564564456@Z @ 0x18000AF20
 * Callers:
 *     ?DumpDataModelOnError_@DesktopIconLayoutTelemetry@@QEAAXAEBUFailureInfo@wil@@PEBG@Z @ 0x18059ADB4 (-DumpDataModelOnError_@DesktopIconLayoutTelemetry@@QEAAXAEBUFailureInfo@wil@@PEBG@Z.c)
 * Callees:
 *     _tlgWriteTransfer_EtwEventWriteTransfer @ 0x18002F2CC (_tlgWriteTransfer_EtwEventWriteTransfer.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

__int64 __fastcall _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>>(
        int a1,
        int a2,
        __int64 a3,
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
        __int64 a22,
        const char **a23,
        const WCHAR **a24)
{
  __int64 v26; // rdx
  int v27; // r9d
  const WCHAR *v28; // rcx
  __int64 v29; // rax
  int v30; // eax
  int v31; // r8d
  const char *v32; // rcx
  __int64 v33; // rax
  int v34; // eax
  const WCHAR *v35; // rcx
  __int64 v36; // rax
  int v37; // eax
  const char *v38; // rcx
  __int64 v39; // rax
  int v40; // eax
  const WCHAR *v41; // rcx
  __int64 v42; // rax
  int v43; // eax
  const char *v44; // rcx
  __int64 v45; // rax
  int v46; // eax
  const char *v47; // rcx
  __int64 v48; // rax
  int v49; // eax
  const WCHAR *v50; // rcx
  __int64 v51; // rax
  const char *v52; // rcx
  __int64 v53; // rax
  int v54; // eax
  const char *v55; // rcx
  _BYTE v57[32]; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v58; // [rsp+50h] [rbp-B0h]
  __int64 v59; // [rsp+58h] [rbp-A8h]
  __int64 v60; // [rsp+60h] [rbp-A0h]
  __int64 v61; // [rsp+68h] [rbp-98h]
  __int64 v62; // [rsp+70h] [rbp-90h]
  __int64 v63; // [rsp+78h] [rbp-88h]
  const char *v64; // [rsp+80h] [rbp-80h]
  int v65; // [rsp+88h] [rbp-78h]
  int v66; // [rsp+8Ch] [rbp-74h]
  __int64 v67; // [rsp+90h] [rbp-70h]
  __int64 v68; // [rsp+98h] [rbp-68h]
  const char *v69; // [rsp+A0h] [rbp-60h]
  int v70; // [rsp+A8h] [rbp-58h]
  int v71; // [rsp+ACh] [rbp-54h]
  __int64 v72; // [rsp+B0h] [rbp-50h]
  __int64 v73; // [rsp+B8h] [rbp-48h]
  const WCHAR *v74; // [rsp+C0h] [rbp-40h]
  int v75; // [rsp+C8h] [rbp-38h]
  int v76; // [rsp+CCh] [rbp-34h]
  __int64 v77; // [rsp+D0h] [rbp-30h]
  __int64 v78; // [rsp+D8h] [rbp-28h]
  const char *v79; // [rsp+E0h] [rbp-20h]
  int v80; // [rsp+E8h] [rbp-18h]
  int v81; // [rsp+ECh] [rbp-14h]
  __int64 v82; // [rsp+F0h] [rbp-10h]
  __int64 v83; // [rsp+F8h] [rbp-8h]
  const char *v84; // [rsp+100h] [rbp+0h]
  int v85; // [rsp+108h] [rbp+8h]
  int v86; // [rsp+10Ch] [rbp+Ch]
  const WCHAR *v87; // [rsp+110h] [rbp+10h]
  int v88; // [rsp+118h] [rbp+18h]
  int v89; // [rsp+11Ch] [rbp+1Ch]
  __int64 v90; // [rsp+120h] [rbp+20h]
  __int64 v91; // [rsp+128h] [rbp+28h]
  const char *v92; // [rsp+130h] [rbp+30h]
  int v93; // [rsp+138h] [rbp+38h]
  int v94; // [rsp+13Ch] [rbp+3Ch]
  const WCHAR *v95; // [rsp+140h] [rbp+40h]
  int v96; // [rsp+148h] [rbp+48h]
  int v97; // [rsp+14Ch] [rbp+4Ch]
  __int64 v98; // [rsp+150h] [rbp+50h]
  __int64 v99; // [rsp+158h] [rbp+58h]
  __int64 v100; // [rsp+160h] [rbp+60h]
  __int64 v101; // [rsp+168h] [rbp+68h]
  const char *v102; // [rsp+170h] [rbp+70h]
  int v103; // [rsp+178h] [rbp+78h]
  int v104; // [rsp+17Ch] [rbp+7Ch]
  const WCHAR *v105; // [rsp+180h] [rbp+80h]
  int v106; // [rsp+188h] [rbp+88h]
  int v107; // [rsp+18Ch] [rbp+8Ch]

  v26 = -1LL;
  v27 = 2;
  v28 = *a24;
  if ( *a24 )
  {
    v29 = -1LL;
    do
      ++v29;
    while ( v28[v29] );
    v30 = 2 * v29 + 2;
  }
  else
  {
    v28 = &pszStart;
    v30 = 2;
  }
  v106 = v30;
  v31 = 1;
  v105 = v28;
  v107 = 0;
  v32 = *a23;
  if ( *a23 )
  {
    v33 = -1LL;
    do
      ++v33;
    while ( v32[v33] );
    v34 = v33 + 1;
  }
  else
  {
    v32 = byte_180649FB0;
    v34 = 1;
  }
  v103 = v34;
  v100 = a22;
  v98 = a21;
  v102 = v32;
  v104 = 0;
  v101 = 4LL;
  v35 = *a20;
  v99 = 4LL;
  if ( v35 )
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
  v96 = v37;
  v95 = v35;
  v97 = 0;
  v38 = *a19;
  if ( *a19 )
  {
    v39 = -1LL;
    do
      ++v39;
    while ( v38[v39] );
    v40 = v39 + 1;
  }
  else
  {
    v38 = byte_180649FB0;
    v40 = 1;
  }
  v93 = v40;
  v90 = a18;
  v92 = v38;
  v94 = 0;
  v91 = 4LL;
  v41 = *a17;
  if ( *a17 )
  {
    v42 = -1LL;
    do
      ++v42;
    while ( v41[v42] );
    v43 = 2 * v42 + 2;
  }
  else
  {
    v41 = &pszStart;
    v43 = 2;
  }
  v88 = v43;
  v87 = v41;
  v89 = 0;
  v44 = *a16;
  if ( *a16 )
  {
    v45 = -1LL;
    do
      ++v45;
    while ( v44[v45] );
    v46 = v45 + 1;
  }
  else
  {
    v44 = byte_180649FB0;
    v46 = 1;
  }
  v85 = v46;
  v82 = a15;
  v84 = v44;
  v86 = 0;
  v83 = 4LL;
  v47 = *a14;
  if ( *a14 )
  {
    v48 = -1LL;
    do
      ++v48;
    while ( v47[v48] );
    v49 = v48 + 1;
  }
  else
  {
    v47 = byte_180649FB0;
    v49 = 1;
  }
  v80 = v49;
  v77 = a13;
  v79 = v47;
  v81 = 0;
  v78 = 4LL;
  v50 = *a12;
  if ( *a12 )
  {
    v51 = -1LL;
    do
      ++v51;
    while ( v50[v51] );
    v27 = 2 * v51 + 2;
  }
  else
  {
    v50 = &pszStart;
  }
  v72 = a11;
  v74 = v50;
  v75 = v27;
  v76 = 0;
  v52 = *a10;
  v73 = 4LL;
  if ( v52 )
  {
    v53 = -1LL;
    do
      ++v53;
    while ( v52[v53] );
    v54 = v53 + 1;
  }
  else
  {
    v52 = byte_180649FB0;
    v54 = 1;
  }
  v70 = v54;
  v67 = a9;
  v69 = v52;
  v71 = 0;
  v68 = 4LL;
  v55 = *a8;
  if ( *a8 )
  {
    do
      ++v26;
    while ( v55[v26] );
    v31 = v26 + 1;
  }
  else
  {
    v55 = byte_180649FB0;
  }
  v62 = a7;
  v60 = a6;
  v58 = a5;
  v64 = v55;
  v65 = v31;
  v66 = 0;
  v63 = 4LL;
  v61 = 8LL;
  v59 = 8LL;
  return tlgWriteTransfer_EtwEventWriteTransfer(a1, a2, 0, 0, 0x16u, (PEVENT_DATA_DESCRIPTOR)v57);
}
