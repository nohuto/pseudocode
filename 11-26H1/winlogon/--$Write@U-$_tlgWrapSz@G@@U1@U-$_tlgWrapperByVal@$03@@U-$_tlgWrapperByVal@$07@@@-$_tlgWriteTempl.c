/*
 * XREFs of ??$Write@U?$_tlgWrapSz@G@@U1@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@3AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$07@@@Z @ 0x140035980
 * Callers:
 *     ??$SubscriberNotificationHung@AEAY0BB@GAEBQEBGH@WinlogonNotifyProvider@@SAXAEAY0BB@GAEBQEBG$$QEAH@Z @ 0x14009E440 (--$SubscriberNotificationHung@AEAY0BB@GAEBQEBGH@WinlogonNotifyProvider@@SAXAEAY0BB@GAEBQEBG$$QEA.c)
 * Callees:
 *     __security_check_cookie @ 0x1400559F0 (__security_check_cookie.c)
 */

ULONG __fastcall _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>>(
        __int64 a1,
        unsigned __int8 *a2,
        __int64 a3,
        __int64 a4,
        const BYTE **a5,
        const BYTE **a6,
        __int64 a7,
        __int64 a8)
{
  __int64 v10; // rcx
  const BYTE *v11; // rdx
  __int64 v12; // rax
  int v13; // eax
  const BYTE *v14; // rdx
  int v15; // ecx
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+38h] [rbp-51h] BYREF
  unsigned __int16 *UserData; // [rsp+50h] [rbp-39h] BYREF
  int v19; // [rsp+58h] [rbp-31h]
  int v20; // [rsp+5Ch] [rbp-2Dh]
  unsigned __int8 *v21; // [rsp+60h] [rbp-29h]
  int v22; // [rsp+68h] [rbp-21h]
  int v23; // [rsp+6Ch] [rbp-1Dh]
  const BYTE *v24; // [rsp+70h] [rbp-19h]
  int v25; // [rsp+78h] [rbp-11h]
  int v26; // [rsp+7Ch] [rbp-Dh]
  const BYTE *v27; // [rsp+80h] [rbp-9h]
  int v28; // [rsp+88h] [rbp-1h]
  int v29; // [rsp+8Ch] [rbp+3h]
  __int64 v30; // [rsp+90h] [rbp+7h]
  __int64 v31; // [rsp+98h] [rbp+Fh]
  __int64 v32; // [rsp+A0h] [rbp+17h]
  __int64 v33; // [rsp+A8h] [rbp+1Fh]

  v32 = a8;
  v30 = a7;
  v10 = -1LL;
  v33 = 8LL;
  v31 = 4LL;
  v11 = *a6;
  if ( *a6 )
  {
    v12 = -1LL;
    do
      ++v12;
    while ( *(_WORD *)&v11[2 * v12] );
    v13 = 2 * v12 + 2;
  }
  else
  {
    v11 = &pPassword;
    v13 = 2;
  }
  v28 = v13;
  v27 = v11;
  v29 = 0;
  v14 = *a5;
  if ( *a5 )
  {
    do
      ++v10;
    while ( *(_WORD *)&v14[2 * v10] );
    v15 = 2 * v10 + 2;
  }
  else
  {
    v14 = &pPassword;
    v15 = 2;
  }
  *(_DWORD *)&EventDescriptor.Id = *a2 << 24;
  *(_DWORD *)&EventDescriptor.Level = *(unsigned __int16 *)(a2 + 1);
  EventDescriptor.Keyword = *(_QWORD *)(a2 + 3);
  UserData = *(unsigned __int16 **)(a1 + 8);
  v25 = v15;
  v24 = v14;
  v26 = 0;
  v19 = *UserData;
  v22 = *(unsigned __int16 *)(a2 + 11);
  v21 = a2 + 11;
  v20 = 2;
  v23 = 1;
  return EventWriteTransfer(*(_QWORD *)(a1 + 32), &EventDescriptor, 0LL, 0LL, 6u, (PEVENT_DATA_DESCRIPTOR)&UserData);
}
