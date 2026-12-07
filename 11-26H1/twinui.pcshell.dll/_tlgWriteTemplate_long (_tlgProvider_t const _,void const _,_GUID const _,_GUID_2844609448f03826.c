/*
 * XREFs of ??$Write@U?$_tlgWrapperByVal@$07@@U1@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U3@U2@U?$_tlgWrapSz@G@@U2@U3@U2@U3@U4@U2@U3@U4@U?$_tlgWrapperByRef@$0BA@@@U5@U2@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@3AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@D@@454AEBU?$_tlgWrapSz@G@@45456456AEBU?$_tlgWrapperByRef@$0BA@@@7444@Z
 * Callers:
 *     ?Stop@VirtualDesktopSwitchedActivity@VirtualDesktopTelemetry@VirtualDesktop@@QEAAXPEAUIVirtualDesktop@@0W4SwitcherType@3@@Z
 * Callees:
 *     __security_check_cookie
 *     _tlgWriteTransfer_EventWriteTransfer
 */

ULONG __fastcall _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByRef<16>,_tlgWrapperByRef<16>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        __int64 a1,
        unsigned __int8 *a2,
        const GUID *a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        const wchar_t **a8,
        __int64 a9,
        const wchar_t **a10,
        __int64 a11,
        const WCHAR **a12,
        __int64 a13,
        const wchar_t **a14,
        __int64 a15,
        const wchar_t **a16,
        const WCHAR **a17,
        __int64 a18,
        const wchar_t **a19,
        const WCHAR **a20,
        __int64 *a21,
        __int64 *a22,
        __int64 a23,
        __int64 a24,
        __int64 a25)
{
  int v28; // r9d
  __int64 v29; // rcx
  const WCHAR *v30; // rdx
  __int64 v31; // rax
  int v32; // eax
  int v33; // r8d
  const wchar_t *v34; // rdx
  __int64 v35; // rax
  int v36; // eax
  const WCHAR *v37; // rdx
  __int64 v38; // rax
  int v39; // eax
  const wchar_t *v40; // rdx
  __int64 v41; // rax
  int v42; // eax
  const wchar_t *v43; // rdx
  __int64 v44; // rax
  int v45; // eax
  const WCHAR *v46; // rdx
  __int64 v47; // rax
  const wchar_t *v48; // rdx
  __int64 v49; // rax
  int v50; // eax
  const wchar_t *v51; // rdx
  _EVENT_DATA_DESCRIPTOR v53; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v54; // [rsp+50h] [rbp-B0h]
  __int64 v55; // [rsp+58h] [rbp-A8h]
  __int64 v56; // [rsp+60h] [rbp-A0h]
  __int64 v57; // [rsp+68h] [rbp-98h]
  __int64 v58; // [rsp+70h] [rbp-90h]
  __int64 v59; // [rsp+78h] [rbp-88h]
  const wchar_t *v60; // [rsp+80h] [rbp-80h]
  int v61; // [rsp+88h] [rbp-78h]
  int v62; // [rsp+8Ch] [rbp-74h]
  __int64 v63; // [rsp+90h] [rbp-70h]
  __int64 v64; // [rsp+98h] [rbp-68h]
  const wchar_t *v65; // [rsp+A0h] [rbp-60h]
  int v66; // [rsp+A8h] [rbp-58h]
  int v67; // [rsp+ACh] [rbp-54h]
  __int64 v68; // [rsp+B0h] [rbp-50h]
  __int64 v69; // [rsp+B8h] [rbp-48h]
  const WCHAR *v70; // [rsp+C0h] [rbp-40h]
  int v71; // [rsp+C8h] [rbp-38h]
  int v72; // [rsp+CCh] [rbp-34h]
  __int64 v73; // [rsp+D0h] [rbp-30h]
  __int64 v74; // [rsp+D8h] [rbp-28h]
  const wchar_t *v75; // [rsp+E0h] [rbp-20h]
  int v76; // [rsp+E8h] [rbp-18h]
  int v77; // [rsp+ECh] [rbp-14h]
  __int64 v78; // [rsp+F0h] [rbp-10h]
  __int64 v79; // [rsp+F8h] [rbp-8h]
  const wchar_t *v80; // [rsp+100h] [rbp+0h]
  int v81; // [rsp+108h] [rbp+8h]
  int v82; // [rsp+10Ch] [rbp+Ch]
  const WCHAR *v83; // [rsp+110h] [rbp+10h]
  int v84; // [rsp+118h] [rbp+18h]
  int v85; // [rsp+11Ch] [rbp+1Ch]
  __int64 v86; // [rsp+120h] [rbp+20h]
  __int64 v87; // [rsp+128h] [rbp+28h]
  const wchar_t *v88; // [rsp+130h] [rbp+30h]
  int v89; // [rsp+138h] [rbp+38h]
  int v90; // [rsp+13Ch] [rbp+3Ch]
  const WCHAR *v91; // [rsp+140h] [rbp+40h]
  int v92; // [rsp+148h] [rbp+48h]
  int v93; // [rsp+14Ch] [rbp+4Ch]
  __int64 v94; // [rsp+150h] [rbp+50h]
  __int64 v95; // [rsp+158h] [rbp+58h]
  __int64 v96; // [rsp+160h] [rbp+60h]
  __int64 v97; // [rsp+168h] [rbp+68h]
  __int64 v98; // [rsp+170h] [rbp+70h]
  __int64 v99; // [rsp+178h] [rbp+78h]
  __int64 v100; // [rsp+180h] [rbp+80h]
  __int64 v101; // [rsp+188h] [rbp+88h]
  __int64 v102; // [rsp+190h] [rbp+90h]
  __int64 v103; // [rsp+198h] [rbp+98h]

  v102 = a25;
  v100 = a24;
  v98 = a23;
  v28 = 2;
  v103 = 4LL;
  v101 = 4LL;
  v99 = 4LL;
  v96 = *a22;
  v97 = 16LL;
  v95 = 16LL;
  v94 = *a21;
  v29 = -1LL;
  v30 = *a20;
  if ( *a20 )
  {
    v31 = -1LL;
    do
    {
      ++v31;
    }
    while ( v30[v31] );
    v32 = 2 * v31 + 2;
  }
  else
  {
    v30 = &pvData;
    v32 = 2;
  }
  v92 = v32;
  v33 = 1;
  v91 = v30;
  v93 = 0;
  v34 = *a19;
  if ( *a19 )
  {
    v35 = -1LL;
    do
    {
      ++v35;
    }
    while ( *((_BYTE *)v34 + v35) );
    v36 = v35 + 1;
  }
  else
  {
    v34 = &word_1807C8232;
    v36 = 1;
  }
  v89 = v36;
  v86 = a18;
  v88 = v34;
  v90 = 0;
  v87 = 4LL;
  v37 = *a17;
  if ( *a17 )
  {
    v38 = -1LL;
    do
    {
      ++v38;
    }
    while ( v37[v38] );
    v39 = 2 * v38 + 2;
  }
  else
  {
    v37 = &pvData;
    v39 = 2;
  }
  v84 = v39;
  v83 = v37;
  v85 = 0;
  v40 = *a16;
  if ( *a16 )
  {
    v41 = -1LL;
    do
    {
      ++v41;
    }
    while ( *((_BYTE *)v40 + v41) );
    v42 = v41 + 1;
  }
  else
  {
    v40 = &word_1807C8232;
    v42 = 1;
  }
  v81 = v42;
  v78 = a15;
  v80 = v40;
  v82 = 0;
  v79 = 4LL;
  v43 = *a14;
  if ( *a14 )
  {
    v44 = -1LL;
    do
    {
      ++v44;
    }
    while ( *((_BYTE *)v43 + v44) );
    v45 = v44 + 1;
  }
  else
  {
    v43 = &word_1807C8232;
    v45 = 1;
  }
  v76 = v45;
  v73 = a13;
  v75 = v43;
  v77 = 0;
  v74 = 4LL;
  v46 = *a12;
  if ( *a12 )
  {
    v47 = -1LL;
    do
    {
      ++v47;
    }
    while ( v46[v47] );
    v28 = 2 * v47 + 2;
  }
  else
  {
    v46 = &pvData;
  }
  v68 = a11;
  v70 = v46;
  v71 = v28;
  v72 = 0;
  v48 = *a10;
  v69 = 4LL;
  if ( v48 )
  {
    v49 = -1LL;
    do
    {
      ++v49;
    }
    while ( *((_BYTE *)v48 + v49) );
    v50 = v49 + 1;
  }
  else
  {
    v48 = &word_1807C8232;
    v50 = 1;
  }
  v66 = v50;
  v63 = a9;
  v65 = v48;
  v67 = 0;
  v64 = 4LL;
  v51 = *a8;
  if ( *a8 )
  {
    do
    {
      ++v29;
    }
    while ( *((_BYTE *)v51 + v29) );
    v33 = v29 + 1;
  }
  else
  {
    v51 = &word_1807C8232;
  }
  v58 = a7;
  v56 = a6;
  v54 = a5;
  v60 = v51;
  v61 = v33;
  v62 = 0;
  v59 = 4LL;
  v57 = 8LL;
  v55 = 8LL;
  return tlgWriteTransfer_EventWriteTransfer(a1, a2, a3, 0LL, 0x17u, &v53);
}
