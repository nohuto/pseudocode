/*
 * XREFs of ??$Write@U?$_tlgWrapperByVal@$03@@U1@U1@U?$_tlgWrapSz@D@@U1@U1@U1@U1@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@33AEBU?$_tlgWrapSz@D@@333344@Z
 * Callers:
 *     ?TopologyChanged@DesktopRecalc@InputTraceLogging@@SAXIIIIIIIPEBD0@Z
 * Callees:
 *     __security_check_cookie
 *     _tlgWriteTransfer_EtwWriteTransfer
 */

NTSTATUS __fastcall _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<char>>(
        __int64 a1,
        unsigned __int8 *a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        const char **a8,
        __int64 a9,
        __int64 a10,
        __int64 a11,
        __int64 a12,
        const char **a13,
        const char **a14)
{
  __int64 v16; // rcx
  int v17; // r8d
  const char *v18; // rdx
  __int64 v19; // rax
  int v20; // eax
  const char *v21; // rdx
  __int64 v22; // rax
  int v23; // eax
  const char *v24; // rdx
  _EVENT_DATA_DESCRIPTOR v26; // [rsp+30h] [rbp-C9h] BYREF
  __int64 v27; // [rsp+50h] [rbp-A9h]
  __int64 v28; // [rsp+58h] [rbp-A1h]
  __int64 v29; // [rsp+60h] [rbp-99h]
  __int64 v30; // [rsp+68h] [rbp-91h]
  __int64 v31; // [rsp+70h] [rbp-89h]
  __int64 v32; // [rsp+78h] [rbp-81h]
  const char *v33; // [rsp+80h] [rbp-79h]
  int v34; // [rsp+88h] [rbp-71h]
  int v35; // [rsp+8Ch] [rbp-6Dh]
  __int64 v36; // [rsp+90h] [rbp-69h]
  __int64 v37; // [rsp+98h] [rbp-61h]
  __int64 v38; // [rsp+A0h] [rbp-59h]
  __int64 v39; // [rsp+A8h] [rbp-51h]
  __int64 v40; // [rsp+B0h] [rbp-49h]
  __int64 v41; // [rsp+B8h] [rbp-41h]
  __int64 v42; // [rsp+C0h] [rbp-39h]
  __int64 v43; // [rsp+C8h] [rbp-31h]
  const char *v44; // [rsp+D0h] [rbp-29h]
  int v45; // [rsp+D8h] [rbp-21h]
  int v46; // [rsp+DCh] [rbp-1Dh]
  const char *v47; // [rsp+E0h] [rbp-19h]
  int v48; // [rsp+E8h] [rbp-11h]
  int v49; // [rsp+ECh] [rbp-Dh]

  v16 = -1LL;
  v17 = 1;
  v18 = *a14;
  if ( *a14 )
  {
    v19 = -1LL;
    do
    {
      ++v19;
    }
    while ( v18[v19] );
    v20 = v19 + 1;
  }
  else
  {
    v18 = byte_140368531;
    v20 = 1;
  }
  v48 = v20;
  v47 = v18;
  v49 = 0;
  v21 = *a13;
  if ( *a13 )
  {
    v22 = -1LL;
    do
    {
      ++v22;
    }
    while ( v21[v22] );
    v23 = v22 + 1;
  }
  else
  {
    v21 = byte_140368531;
    v23 = 1;
  }
  v45 = v23;
  v42 = a12;
  v40 = a11;
  v38 = a10;
  v36 = a9;
  v44 = v21;
  v46 = 0;
  v43 = 4LL;
  v24 = *a8;
  v41 = 4LL;
  v39 = 4LL;
  v37 = 4LL;
  if ( v24 )
  {
    do
    {
      ++v16;
    }
    while ( v24[v16] );
    v17 = v16 + 1;
  }
  else
  {
    v24 = byte_140368531;
  }
  v31 = a7;
  v29 = a6;
  v27 = a5;
  v33 = v24;
  v34 = v17;
  v35 = 0;
  v32 = 4LL;
  v30 = 4LL;
  v28 = 4LL;
  return tlgWriteTransfer_EtwWriteTransfer(a1, a2, 0LL, 0LL, 0xCu, &v26);
}
