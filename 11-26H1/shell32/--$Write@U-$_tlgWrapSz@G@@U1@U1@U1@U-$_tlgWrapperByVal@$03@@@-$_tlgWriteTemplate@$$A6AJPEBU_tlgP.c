/*
 * XREFs of ??$Write@U?$_tlgWrapSz@G@@U1@U1@U1@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@333AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x1800096A4
 * Callers:
 *     ?PinnedListAdded@PinningActivity@TaskbarPinningTelemetry@@QEAAXPEBG0W4PINNEDLISTMODIFYCALLER@@0@Z @ 0x1804C6658 (-PinnedListAdded@PinningActivity@TaskbarPinningTelemetry@@QEAAXPEBG0W4PINNEDLISTMODIFYCALLER@@0@.c)
 * Callees:
 *     _tlgWriteTransfer_EtwEventWriteTransfer @ 0x18002F2CC (_tlgWriteTransfer_EtwEventWriteTransfer.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

__int64 __fastcall _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>>(
        int a1,
        int a2,
        int a3,
        __int64 a4,
        const WCHAR **a5,
        const WCHAR **a6,
        const WCHAR **a7,
        const WCHAR **a8,
        __int64 a9)
{
  __int64 v11; // rcx
  int v13; // r8d
  const WCHAR *v14; // rdx
  __int64 v15; // rax
  int v16; // eax
  const WCHAR *v17; // rdx
  __int64 v18; // rax
  int v19; // eax
  const WCHAR *v20; // rdx
  __int64 v21; // rax
  int v22; // eax
  const WCHAR *v23; // rdx
  _BYTE v25[32]; // [rsp+30h] [rbp-51h] BYREF
  const WCHAR *v26; // [rsp+50h] [rbp-31h]
  int v27; // [rsp+58h] [rbp-29h]
  int v28; // [rsp+5Ch] [rbp-25h]
  const WCHAR *v29; // [rsp+60h] [rbp-21h]
  int v30; // [rsp+68h] [rbp-19h]
  int v31; // [rsp+6Ch] [rbp-15h]
  const WCHAR *v32; // [rsp+70h] [rbp-11h]
  int v33; // [rsp+78h] [rbp-9h]
  int v34; // [rsp+7Ch] [rbp-5h]
  const WCHAR *v35; // [rsp+80h] [rbp-1h]
  int v36; // [rsp+88h] [rbp+7h]
  int v37; // [rsp+8Ch] [rbp+Bh]
  __int64 v38; // [rsp+90h] [rbp+Fh]
  __int64 v39; // [rsp+98h] [rbp+17h]

  v38 = a9;
  v11 = -1LL;
  v39 = 4LL;
  v13 = 2;
  v14 = *a8;
  if ( *a8 )
  {
    v15 = -1LL;
    do
      ++v15;
    while ( v14[v15] );
    v16 = 2 * v15 + 2;
  }
  else
  {
    v14 = &pszStart;
    v16 = 2;
  }
  v36 = v16;
  v35 = v14;
  v37 = 0;
  v17 = *a7;
  if ( *a7 )
  {
    v18 = -1LL;
    do
      ++v18;
    while ( v17[v18] );
    v19 = 2 * v18 + 2;
  }
  else
  {
    v17 = &pszStart;
    v19 = 2;
  }
  v33 = v19;
  v32 = v17;
  v34 = 0;
  v20 = *a6;
  if ( *a6 )
  {
    v21 = -1LL;
    do
      ++v21;
    while ( v20[v21] );
    v22 = 2 * v21 + 2;
  }
  else
  {
    v20 = &pszStart;
    v22 = 2;
  }
  v30 = v22;
  v29 = v20;
  v31 = 0;
  v23 = *a5;
  if ( *a5 )
  {
    do
      ++v11;
    while ( v23[v11] );
    v13 = 2 * v11 + 2;
  }
  else
  {
    v23 = &pszStart;
  }
  v26 = v23;
  v27 = v13;
  v28 = 0;
  return tlgWriteTransfer_EtwEventWriteTransfer(a1, a2, a3, 0, 7u, (PEVENT_DATA_DESCRIPTOR)v25);
}
