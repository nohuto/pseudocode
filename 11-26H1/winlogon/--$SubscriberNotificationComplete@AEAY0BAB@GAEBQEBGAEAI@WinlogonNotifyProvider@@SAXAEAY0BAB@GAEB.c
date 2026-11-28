/*
 * XREFs of ??$SubscriberNotificationComplete@AEAY0BAB@GAEBQEBGAEAI@WinlogonNotifyProvider@@SAXAEAY0BAB@GAEBQEBGAEAI@Z @ 0x14002B4C0
 * Callers:
 *     ?InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z @ 0x140041C64 (-InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z.c)
 * Callees:
 *     ??1Completer@?$static_lazy@VWinlogonProvider@@@details@wil@@QEAA@XZ @ 0x14002BAE0 (--1Completer@-$static_lazy@VWinlogonProvider@@@details@wil@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1400559F0 (__security_check_cookie.c)
 *     atexit @ 0x140055C68 (atexit.c)
 */

int __fastcall WinlogonNotifyProvider::SubscriberNotificationComplete<unsigned short (&)[257],unsigned short const * const &,unsigned int &>(
        const BYTE *a1,
        const BYTE **a2,
        BOOL *a3)
{
  __int64 v6; // rax
  __int64 v7; // r10
  const BYTE *v8; // rdx
  __int64 v9; // rax
  __int64 v10; // rcx
  bool v11; // zf
  int v12; // ecx
  int v13; // eax
  BOOL fPending; // [rsp+30h] [rbp-79h] BYREF
  LPVOID Context; // [rsp+38h] [rbp-71h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+40h] [rbp-69h] BYREF
  __int64 v18; // [rsp+50h] [rbp-59h] BYREF
  unsigned __int16 *UserData; // [rsp+60h] [rbp-49h] BYREF
  int v20; // [rsp+68h] [rbp-41h]
  int v21; // [rsp+6Ch] [rbp-3Dh]
  void *v22; // [rsp+70h] [rbp-39h]
  int v23; // [rsp+78h] [rbp-31h]
  int v24; // [rsp+7Ch] [rbp-2Dh]
  const BYTE *v25; // [rsp+80h] [rbp-29h]
  int v26; // [rsp+88h] [rbp-21h]
  int v27; // [rsp+8Ch] [rbp-1Dh]
  const BYTE *v28; // [rsp+90h] [rbp-19h]
  int v29; // [rsp+98h] [rbp-11h]
  int v30; // [rsp+9Ch] [rbp-Dh]
  BOOL *p_fPending; // [rsp+A0h] [rbp-9h]
  __int64 v32; // [rsp+A8h] [rbp-1h]
  __int64 *v33; // [rsp+B0h] [rbp+7h]
  __int64 v34; // [rsp+B8h] [rbp+Fh]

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
  LODWORD(v6) = (_DWORD)Context;
  v7 = *((_QWORD *)Context + 1);
  if ( *(_DWORD *)v7 > 5u && (*(_QWORD *)(v7 + 16) & 0x400000000000LL) != 0 )
  {
    v6 = *(_QWORD *)(v7 + 24) & 0x400000000000LL;
    if ( v6 == *(_QWORD *)(v7 + 24) )
    {
      v8 = *a2;
      fPending = *a3;
      v33 = &v18;
      p_fPending = &fPending;
      v9 = -1LL;
      v18 = 0x1000000LL;
      v34 = 8LL;
      v32 = 4LL;
      if ( v8 )
      {
        v10 = -1LL;
        do
          v11 = *(_WORD *)&v8[2 * v10++ + 2] == 0;
        while ( !v11 );
        v12 = 2 * v10 + 2;
      }
      else
      {
        v8 = &pPassword;
        v12 = 2;
      }
      v28 = v8;
      v29 = v12;
      v30 = 0;
      if ( a1 )
      {
        do
          v11 = *(_WORD *)&a1[2 * v9++ + 2] == 0;
        while ( !v11 );
        v13 = 2 * v9 + 2;
      }
      else
      {
        a1 = &pPassword;
        v13 = 2;
      }
      v26 = v13;
      UserData = *(unsigned __int16 **)(v7 + 8);
      EventDescriptor.Keyword = 0x400000000000LL;
      v25 = a1;
      v27 = 0;
      *(_DWORD *)&EventDescriptor.Id = 184549376;
      *(_DWORD *)&EventDescriptor.Level = 5;
      v20 = *UserData;
      v22 = &unk_1400CBD77;
      v21 = 2;
      v23 = 88;
      v24 = 1;
      LODWORD(Context) = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
      LODWORD(v6) = EventWriteTransfer(
                      *(_QWORD *)(v7 + 32),
                      &EventDescriptor,
                      0LL,
                      0LL,
                      6u,
                      (PEVENT_DATA_DESCRIPTOR)&UserData);
    }
  }
  return v6;
}
