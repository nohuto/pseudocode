/*
 * XREFs of ??$Write@U?$_tlgWrapSz@D@@U?$_tlgWrapperByVal@$07@@U1@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@AEBU?$_tlgWrapperByVal@$07@@33@Z
 * Callers:
 *     ?LogBrushEtwEvent@Backdrops@DwmDbg@@YAXVDbgString@2@PEBVCVisual@@0@Z
 * Callees:
 *     __security_check_cookie
 *     _tlgWriteTransfer_EventWriteTransfer
 */

ULONG __fastcall _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<8>,_tlgWrapSz<char>,_tlgWrapSz<char>>(
        __int64 a1,
        unsigned __int8 *a2,
        __int64 a3,
        __int64 a4,
        const char **a5,
        __int64 a6,
        const char **a7,
        const char **a8)
{
  __int64 v9; // rcx
  int v10; // r8d
  const char *v11; // rdx
  __int64 v12; // rax
  int v13; // eax
  const char *v14; // rdx
  __int64 v15; // rax
  int v16; // eax
  const char *v17; // rdx
  _EVENT_DATA_DESCRIPTOR v19; // [rsp+30h] [rbp-39h] BYREF
  const char *v20; // [rsp+50h] [rbp-19h]
  int v21; // [rsp+58h] [rbp-11h]
  int v22; // [rsp+5Ch] [rbp-Dh]
  __int64 v23; // [rsp+60h] [rbp-9h]
  __int64 v24; // [rsp+68h] [rbp-1h]
  const char *v25; // [rsp+70h] [rbp+7h]
  int v26; // [rsp+78h] [rbp+Fh]
  int v27; // [rsp+7Ch] [rbp+13h]
  const char *v28; // [rsp+80h] [rbp+17h]
  int v29; // [rsp+88h] [rbp+1Fh]
  int v30; // [rsp+8Ch] [rbp+23h]

  v9 = -1LL;
  v10 = 1;
  v11 = *a8;
  if ( *a8 )
  {
    v12 = -1LL;
    do
    {
      ++v12;
    }
    while ( v11[v12] );
    v13 = v12 + 1;
  }
  else
  {
    v11 = word_1802F709A;
    v13 = 1;
  }
  v29 = v13;
  v28 = v11;
  v30 = 0;
  v14 = *a7;
  if ( *a7 )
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
  v26 = v16;
  v23 = a6;
  v25 = v14;
  v27 = 0;
  v24 = 8LL;
  v17 = *a5;
  if ( *a5 )
  {
    do
    {
      ++v9;
    }
    while ( v17[v9] );
    v10 = v9 + 1;
  }
  else
  {
    v17 = word_1802F709A;
  }
  v20 = v17;
  v21 = v10;
  v22 = 0;
  return tlgWriteTransfer_EventWriteTransfer((__int64)&dword_1803F78F8, a2, 0LL, 0LL, 6u, &v19);
}
