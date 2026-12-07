/*
 * XREFs of ??$Write@U?$_tlgWrapSz@G@@U?$_tlgWrapperByVal@$03@@U2@U2@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapperByVal@$03@@443@Z
 * Callers:
 *     ??$IconCache_LookupResult@PEBGAEAHAEAIAEAHAEAY07$$CBG@IconCacheTelemetry@@SAX$$QEAPEBGAEAHAEAI1AEAY07$$CBG@Z
 *     ??$IconCache_LookupResult@PEBGAEAHAEAIAEAHAEAY08$$CBG@IconCacheTelemetry@@SAX$$QEAPEBGAEAHAEAI1AEAY08$$CBG@Z
 * Callees:
 *     __security_check_cookie
 */

ULONG __fastcall _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>>(
        __int64 a1,
        unsigned __int8 *a2,
        __int64 a3,
        __int64 a4,
        const WCHAR **a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        const WCHAR **a9)
{
  __int64 v10; // rcx
  const WCHAR *v12; // r8
  __int64 v13; // rax
  int v14; // eax
  const WCHAR *v15; // rdx
  int v16; // ecx
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+38h] [rbp-69h] BYREF
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+50h] [rbp-51h] BYREF
  unsigned __int8 *v20; // [rsp+60h] [rbp-41h]
  int v21; // [rsp+68h] [rbp-39h]
  int v22; // [rsp+6Ch] [rbp-35h]
  const WCHAR *v23; // [rsp+70h] [rbp-31h]
  int v24; // [rsp+78h] [rbp-29h]
  int v25; // [rsp+7Ch] [rbp-25h]
  __int64 v26; // [rsp+80h] [rbp-21h]
  __int64 v27; // [rsp+88h] [rbp-19h]
  __int64 v28; // [rsp+90h] [rbp-11h]
  __int64 v29; // [rsp+98h] [rbp-9h]
  __int64 v30; // [rsp+A0h] [rbp-1h]
  __int64 v31; // [rsp+A8h] [rbp+7h]
  const WCHAR *v32; // [rsp+B0h] [rbp+Fh]
  int v33; // [rsp+B8h] [rbp+17h]
  int v34; // [rsp+BCh] [rbp+1Bh]

  v10 = -1LL;
  v12 = *a9;
  if ( *a9 )
  {
    v13 = -1LL;
    do
    {
      ++v13;
    }
    while ( v12[v13] );
    v14 = 2 * v13 + 2;
  }
  else
  {
    v12 = &pszStart;
    v14 = 2;
  }
  v33 = v14;
  v30 = a8;
  v28 = a7;
  v26 = a6;
  v32 = v12;
  v34 = 0;
  v31 = 4LL;
  v15 = *a5;
  v29 = 4LL;
  v27 = 4LL;
  if ( v15 )
  {
    do
    {
      ++v10;
    }
    while ( v15[v10] );
    v16 = 2 * v10 + 2;
  }
  else
  {
    v15 = &pszStart;
    v16 = 2;
  }
  *(_DWORD *)&EventDescriptor.Id = *a2 << 24;
  *(_DWORD *)&EventDescriptor.Level = *(unsigned __int16 *)(a2 + 1);
  EventDescriptor.Keyword = *(_QWORD *)(a2 + 3);
  UserData.Ptr = *(_QWORD *)(a1 + 8);
  v24 = v16;
  v23 = v15;
  v25 = 0;
  UserData.Size = *(unsigned __int16 *)UserData.Ptr;
  v21 = *(unsigned __int16 *)(a2 + 11);
  v20 = a2 + 11;
  UserData.Reserved = 2;
  v22 = 1;
  return EtwEventWriteTransfer(*(_QWORD *)(a1 + 32), &EventDescriptor, 0LL, 0LL, 7u, &UserData);
}
