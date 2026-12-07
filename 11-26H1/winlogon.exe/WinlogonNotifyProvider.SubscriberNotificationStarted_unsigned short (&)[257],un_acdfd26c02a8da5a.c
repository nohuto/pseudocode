/*
 * XREFs of ??$SubscriberNotificationStarted@AEAY0BAB@GAEBQEBG@WinlogonNotifyProvider@@SAXAEAY0BAB@GAEBQEBG@Z
 * Callers:
 *     ?InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z
 * Callees:
 *     ??1Completer@?$static_lazy@VWinlogonProvider@@@details@wil@@QEAA@XZ
 *     __security_check_cookie
 *     atexit
 */

int __fastcall WinlogonNotifyProvider::SubscriberNotificationStarted<unsigned short (&)[257],unsigned short const * const &>(
        const BYTE *a1,
        const BYTE **a2)
{
  __int64 v4; // rax
  __int64 v5; // r10
  const BYTE *v6; // rdx
  __int64 v7; // rax
  __int64 v8; // rcx
  bool v9; // zf
  int v10; // ecx
  int v11; // eax
  BOOL fPending; // [rsp+30h] [rbp-49h] BYREF
  LPVOID Context; // [rsp+38h] [rbp-41h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+40h] [rbp-39h] BYREF
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+50h] [rbp-29h] BYREF
  void *v17; // [rsp+60h] [rbp-19h]
  int v18; // [rsp+68h] [rbp-11h]
  int v19; // [rsp+6Ch] [rbp-Dh]
  const BYTE *v20; // [rsp+70h] [rbp-9h]
  int v21; // [rsp+78h] [rbp-1h]
  int v22; // [rsp+7Ch] [rbp+3h]
  const BYTE *v23; // [rsp+80h] [rbp+7h]
  int v24; // [rsp+88h] [rbp+Fh]
  int v25; // [rsp+8Ch] [rbp+13h]
  LPVOID *p_Context; // [rsp+90h] [rbp+17h]
  __int64 v27; // [rsp+98h] [rbp+1Fh]

  Context = 0LL;
  fPending = 0;
  if ( InitOnceBeginInitialize(&`WinlogonNotifyProvider::Instance'::`2'::wrapper, 0, &fPending, &Context) && fPending )
  {
    *(_QWORD *)&EventDescriptor.Id = &`WinlogonNotifyProvider::Instance'::`2'::wrapper;
    Context = &qword_1400E1A00;
    qword_1400E1A00 = (__int64)&WinlogonCoreProvider::`vftable';
    qword_1400E1A08 = 0LL;
    byte_1400E1A10 = 0;
    dword_1400E1A14 = 0;
    qword_1400E1A18 = (__int64)&`WinlogonNotifyProvider::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(_lambda_a4f1c41dec224e2dc3606d5418c79a84_::_lambda_invoker_cdecl_);
    LODWORD(EventDescriptor.Keyword) = 0;
    wil::details::static_lazy<WinlogonProvider>::Completer::~Completer(&EventDescriptor);
  }
  LODWORD(v4) = (_DWORD)Context;
  v5 = *((_QWORD *)Context + 1);
  if ( *(_DWORD *)v5 > 5u && (*(_QWORD *)(v5 + 16) & 0x400000000000LL) != 0 )
  {
    v4 = *(_QWORD *)(v5 + 24) & 0x400000000000LL;
    if ( v4 == *(_QWORD *)(v5 + 24) )
    {
      v6 = *a2;
      p_Context = &Context;
      v7 = -1LL;
      Context = (LPVOID)0x1000000;
      v27 = 8LL;
      if ( v6 )
      {
        v8 = -1LL;
        do
        {
          v9 = *(_WORD *)&v6[2 * v8++ + 2] == 0;
        }
        while ( !v9 );
        v10 = 2 * v8 + 2;
      }
      else
      {
        v6 = &pPassword;
        v10 = 2;
      }
      v23 = v6;
      v24 = v10;
      v25 = 0;
      if ( a1 )
      {
        do
        {
          v9 = *(_WORD *)&a1[2 * v7++ + 2] == 0;
        }
        while ( !v9 );
        v11 = 2 * v7 + 2;
      }
      else
      {
        a1 = &pPassword;
        v11 = 2;
      }
      v21 = v11;
      UserData.Ptr = *(_QWORD *)(v5 + 8);
      EventDescriptor.Keyword = 0x400000000000LL;
      v20 = a1;
      v22 = 0;
      *(_DWORD *)&EventDescriptor.Id = 184549376;
      *(_DWORD *)&EventDescriptor.Level = 5;
      UserData.Size = *(unsigned __int16 *)UserData.Ptr;
      v17 = &unk_1400CBDDB;
      UserData.Reserved = 2;
      v18 = 76;
      v19 = 1;
      fPending = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
      LODWORD(v4) = EventWriteTransfer(*(_QWORD *)(v5 + 32), &EventDescriptor, 0LL, 0LL, 5u, &UserData);
    }
  }
  return v4;
}
