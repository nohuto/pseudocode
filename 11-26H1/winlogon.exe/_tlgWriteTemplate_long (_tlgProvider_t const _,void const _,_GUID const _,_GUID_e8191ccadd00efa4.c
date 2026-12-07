/*
 * XREFs of ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U2@U2@U2@U2@U2@U?$_tlgWrapSz@G@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@44444AEBU?$_tlgWrapSz@G@@@Z
 * Callers:
 *     ?WLGeneric_NotifyTerminateSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 * Callees:
 *     __security_check_cookie
 */

ULONG __fastcall _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>>(
        __int64 a1,
        unsigned __int8 *a2,
        const GUID *a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int64 a11,
        const BYTE **a12)
{
  const BYTE *v12; // rcx
  __int64 v13; // rax
  int v14; // eax
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+38h] [rbp-B1h] BYREF
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+50h] [rbp-99h] BYREF
  unsigned __int8 *v18; // [rsp+60h] [rbp-89h]
  int v19; // [rsp+68h] [rbp-81h]
  int v20; // [rsp+6Ch] [rbp-7Dh]
  __int64 v21; // [rsp+70h] [rbp-79h]
  __int64 v22; // [rsp+78h] [rbp-71h]
  __int64 v23; // [rsp+80h] [rbp-69h]
  __int64 v24; // [rsp+88h] [rbp-61h]
  __int64 v25; // [rsp+90h] [rbp-59h]
  __int64 v26; // [rsp+98h] [rbp-51h]
  __int64 v27; // [rsp+A0h] [rbp-49h]
  __int64 v28; // [rsp+A8h] [rbp-41h]
  __int64 v29; // [rsp+B0h] [rbp-39h]
  __int64 v30; // [rsp+B8h] [rbp-31h]
  __int64 v31; // [rsp+C0h] [rbp-29h]
  __int64 v32; // [rsp+C8h] [rbp-21h]
  __int64 v33; // [rsp+D0h] [rbp-19h]
  __int64 v34; // [rsp+D8h] [rbp-11h]
  const BYTE *v35; // [rsp+E0h] [rbp-9h]
  int v36; // [rsp+E8h] [rbp-1h]
  int v37; // [rsp+ECh] [rbp+3h]

  v12 = *a12;
  if ( *a12 )
  {
    v13 = -1LL;
    do
    {
      ++v13;
    }
    while ( *(_WORD *)&v12[2 * v13] );
    v14 = 2 * v13 + 2;
  }
  else
  {
    v12 = &pPassword;
    v14 = 2;
  }
  v36 = v14;
  v33 = a11;
  v31 = a10;
  v29 = a9;
  v27 = a8;
  v25 = a7;
  v23 = a6;
  v21 = a5;
  *(_DWORD *)&EventDescriptor.Id = *a2 << 24;
  *(_DWORD *)&EventDescriptor.Level = *(unsigned __int16 *)(a2 + 1);
  EventDescriptor.Keyword = *(_QWORD *)(a2 + 3);
  UserData.Ptr = (ULONGLONG)off_1400DD780;
  v35 = v12;
  v37 = 0;
  v34 = 4LL;
  v32 = 4LL;
  v30 = 4LL;
  v28 = 4LL;
  v26 = 4LL;
  v24 = 4LL;
  v22 = 8LL;
  UserData.Size = *(unsigned __int16 *)off_1400DD780;
  v19 = *(unsigned __int16 *)(a2 + 11);
  v18 = a2 + 11;
  UserData.Reserved = 2;
  v20 = 1;
  return EtwEventWriteTransfer(RegHandle, &EventDescriptor, a3, 0LL, 0xAu, &UserData);
}
