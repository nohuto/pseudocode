/*
 * XREFs of ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U2@U_tlgWrapperPtrSize@@U?$_tlgWrapSz@G@@U4@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@4AEBU_tlgWrapperPtrSize@@AEBU?$_tlgWrapSz@G@@6@Z @ 0x18000ADF8
 * Callers:
 *     ?Stop@SpotlightIconPositioning@DesktopIconLayoutTelemetry@@QEAAXUIconGridPosition@@PEBG_N@Z @ 0x180598958 (-Stop@SpotlightIconPositioning@DesktopIconLayoutTelemetry@@QEAAXUIconGridPosition@@PEBG_N@Z.c)
 * Callees:
 *     _tlgWriteTransfer_EtwEventWriteTransfer @ 0x18002F2CC (_tlgWriteTransfer_EtwEventWriteTransfer.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

__int64 __fastcall _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperPtrSize,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>>(
        int a1,
        int a2,
        int a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 *a8,
        const WCHAR **a9,
        const WCHAR **a10)
{
  __int64 v12; // rcx
  int v14; // r8d
  const WCHAR *v15; // rdx
  __int64 v16; // rax
  int v17; // eax
  const WCHAR *v18; // rdx
  _BYTE v20[32]; // [rsp+30h] [rbp-69h] BYREF
  __int64 v21; // [rsp+50h] [rbp-49h]
  __int64 v22; // [rsp+58h] [rbp-41h]
  __int64 v23; // [rsp+60h] [rbp-39h]
  __int64 v24; // [rsp+68h] [rbp-31h]
  __int64 v25; // [rsp+70h] [rbp-29h]
  __int64 v26; // [rsp+78h] [rbp-21h]
  __int64 v27; // [rsp+80h] [rbp-19h]
  int v28; // [rsp+88h] [rbp-11h]
  int v29; // [rsp+8Ch] [rbp-Dh]
  const WCHAR *v30; // [rsp+90h] [rbp-9h]
  int v31; // [rsp+98h] [rbp-1h]
  int v32; // [rsp+9Ch] [rbp+3h]
  const WCHAR *v33; // [rsp+A0h] [rbp+7h]
  int v34; // [rsp+A8h] [rbp+Fh]
  int v35; // [rsp+ACh] [rbp+13h]

  v12 = -1LL;
  v14 = 2;
  v15 = *a10;
  if ( *a10 )
  {
    v16 = -1LL;
    do
      ++v16;
    while ( v15[v16] );
    v17 = 2 * v16 + 2;
  }
  else
  {
    v15 = &pszStart;
    v17 = 2;
  }
  v34 = v17;
  v33 = v15;
  v35 = 0;
  v18 = *a9;
  if ( *a9 )
  {
    do
      ++v12;
    while ( v18[v12] );
    v14 = 2 * v12 + 2;
  }
  else
  {
    v18 = &pszStart;
  }
  v30 = v18;
  v31 = v14;
  v32 = 0;
  v27 = *a8;
  v28 = *((_DWORD *)a8 + 2);
  v25 = a7;
  v23 = a6;
  v21 = a5;
  v22 = 8LL;
  v29 = 0;
  v26 = 4LL;
  v24 = 4LL;
  return tlgWriteTransfer_EtwEventWriteTransfer(a1, a2, a3, 0, 8u, (PEVENT_DATA_DESCRIPTOR)v20);
}
