/*
 * XREFs of ??$Write@U?$_tlgWrapSz@D@@U?$_tlgWrapperByVal@$07@@U1@U1@U1@U1@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@AEBU?$_tlgWrapperByVal@$07@@33333@Z
 * Callers:
 *     ?LogTreeWalkEtwEvent@Backdrops@DwmDbg@@YAXVDbgString@2@PEBVCVisual@@PEBVCVisualTree@@AEBVCVisualTreePath@@0@Z
 * Callees:
 *     __security_check_cookie
 *     _tlgWriteTransfer_EventWriteTransfer
 */

ULONG __fastcall _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<8>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapSz<char>>(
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
        const char **a11)
{
  __int64 v12; // rcx
  int v13; // r8d
  const char *v14; // rdx
  __int64 v15; // rax
  int v16; // eax
  const char *v17; // rdx
  __int64 v18; // rax
  int v19; // eax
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
  _EVENT_DATA_DESCRIPTOR v31; // [rsp+30h] [rbp-81h] BYREF
  const char *v32; // [rsp+50h] [rbp-61h]
  int v33; // [rsp+58h] [rbp-59h]
  int v34; // [rsp+5Ch] [rbp-55h]
  __int64 v35; // [rsp+60h] [rbp-51h]
  __int64 v36; // [rsp+68h] [rbp-49h]
  const char *v37; // [rsp+70h] [rbp-41h]
  int v38; // [rsp+78h] [rbp-39h]
  int v39; // [rsp+7Ch] [rbp-35h]
  const char *v40; // [rsp+80h] [rbp-31h]
  int v41; // [rsp+88h] [rbp-29h]
  int v42; // [rsp+8Ch] [rbp-25h]
  const char *v43; // [rsp+90h] [rbp-21h]
  int v44; // [rsp+98h] [rbp-19h]
  int v45; // [rsp+9Ch] [rbp-15h]
  const char *v46; // [rsp+A0h] [rbp-11h]
  int v47; // [rsp+A8h] [rbp-9h]
  int v48; // [rsp+ACh] [rbp-5h]
  const char *v49; // [rsp+B0h] [rbp-1h]
  int v50; // [rsp+B8h] [rbp+7h]
  int v51; // [rsp+BCh] [rbp+Bh]

  v12 = -1LL;
  v13 = 1;
  v14 = *a11;
  if ( *a11 )
  {
    v15 = -1LL;
    do
    {
      ++v15;
    }
    while ( v14[v15] );
    v16 = v15 + 1;
  }
  else
  {
    v14 = word_1802F709A;
    v16 = 1;
  }
  v50 = v16;
  v49 = v14;
  v51 = 0;
  v17 = *a10;
  if ( *a10 )
  {
    v18 = -1LL;
    do
    {
      ++v18;
    }
    while ( v17[v18] );
    v19 = v18 + 1;
  }
  else
  {
    v17 = word_1802F709A;
    v19 = 1;
  }
  v47 = v19;
  v46 = v17;
  v48 = 0;
  v20 = *a9;
  if ( *a9 )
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
  v44 = v22;
  v43 = v20;
  v45 = 0;
  v23 = *a8;
  if ( *a8 )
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
  v41 = v25;
  v40 = v23;
  v42 = 0;
  v26 = *a7;
  if ( *a7 )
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
  v38 = v28;
  v35 = a6;
  v37 = v26;
  v39 = 0;
  v36 = 8LL;
  v29 = *a5;
  if ( *a5 )
  {
    do
    {
      ++v12;
    }
    while ( v29[v12] );
    v13 = v12 + 1;
  }
  else
  {
    v29 = word_1802F709A;
  }
  v32 = v29;
  v33 = v13;
  v34 = 0;
  return tlgWriteTransfer_EventWriteTransfer((__int64)&dword_1803F78F8, a2, 0LL, 0LL, 9u, &v31);
}
