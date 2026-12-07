/*
 * XREFs of ??$Write@U?$_tlgWrapSz@D@@U?$_tlgWrapperByVal@$07@@U1@U1@U1@U1@U1@U1@U1@U1@U1@U2@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@AEBU?$_tlgWrapperByVal@$07@@33333333343@Z
 * Callers:
 *     ?LogEtwEvent@CBackdropVisualImage@@QEBAXVDbgString@DwmDbg@@0@Z
 * Callees:
 *     __security_check_cookie
 *     _tlgWriteTransfer_EventWriteTransfer
 */

ULONG __fastcall _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<8>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapperByVal<8>,_tlgWrapSz<char>>(
        __int64 a1,
        unsigned __int8 *a2,
        __int64 a3,
        __int64 a4,
        const char **a5,
        __int64 a6,
        const char **a7,
        const char **a8,
        const char **a9,
        const char **a10,
        const char **a11,
        const char **a12,
        const char **a13,
        const char **a14,
        const char **a15,
        __int64 a16,
        const char **a17)
{
  __int64 v18; // r8
  int v19; // ecx
  const char *v20; // rdx
  __int64 v21; // rax
  int v22; // eax
  const char *v23; // rdx
  __int64 v24; // rax
  int v25; // eax
  const char *v26; // rdx
  __int64 v27; // rax
  int v28; // eax
  const char *v29; // rdx
  __int64 v30; // rax
  int v31; // eax
  const char *v32; // rdx
  __int64 v33; // rax
  int v34; // eax
  const char *v35; // rdx
  __int64 v36; // rax
  int v37; // eax
  const char *v38; // rdx
  __int64 v39; // rax
  int v40; // eax
  const char *v41; // rdx
  __int64 v42; // rax
  int v43; // eax
  const char *v44; // rdx
  __int64 v45; // rax
  int v46; // eax
  const char *v47; // rdx
  __int64 v48; // rax
  int v49; // eax
  const char *v50; // rdx
  _EVENT_DATA_DESCRIPTOR v52; // [rsp+30h] [rbp-D0h] BYREF
  const char *v53; // [rsp+50h] [rbp-B0h]
  int v54; // [rsp+58h] [rbp-A8h]
  int v55; // [rsp+5Ch] [rbp-A4h]
  __int64 v56; // [rsp+60h] [rbp-A0h]
  __int64 v57; // [rsp+68h] [rbp-98h]
  const char *v58; // [rsp+70h] [rbp-90h]
  int v59; // [rsp+78h] [rbp-88h]
  int v60; // [rsp+7Ch] [rbp-84h]
  const char *v61; // [rsp+80h] [rbp-80h]
  int v62; // [rsp+88h] [rbp-78h]
  int v63; // [rsp+8Ch] [rbp-74h]
  const char *v64; // [rsp+90h] [rbp-70h]
  int v65; // [rsp+98h] [rbp-68h]
  int v66; // [rsp+9Ch] [rbp-64h]
  const char *v67; // [rsp+A0h] [rbp-60h]
  int v68; // [rsp+A8h] [rbp-58h]
  int v69; // [rsp+ACh] [rbp-54h]
  const char *v70; // [rsp+B0h] [rbp-50h]
  int v71; // [rsp+B8h] [rbp-48h]
  int v72; // [rsp+BCh] [rbp-44h]
  const char *v73; // [rsp+C0h] [rbp-40h]
  int v74; // [rsp+C8h] [rbp-38h]
  int v75; // [rsp+CCh] [rbp-34h]
  const char *v76; // [rsp+D0h] [rbp-30h]
  int v77; // [rsp+D8h] [rbp-28h]
  int v78; // [rsp+DCh] [rbp-24h]
  const char *v79; // [rsp+E0h] [rbp-20h]
  int v80; // [rsp+E8h] [rbp-18h]
  int v81; // [rsp+ECh] [rbp-14h]
  const char *v82; // [rsp+F0h] [rbp-10h]
  int v83; // [rsp+F8h] [rbp-8h]
  int v84; // [rsp+FCh] [rbp-4h]
  __int64 v85; // [rsp+100h] [rbp+0h]
  __int64 v86; // [rsp+108h] [rbp+8h]
  const char *v87; // [rsp+110h] [rbp+10h]
  int v88; // [rsp+118h] [rbp+18h]
  int v89; // [rsp+11Ch] [rbp+1Ch]

  v18 = -1LL;
  v19 = 1;
  v20 = *a17;
  if ( *a17 )
  {
    v21 = -1LL;
    do
    {
      ++v21;
    }
    while ( v20[v21] );
    v22 = v21 + 1;
  }
  else
  {
    v20 = word_1802F709A;
    v22 = 1;
  }
  v88 = v22;
  v85 = a16;
  v87 = v20;
  v89 = 0;
  v86 = 8LL;
  v23 = *a15;
  if ( *a15 )
  {
    v24 = -1LL;
    do
    {
      ++v24;
    }
    while ( v23[v24] );
    v25 = v24 + 1;
  }
  else
  {
    v23 = word_1802F709A;
    v25 = 1;
  }
  v83 = v25;
  v82 = v23;
  v84 = 0;
  v26 = *a14;
  if ( *a14 )
  {
    v27 = -1LL;
    do
    {
      ++v27;
    }
    while ( v26[v27] );
    v28 = v27 + 1;
  }
  else
  {
    v26 = word_1802F709A;
    v28 = 1;
  }
  v80 = v28;
  v79 = v26;
  v81 = 0;
  v29 = *a13;
  if ( *a13 )
  {
    v30 = -1LL;
    do
    {
      ++v30;
    }
    while ( v29[v30] );
    v31 = v30 + 1;
  }
  else
  {
    v29 = word_1802F709A;
    v31 = 1;
  }
  v77 = v31;
  v76 = v29;
  v78 = 0;
  v32 = *a12;
  if ( *a12 )
  {
    v33 = -1LL;
    do
    {
      ++v33;
    }
    while ( v32[v33] );
    v34 = v33 + 1;
  }
  else
  {
    v32 = word_1802F709A;
    v34 = 1;
  }
  v74 = v34;
  v73 = v32;
  v75 = 0;
  v35 = *a11;
  if ( *a11 )
  {
    v36 = -1LL;
    do
    {
      ++v36;
    }
    while ( v35[v36] );
    v37 = v36 + 1;
  }
  else
  {
    v35 = word_1802F709A;
    v37 = 1;
  }
  v71 = v37;
  v70 = v35;
  v72 = 0;
  v38 = *a10;
  if ( *a10 )
  {
    v39 = -1LL;
    do
    {
      ++v39;
    }
    while ( v38[v39] );
    v40 = v39 + 1;
  }
  else
  {
    v38 = word_1802F709A;
    v40 = 1;
  }
  v68 = v40;
  v67 = v38;
  v69 = 0;
  v41 = *a9;
  if ( *a9 )
  {
    v42 = -1LL;
    do
    {
      ++v42;
    }
    while ( v41[v42] );
    v43 = v42 + 1;
  }
  else
  {
    v41 = word_1802F709A;
    v43 = 1;
  }
  v65 = v43;
  v64 = v41;
  v66 = 0;
  v44 = *a8;
  if ( *a8 )
  {
    v45 = -1LL;
    do
    {
      ++v45;
    }
    while ( v44[v45] );
    v46 = v45 + 1;
  }
  else
  {
    v44 = word_1802F709A;
    v46 = 1;
  }
  v62 = v46;
  v61 = v44;
  v63 = 0;
  v47 = *a7;
  if ( *a7 )
  {
    v48 = -1LL;
    do
    {
      ++v48;
    }
    while ( v47[v48] );
    v49 = v48 + 1;
  }
  else
  {
    v47 = word_1802F709A;
    v49 = 1;
  }
  v59 = v49;
  v56 = a6;
  v58 = v47;
  v60 = 0;
  v57 = 8LL;
  v50 = *a5;
  if ( *a5 )
  {
    do
    {
      ++v18;
    }
    while ( v50[v18] );
    v19 = v18 + 1;
  }
  else
  {
    v50 = word_1802F709A;
  }
  v53 = v50;
  v54 = v19;
  v55 = 0;
  return tlgWriteTransfer_EventWriteTransfer((__int64)&dword_1803F78F8, a2, 0LL, 0LL, 0xFu, &v52);
}
