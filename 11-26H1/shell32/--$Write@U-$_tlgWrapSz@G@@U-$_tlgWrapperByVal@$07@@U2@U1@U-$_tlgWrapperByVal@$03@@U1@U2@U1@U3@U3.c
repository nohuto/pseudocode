/*
 * XREFs of ??$Write@U?$_tlgWrapSz@G@@U?$_tlgWrapperByVal@$07@@U2@U1@U?$_tlgWrapperByVal@$03@@U1@U2@U1@U3@U3@U1@U3@U1@U3@U3@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapperByVal@$07@@43AEBU?$_tlgWrapperByVal@$03@@34355353554@Z @ 0x18000196C
 * Callers:
 *     ?FolderViewModeAndImageSize_@FileExplorerTelemetry@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@W4FOLDERVIEWMODE@@IPEBGH2HW4DateViewFormat@1@@Z @ 0x180040148 (-FolderViewModeAndImageSize_@FileExplorerTelemetry@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@W4FOLDERVIEWM.c)
 *     ??R_lambda_d9dabe759e13d56c125c205be95e597c_@@QEBA@AEBUTraceOriginContext@FileExplorerTelemetryCommon@@@Z @ 0x180332E54 (--R_lambda_d9dabe759e13d56c125c205be95e597c_@@QEBA@AEBUTraceOriginContext@FileExplorerTelemetryC.c)
 * Callees:
 *     _tlgWriteTransfer_EtwEventWriteTransfer @ 0x18002F2CC (_tlgWriteTransfer_EtwEventWriteTransfer.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

__int64 __fastcall _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<8>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>>(
        int a1,
        int a2,
        __int64 a3,
        __int64 a4,
        const WCHAR **a5,
        __int64 a6,
        __int64 a7,
        const WCHAR **a8,
        __int64 a9,
        const WCHAR **a10,
        __int64 a11,
        const WCHAR **a12,
        __int64 a13,
        __int64 a14,
        const WCHAR **a15,
        __int64 a16,
        const WCHAR **a17,
        __int64 a18,
        __int64 a19,
        __int64 a20)
{
  __int64 v22; // rcx
  int v23; // r8d
  const WCHAR *v24; // rdx
  __int64 v25; // rax
  int v26; // eax
  const WCHAR *v27; // rdx
  __int64 v28; // rax
  int v29; // eax
  const WCHAR *v30; // rdx
  __int64 v31; // rax
  int v32; // eax
  const WCHAR *v33; // rdx
  __int64 v34; // rax
  int v35; // eax
  const WCHAR *v36; // rdx
  __int64 v37; // rax
  int v38; // eax
  const WCHAR *v39; // rdx
  _BYTE v41[32]; // [rsp+30h] [rbp-D0h] BYREF
  const WCHAR *v42; // [rsp+50h] [rbp-B0h]
  int v43; // [rsp+58h] [rbp-A8h]
  int v44; // [rsp+5Ch] [rbp-A4h]
  __int64 v45; // [rsp+60h] [rbp-A0h]
  __int64 v46; // [rsp+68h] [rbp-98h]
  __int64 v47; // [rsp+70h] [rbp-90h]
  __int64 v48; // [rsp+78h] [rbp-88h]
  const WCHAR *v49; // [rsp+80h] [rbp-80h]
  int v50; // [rsp+88h] [rbp-78h]
  int v51; // [rsp+8Ch] [rbp-74h]
  __int64 v52; // [rsp+90h] [rbp-70h]
  __int64 v53; // [rsp+98h] [rbp-68h]
  const WCHAR *v54; // [rsp+A0h] [rbp-60h]
  int v55; // [rsp+A8h] [rbp-58h]
  int v56; // [rsp+ACh] [rbp-54h]
  __int64 v57; // [rsp+B0h] [rbp-50h]
  __int64 v58; // [rsp+B8h] [rbp-48h]
  const WCHAR *v59; // [rsp+C0h] [rbp-40h]
  int v60; // [rsp+C8h] [rbp-38h]
  int v61; // [rsp+CCh] [rbp-34h]
  __int64 v62; // [rsp+D0h] [rbp-30h]
  __int64 v63; // [rsp+D8h] [rbp-28h]
  __int64 v64; // [rsp+E0h] [rbp-20h]
  __int64 v65; // [rsp+E8h] [rbp-18h]
  const WCHAR *v66; // [rsp+F0h] [rbp-10h]
  int v67; // [rsp+F8h] [rbp-8h]
  int v68; // [rsp+FCh] [rbp-4h]
  __int64 v69; // [rsp+100h] [rbp+0h]
  __int64 v70; // [rsp+108h] [rbp+8h]
  const WCHAR *v71; // [rsp+110h] [rbp+10h]
  int v72; // [rsp+118h] [rbp+18h]
  int v73; // [rsp+11Ch] [rbp+1Ch]
  __int64 v74; // [rsp+120h] [rbp+20h]
  __int64 v75; // [rsp+128h] [rbp+28h]
  __int64 v76; // [rsp+130h] [rbp+30h]
  __int64 v77; // [rsp+138h] [rbp+38h]
  __int64 v78; // [rsp+140h] [rbp+40h]
  __int64 v79; // [rsp+148h] [rbp+48h]

  v78 = a20;
  v76 = a19;
  v22 = -1LL;
  v74 = a18;
  v23 = 2;
  v79 = 8LL;
  v77 = 4LL;
  v75 = 4LL;
  v24 = *a17;
  if ( *a17 )
  {
    v25 = -1LL;
    do
      ++v25;
    while ( v24[v25] );
    v26 = 2 * v25 + 2;
  }
  else
  {
    v24 = &pszStart;
    v26 = 2;
  }
  v72 = v26;
  v69 = a16;
  v71 = v24;
  v73 = 0;
  v70 = 4LL;
  v27 = *a15;
  if ( *a15 )
  {
    v28 = -1LL;
    do
      ++v28;
    while ( v27[v28] );
    v29 = 2 * v28 + 2;
  }
  else
  {
    v27 = &pszStart;
    v29 = 2;
  }
  v67 = v29;
  v64 = a14;
  v62 = a13;
  v66 = v27;
  v68 = 0;
  v65 = 4LL;
  v30 = *a12;
  v63 = 4LL;
  if ( v30 )
  {
    v31 = -1LL;
    do
      ++v31;
    while ( v30[v31] );
    v32 = 2 * v31 + 2;
  }
  else
  {
    v30 = &pszStart;
    v32 = 2;
  }
  v60 = v32;
  v57 = a11;
  v59 = v30;
  v61 = 0;
  v58 = 8LL;
  v33 = *a10;
  if ( *a10 )
  {
    v34 = -1LL;
    do
      ++v34;
    while ( v33[v34] );
    v35 = 2 * v34 + 2;
  }
  else
  {
    v33 = &pszStart;
    v35 = 2;
  }
  v55 = v35;
  v52 = a9;
  v54 = v33;
  v56 = 0;
  v53 = 4LL;
  v36 = *a8;
  if ( *a8 )
  {
    v37 = -1LL;
    do
      ++v37;
    while ( v36[v37] );
    v38 = 2 * v37 + 2;
  }
  else
  {
    v36 = &pszStart;
    v38 = 2;
  }
  v50 = v38;
  v47 = a7;
  v45 = a6;
  v49 = v36;
  v51 = 0;
  v48 = 8LL;
  v39 = *a5;
  v46 = 8LL;
  if ( v39 )
  {
    do
      ++v22;
    while ( v39[v22] );
    v23 = 2 * v22 + 2;
  }
  else
  {
    v39 = &pszStart;
  }
  v42 = v39;
  v43 = v23;
  v44 = 0;
  return tlgWriteTransfer_EtwEventWriteTransfer(a1, a2, 0, 0, 0x12u, (PEVENT_DATA_DESCRIPTOR)v41);
}
