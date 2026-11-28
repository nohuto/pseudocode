/*
 * XREFs of ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@G@@U3@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@G@@55@Z @ 0x1800ABDEC
 * Callers:
 *     ?StartActivity@Reactivate@SingleViewExperienceTelemetry@@QEAAXPEBG00@Z @ 0x18020FB64 (-StartActivity@Reactivate@SingleViewExperienceTelemetry@@QEAAXPEBG00@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 */

ULONG __fastcall _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>>(
        __int64 a1,
        unsigned __int8 *a2,
        const GUID *a3,
        const GUID *a4,
        __int64 a5,
        __int64 a6,
        const WCHAR **a7,
        const WCHAR **a8,
        const WCHAR **a9)
{
  __int64 v11; // rcx
  const WCHAR *v14; // r8
  __int64 v15; // rax
  int v16; // eax
  const WCHAR *v17; // rdx
  __int64 v18; // rax
  int v19; // eax
  const WCHAR *v20; // rdx
  int v21; // ecx
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+38h] [rbp-79h] BYREF
  unsigned __int16 *UserData; // [rsp+50h] [rbp-61h] BYREF
  int v25; // [rsp+58h] [rbp-59h]
  int v26; // [rsp+5Ch] [rbp-55h]
  unsigned __int8 *v27; // [rsp+60h] [rbp-51h]
  int v28; // [rsp+68h] [rbp-49h]
  int v29; // [rsp+6Ch] [rbp-45h]
  __int64 v30; // [rsp+70h] [rbp-41h]
  __int64 v31; // [rsp+78h] [rbp-39h]
  __int64 v32; // [rsp+80h] [rbp-31h]
  __int64 v33; // [rsp+88h] [rbp-29h]
  const WCHAR *v34; // [rsp+90h] [rbp-21h]
  int v35; // [rsp+98h] [rbp-19h]
  int v36; // [rsp+9Ch] [rbp-15h]
  const WCHAR *v37; // [rsp+A0h] [rbp-11h]
  int v38; // [rsp+A8h] [rbp-9h]
  int v39; // [rsp+ACh] [rbp-5h]
  const WCHAR *v40; // [rsp+B0h] [rbp-1h]
  int v41; // [rsp+B8h] [rbp+7h]
  int v42; // [rsp+BCh] [rbp+Bh]

  v11 = -1LL;
  v14 = *a9;
  if ( *a9 )
  {
    v15 = -1LL;
    do
      ++v15;
    while ( v14[v15] );
    v16 = 2 * v15 + 2;
  }
  else
  {
    v14 = &pszDefault;
    v16 = 2;
  }
  v41 = v16;
  v40 = v14;
  v42 = 0;
  v17 = *a8;
  if ( *a8 )
  {
    v18 = -1LL;
    do
      ++v18;
    while ( v17[v18] );
    v19 = 2 * v18 + 2;
  }
  else
  {
    v17 = &pszDefault;
    v19 = 2;
  }
  v38 = v19;
  v37 = v17;
  v39 = 0;
  v20 = *a7;
  if ( *a7 )
  {
    do
      ++v11;
    while ( v20[v11] );
    v21 = 2 * v11 + 2;
  }
  else
  {
    v20 = &pszDefault;
    v21 = 2;
  }
  v32 = a6;
  v30 = a5;
  *(_DWORD *)&EventDescriptor.Id = *a2 << 24;
  *(_DWORD *)&EventDescriptor.Level = *(unsigned __int16 *)(a2 + 1);
  EventDescriptor.Keyword = *(_QWORD *)(a2 + 3);
  UserData = *(unsigned __int16 **)(a1 + 8);
  v35 = v21;
  v34 = v20;
  v36 = 0;
  v33 = 4LL;
  v31 = 8LL;
  v25 = *UserData;
  v28 = *(unsigned __int16 *)(a2 + 11);
  v27 = a2 + 11;
  v26 = 2;
  v29 = 1;
  return EventWriteTransfer(*(_QWORD *)(a1 + 32), &EventDescriptor, a3, a4, 7u, (PEVENT_DATA_DESCRIPTOR)&UserData);
}
