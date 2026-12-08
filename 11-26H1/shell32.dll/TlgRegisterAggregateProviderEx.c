/*
 * XREFs of TlgRegisterAggregateProviderEx
 * Callers:
 *     DllMain
 * Callees:
 *     __security_check_cookie
 *     ComputeFlushPeriod
 *     CreateTlgAggregateSession
 *     DestroyAggregateSession
 *     TraceLoggingRegisterEx_EventRegister_EventSetInformation
 */

__int64 TlgRegisterAggregateProviderEx()
{
  RTL_SRWLOCK *TlgAggregateSession; // rax
  RTL_SRWLOCK *v1; // rbx
  signed int v2; // eax
  signed int v3; // edi
  __int64 *i; // rax
  __int64 v5; // rcx
  GUID ProviderId; // [rsp+20h] [rbp-28h] BYREF

  TlgAggregateSession = CreateTlgAggregateSession(1);
  v1 = TlgAggregateSession;
  if ( !TlgAggregateSession )
  {
    return TraceLoggingRegisterEx_EventRegister_EventSetInformation((char *)&dword_180721358, 0LL, 0LL);
  }
  TlgAggregateSession[39].Ptr = 0LL;
  TlgAggregateSession[41].Ptr = &dword_180721358;
  TlgAggregateSession[40].Ptr = 0LL;
  LODWORD(TlgAggregateSession[44].Ptr) = ComputeFlushPeriod((unsigned __int64)TlgAggregateSession);
  ProviderId = (GUID)*((_OWORD *)EventInformation - 1);
  if ( RegHandle )
  {
    __fastfail(5u);
  }
  qword_180721388 = (__int64)v1;
  qword_180721380 = (__int64)TlgAggregateInternalRegisteredProviderEtwCallback;
  v2 = EventRegister(&ProviderId, (PENABLECALLBACK)tlgEnableCallback, &dword_180721358, &RegHandle);
  v3 = v2;
  if ( v2 )
  {
    if ( v2 > 0 )
    {
      v3 = (unsigned __int16)v2 | 0x80070000;
    }
    if ( v3 < 0 )
    {
      qword_180721380 = 0LL;
      DestroyAggregateSession(v1);
      return (unsigned int)v3;
    }
  }
  else
  {
    EventSetInformation(RegHandle, EventProviderSetTraits, EventInformation, *(unsigned __int16 *)EventInformation);
  }
  AcquireSRWLockExclusive(&stru_18072A7A8);
  if ( !qword_18072A7A0 )
  {
    ProviderId = (GUID)*((_OWORD *)off_180721A08 - 1);
    if ( qword_180721A20 )
    {
      __fastfail(5u);
    }
    qword_180721A30 = 0LL;
    qword_180721A28 = (__int64)TlgAggregateInternalProviderCallback;
    if ( !EventRegister(&ProviderId, (PENABLECALLBACK)tlgEnableCallback, &dword_180721A00, &qword_180721A20) )
    {
      EventSetInformation(qword_180721A20, EventProviderSetTraits, off_180721A08, *(unsigned __int16 *)off_180721A08);
    }
  }
  for ( i = &qword_18072A7A0; ; i = (__int64 *)(v5 + 336) )
  {
    v5 = *i;
    if ( !*i )
    {
      break;
    }
    if ( *(int **)(v5 + 328) == &dword_180721358 )
    {
      goto LABEL_12;
    }
  }
  *i = (__int64)v1;
LABEL_12:
  ReleaseSRWLockExclusive(&stru_18072A7A8);
  return 0LL;
}
