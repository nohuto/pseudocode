/*
 * XREFs of TlgRegisterAggregateProviderEx @ 0x18001DD30
 * Callers:
 *     DllMain @ 0x18001E3D8 (DllMain.c)
 * Callees:
 *     ComputeFlushPeriod @ 0x18001D7E0 (ComputeFlushPeriod.c)
 *     DestroyAggregateSession @ 0x18001DCF0 (DestroyAggregateSession.c)
 *     CreateTlgAggregateSession @ 0x18001DF6C (CreateTlgAggregateSession.c)
 *     TraceLoggingRegisterEx_EventRegister_EventSetInformation @ 0x18012D6AC (TraceLoggingRegisterEx_EventRegister_EventSetInformation.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

__int64 __fastcall TlgRegisterAggregateProviderEx(__int64 a1)
{
  unsigned __int64 TlgAggregateSession; // rax
  void *v2; // rbx
  signed int v3; // eax
  signed int v4; // edi
  __int64 *i; // rax
  __int64 v6; // rcx
  GUID ProviderId; // [rsp+20h] [rbp-28h] BYREF

  LOBYTE(a1) = 1;
  TlgAggregateSession = CreateTlgAggregateSession(a1);
  v2 = (void *)TlgAggregateSession;
  if ( !TlgAggregateSession )
    return TraceLoggingRegisterEx_EventRegister_EventSetInformation(&dword_180721358);
  *(_QWORD *)(TlgAggregateSession + 312) = 0LL;
  *(_QWORD *)(TlgAggregateSession + 328) = &dword_180721358;
  *(_QWORD *)(TlgAggregateSession + 320) = 0LL;
  *(_DWORD *)(TlgAggregateSession + 352) = ComputeFlushPeriod(TlgAggregateSession);
  ProviderId = (GUID)*((_OWORD *)off_180721360 - 1);
  if ( RegHandle )
    __fastfail(5u);
  qword_180721388 = (__int64)v2;
  qword_180721380 = (__int64)TlgAggregateInternalRegisteredProviderEtwCallback;
  v3 = EventRegister(&ProviderId, tlgEnableCallback, &dword_180721358, &RegHandle);
  v4 = v3;
  if ( v3 )
  {
    if ( v3 > 0 )
      v4 = (unsigned __int16)v3 | 0x80070000;
    if ( v4 < 0 )
    {
      qword_180721380 = 0LL;
      DestroyAggregateSession(v2);
      return (unsigned int)v4;
    }
  }
  else
  {
    EventSetInformation(
      RegHandle,
      2LL,
      off_180721360,
      *(unsigned __int16 *)off_180721360,
      *(_QWORD *)&ProviderId.Data1,
      *(_QWORD *)ProviderId.Data4);
  }
  AcquireSRWLockExclusive(&stru_18072A7A8);
  if ( !qword_18072A7A0 )
  {
    ProviderId = (GUID)*((_OWORD *)off_180721A08 - 1);
    if ( qword_180721A20 )
      __fastfail(5u);
    qword_180721A30 = 0LL;
    qword_180721A28 = (__int64)TlgAggregateInternalProviderCallback;
    if ( !EventRegister(&ProviderId, tlgEnableCallback, &dword_180721A00, &qword_180721A20) )
      EventSetInformation(
        qword_180721A20,
        2LL,
        off_180721A08,
        *(unsigned __int16 *)off_180721A08,
        *(_QWORD *)&ProviderId.Data1,
        *(_QWORD *)ProviderId.Data4);
  }
  for ( i = &qword_18072A7A0; ; i = (__int64 *)(v6 + 336) )
  {
    v6 = *i;
    if ( !*i )
      break;
    if ( *(int **)(v6 + 328) == &dword_180721358 )
      goto LABEL_12;
  }
  *i = (__int64)v2;
LABEL_12:
  ReleaseSRWLockExclusive(&stru_18072A7A8);
  return 0LL;
}
