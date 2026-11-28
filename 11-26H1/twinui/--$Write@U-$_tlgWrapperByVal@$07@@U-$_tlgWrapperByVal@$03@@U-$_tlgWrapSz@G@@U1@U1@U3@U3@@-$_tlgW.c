/*
 * XREFs of ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@G@@U1@U1@U3@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@G@@3355@Z @ 0x1800076C4
 * Callers:
 *     ?StartActivity@DoProjectionTaskActivity@ProjectionManagerTelemetry@@QEAAXIPEAUHWND__@@0PEBG1@Z @ 0x1802C940C (-StartActivity@DoProjectionTaskActivity@ProjectionManagerTelemetry@@QEAAXIPEAUHWND__@@0PEBG1@Z.c)
 *     ?StartActivity@_DoProjectionTaskActivity@ProjectionManagerTelemetry@@QEAAXW4PROJECTION_TASK_TYPE@@PEAUHWND__@@1PEBG2@Z @ 0x1802C9540 (-StartActivity@_DoProjectionTaskActivity@ProjectionManagerTelemetry@@QEAAXW4PROJECTION_TASK_TYPE.c)
 * Callees:
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x1800158B0 (_tlgWriteTransfer_EventWriteTransfer.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 */

__int64 __fastcall _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        const WCHAR **a7,
        __int64 a8,
        __int64 a9,
        const WCHAR **a10,
        const WCHAR **a11)
{
  __int64 v13; // rcx
  int v15; // r8d
  const WCHAR *v16; // rdx
  __int64 v17; // rax
  int v18; // eax
  const WCHAR *v19; // rdx
  __int64 v20; // rax
  int v21; // eax
  const WCHAR *v22; // rdx
  _BYTE v24[32]; // [rsp+30h] [rbp-91h] BYREF
  __int64 v25; // [rsp+50h] [rbp-71h]
  __int64 v26; // [rsp+58h] [rbp-69h]
  __int64 v27; // [rsp+60h] [rbp-61h]
  __int64 v28; // [rsp+68h] [rbp-59h]
  const WCHAR *v29; // [rsp+70h] [rbp-51h]
  int v30; // [rsp+78h] [rbp-49h]
  int v31; // [rsp+7Ch] [rbp-45h]
  __int64 v32; // [rsp+80h] [rbp-41h]
  __int64 v33; // [rsp+88h] [rbp-39h]
  __int64 v34; // [rsp+90h] [rbp-31h]
  __int64 v35; // [rsp+98h] [rbp-29h]
  const WCHAR *v36; // [rsp+A0h] [rbp-21h]
  int v37; // [rsp+A8h] [rbp-19h]
  int v38; // [rsp+ACh] [rbp-15h]
  const WCHAR *v39; // [rsp+B0h] [rbp-11h]
  int v40; // [rsp+B8h] [rbp-9h]
  int v41; // [rsp+BCh] [rbp-5h]

  v13 = -1LL;
  v15 = 2;
  v16 = *a11;
  if ( *a11 )
  {
    v17 = -1LL;
    do
      ++v17;
    while ( v16[v17] );
    v18 = 2 * v17 + 2;
  }
  else
  {
    v16 = &pszDefault;
    v18 = 2;
  }
  v40 = v18;
  v39 = v16;
  v41 = 0;
  v19 = *a10;
  if ( *a10 )
  {
    v20 = -1LL;
    do
      ++v20;
    while ( v19[v20] );
    v21 = 2 * v20 + 2;
  }
  else
  {
    v19 = &pszDefault;
    v21 = 2;
  }
  v37 = v21;
  v34 = a9;
  v32 = a8;
  v36 = v19;
  v38 = 0;
  v35 = 8LL;
  v22 = *a7;
  v33 = 8LL;
  if ( v22 )
  {
    do
      ++v13;
    while ( v22[v13] );
    v15 = 2 * v13 + 2;
  }
  else
  {
    v22 = &pszDefault;
  }
  v27 = a6;
  v25 = a5;
  v29 = v22;
  v30 = v15;
  v31 = 0;
  v28 = 4LL;
  v26 = 8LL;
  return tlgWriteTransfer_EventWriteTransfer(a1, a2, a3, a4, 9, v24);
}
