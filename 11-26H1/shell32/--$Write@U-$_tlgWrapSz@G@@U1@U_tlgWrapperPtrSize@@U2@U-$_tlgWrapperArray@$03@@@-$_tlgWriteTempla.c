/*
 * XREFs of ??$Write@U?$_tlgWrapSz@G@@U1@U_tlgWrapperPtrSize@@U2@U?$_tlgWrapperArray@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@3AEBU_tlgWrapperPtrSize@@4AEBU?$_tlgWrapperArray@$03@@@Z @ 0x18014AB30
 * Callers:
 *     ?LogPersistedDesktop_@DesktopIconLayoutTelemetry@@QEAAXAEBUDesktopDataForTracelog@@@Z @ 0x180017380 (-LogPersistedDesktop_@DesktopIconLayoutTelemetry@@QEAAXAEBUDesktopDataForTracelog@@@Z.c)
 *     ?NewDesktopCreated_@DesktopIconLayoutTelemetry@@QEAAXAEBUDesktopDataForTracelog@@@Z @ 0x18059B380 (-NewDesktopCreated_@DesktopIconLayoutTelemetry@@QEAAXAEBUDesktopDataForTracelog@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

ULONG __fastcall _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapperPtrSize,_tlgWrapperPtrSize,_tlgWrapperArray<4>>(
        __int64 a1,
        unsigned __int8 *a2,
        __int64 a3,
        __int64 a4,
        const WCHAR **a5,
        const WCHAR **a6,
        __int64 *a7,
        __int64 *a8,
        __int64 *a9)
{
  __int64 v11; // rcx
  const WCHAR *v12; // rdx
  __int64 v13; // rax
  int v14; // eax
  const WCHAR *v15; // rdx
  int v16; // ecx
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+38h] [rbp-79h] BYREF
  unsigned __int16 *UserData; // [rsp+50h] [rbp-61h] BYREF
  int v20; // [rsp+58h] [rbp-59h]
  int v21; // [rsp+5Ch] [rbp-55h]
  unsigned __int8 *v22; // [rsp+60h] [rbp-51h]
  int v23; // [rsp+68h] [rbp-49h]
  int v24; // [rsp+6Ch] [rbp-45h]
  const WCHAR *v25; // [rsp+70h] [rbp-41h]
  int v26; // [rsp+78h] [rbp-39h]
  int v27; // [rsp+7Ch] [rbp-35h]
  const WCHAR *v28; // [rsp+80h] [rbp-31h]
  int v29; // [rsp+88h] [rbp-29h]
  int v30; // [rsp+8Ch] [rbp-25h]
  __int64 v31; // [rsp+90h] [rbp-21h]
  int v32; // [rsp+98h] [rbp-19h]
  int v33; // [rsp+9Ch] [rbp-15h]
  __int64 v34; // [rsp+A0h] [rbp-11h]
  int v35; // [rsp+A8h] [rbp-9h]
  int v36; // [rsp+ACh] [rbp-5h]
  __int64 *v37; // [rsp+B0h] [rbp-1h]
  __int64 v38; // [rsp+B8h] [rbp+7h]
  __int64 v39; // [rsp+C0h] [rbp+Fh]
  int v40; // [rsp+C8h] [rbp+17h]
  int v41; // [rsp+CCh] [rbp+1Bh]

  v41 = 0;
  v38 = 2LL;
  v36 = 0;
  v39 = *a9;
  v40 = 4 * *((unsigned __int16 *)a9 + 4);
  v37 = a9 + 1;
  v33 = 0;
  v34 = *a8;
  v35 = *((_DWORD *)a8 + 2);
  v31 = *a7;
  v11 = -1LL;
  v32 = *((_DWORD *)a7 + 2);
  v12 = *a6;
  if ( *a6 )
  {
    v13 = -1LL;
    do
      ++v13;
    while ( v12[v13] );
    v14 = 2 * v13 + 2;
  }
  else
  {
    v12 = &pszStart;
    v14 = 2;
  }
  v29 = v14;
  v28 = v12;
  v30 = 0;
  v15 = *a5;
  if ( *a5 )
  {
    do
      ++v11;
    while ( v15[v11] );
    v16 = 2 * v11 + 2;
  }
  else
  {
    v15 = &pszStart;
    v16 = 2;
  }
  *(_DWORD *)&EventDescriptor.Id = *a2 << 24;
  *(_DWORD *)&EventDescriptor.Level = *(unsigned __int16 *)(a2 + 1);
  EventDescriptor.Keyword = *(_QWORD *)(a2 + 3);
  UserData = *(unsigned __int16 **)(a1 + 8);
  v26 = v16;
  v25 = v15;
  v27 = 0;
  v20 = *UserData;
  v23 = *(unsigned __int16 *)(a2 + 11);
  v22 = a2 + 11;
  v21 = 2;
  v24 = 1;
  return EtwEventWriteTransfer(*(_QWORD *)(a1 + 32), &EventDescriptor, 0LL, 0LL, 8u, (PEVENT_DATA_DESCRIPTOR)&UserData);
}
