/*
 * XREFs of ??$Write@U?$_tlgWrapperByVal@$07@@U1@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U3@U2@U?$_tlgWrapSz@G@@U2@U3@U2@U3@U4@U2@U3@U4@U2@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@3AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@D@@454AEBU?$_tlgWrapSz@G@@45456456444@Z @ 0x180005D4C
 * Callers:
 *     ?Stop@ShellNewContextMenuCreate@FileExplorerTelemetry@@QEAAXII_N@Z @ 0x18002EC68 (-Stop@ShellNewContextMenuCreate@FileExplorerTelemetry@@QEAAXII_N@Z.c)
 *     ?Stop@ItemsUnavailableDialog@CloudFilesTelemetry@@QEAAXW4ItemUnavailabilityReason@@_NI@Z @ 0x18041B7A0 (-Stop@ItemsUnavailableDialog@CloudFilesTelemetry@@QEAAXW4ItemUnavailabilityReason@@_NI@Z.c)
 * Callees:
 *     _tlgWriteTransfer_EtwEventWriteTransfer @ 0x18002F2CC (_tlgWriteTransfer_EtwEventWriteTransfer.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

__int64 __fastcall _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        int a1,
        int a2,
        int a3,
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
        __int64 a23)
{
  __int64 v25; // rcx
  int v26; // r9d
  const WCHAR *v28; // rdx
  __int64 v29; // rax
  int v30; // eax
  int v31; // r8d
  const char *v32; // rdx
  __int64 v33; // rax
  int v34; // eax
  const WCHAR *v35; // rdx
  __int64 v36; // rax
  int v37; // eax
  const char *v38; // rdx
  __int64 v39; // rax
  int v40; // eax
  const char *v41; // rdx
  __int64 v42; // rax
  int v43; // eax
  const WCHAR *v44; // rdx
  __int64 v45; // rax
  const char *v46; // rdx
  __int64 v47; // rax
  int v48; // eax
  const char *v49; // rdx
  _BYTE v51[32]; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v52; // [rsp+50h] [rbp-B0h]
  __int64 v53; // [rsp+58h] [rbp-A8h]
  __int64 v54; // [rsp+60h] [rbp-A0h]
  __int64 v55; // [rsp+68h] [rbp-98h]
  __int64 v56; // [rsp+70h] [rbp-90h]
  __int64 v57; // [rsp+78h] [rbp-88h]
  const char *v58; // [rsp+80h] [rbp-80h]
  int v59; // [rsp+88h] [rbp-78h]
  int v60; // [rsp+8Ch] [rbp-74h]
  __int64 v61; // [rsp+90h] [rbp-70h]
  __int64 v62; // [rsp+98h] [rbp-68h]
  const char *v63; // [rsp+A0h] [rbp-60h]
  int v64; // [rsp+A8h] [rbp-58h]
  int v65; // [rsp+ACh] [rbp-54h]
  __int64 v66; // [rsp+B0h] [rbp-50h]
  __int64 v67; // [rsp+B8h] [rbp-48h]
  const WCHAR *v68; // [rsp+C0h] [rbp-40h]
  int v69; // [rsp+C8h] [rbp-38h]
  int v70; // [rsp+CCh] [rbp-34h]
  __int64 v71; // [rsp+D0h] [rbp-30h]
  __int64 v72; // [rsp+D8h] [rbp-28h]
  const char *v73; // [rsp+E0h] [rbp-20h]
  int v74; // [rsp+E8h] [rbp-18h]
  int v75; // [rsp+ECh] [rbp-14h]
  __int64 v76; // [rsp+F0h] [rbp-10h]
  __int64 v77; // [rsp+F8h] [rbp-8h]
  const char *v78; // [rsp+100h] [rbp+0h]
  int v79; // [rsp+108h] [rbp+8h]
  int v80; // [rsp+10Ch] [rbp+Ch]
  const WCHAR *v81; // [rsp+110h] [rbp+10h]
  int v82; // [rsp+118h] [rbp+18h]
  int v83; // [rsp+11Ch] [rbp+1Ch]
  __int64 v84; // [rsp+120h] [rbp+20h]
  __int64 v85; // [rsp+128h] [rbp+28h]
  const char *v86; // [rsp+130h] [rbp+30h]
  int v87; // [rsp+138h] [rbp+38h]
  int v88; // [rsp+13Ch] [rbp+3Ch]
  const WCHAR *v89; // [rsp+140h] [rbp+40h]
  int v90; // [rsp+148h] [rbp+48h]
  int v91; // [rsp+14Ch] [rbp+4Ch]
  __int64 v92; // [rsp+150h] [rbp+50h]
  __int64 v93; // [rsp+158h] [rbp+58h]
  __int64 v94; // [rsp+160h] [rbp+60h]
  __int64 v95; // [rsp+168h] [rbp+68h]
  __int64 v96; // [rsp+170h] [rbp+70h]
  __int64 v97; // [rsp+178h] [rbp+78h]

  v96 = a23;
  v94 = a22;
  v25 = -1LL;
  v26 = 2;
  v92 = a21;
  v97 = 4LL;
  v95 = 4LL;
  v93 = 4LL;
  v28 = *a20;
  if ( *a20 )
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
  v90 = v30;
  v31 = 1;
  v89 = v28;
  v91 = 0;
  v32 = *a19;
  if ( *a19 )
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
  v87 = v34;
  v84 = a18;
  v86 = v32;
  v88 = 0;
  v85 = 4LL;
  v35 = *a17;
  if ( *a17 )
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
  v82 = v37;
  v81 = v35;
  v83 = 0;
  v38 = *a16;
  if ( *a16 )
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
  v79 = v40;
  v76 = a15;
  v78 = v38;
  v80 = 0;
  v77 = 4LL;
  v41 = *a14;
  if ( *a14 )
  {
    v42 = -1LL;
    do
      ++v42;
    while ( v41[v42] );
    v43 = v42 + 1;
  }
  else
  {
    v41 = byte_180649FB0;
    v43 = 1;
  }
  v74 = v43;
  v71 = a13;
  v73 = v41;
  v75 = 0;
  v72 = 4LL;
  v44 = *a12;
  if ( *a12 )
  {
    v45 = -1LL;
    do
      ++v45;
    while ( v44[v45] );
    v26 = 2 * v45 + 2;
  }
  else
  {
    v44 = &pszStart;
  }
  v66 = a11;
  v68 = v44;
  v69 = v26;
  v70 = 0;
  v46 = *a10;
  v67 = 4LL;
  if ( v46 )
  {
    v47 = -1LL;
    do
      ++v47;
    while ( v46[v47] );
    v48 = v47 + 1;
  }
  else
  {
    v46 = byte_180649FB0;
    v48 = 1;
  }
  v64 = v48;
  v61 = a9;
  v63 = v46;
  v65 = 0;
  v62 = 4LL;
  v49 = *a8;
  if ( *a8 )
  {
    do
      ++v25;
    while ( v49[v25] );
    v31 = v25 + 1;
  }
  else
  {
    v49 = byte_180649FB0;
  }
  v56 = a7;
  v54 = a6;
  v52 = a5;
  v58 = v49;
  v59 = v31;
  v60 = 0;
  v57 = 4LL;
  v55 = 8LL;
  v53 = 8LL;
  return tlgWriteTransfer_EtwEventWriteTransfer(a1, a2, a3, 0, 0x15u, (PEVENT_DATA_DESCRIPTOR)v51);
}
