/*
 * XREFs of PsPerfLogSessionRundown
 * Callers:
 *     EtwpKernelTraceRundown
 * Callees:
 *     __security_check_cookie
 *     EtwTraceSiloDcEvent
 *     PsGetNextSession
 */

__int64 __fastcall PsPerfLogSessionRundown(int a1, int a2, int a3)
{
  __int16 v4; // di
  __int64 *v6; // rcx
  __int64 v7; // rdx
  __int64 *NextSession; // rax
  __int64 *v9; // rbx
  __int128 v11; // [rsp+30h] [rbp-48h] BYREF
  _QWORD v12[2]; // [rsp+40h] [rbp-38h] BYREF

  v12[1] = 12LL;
  v12[0] = &v11;
  v4 = (a3 != 0) + 588;
  v6 = 0LL;
  v11 = 0LL;
  while ( 1 )
  {
    NextSession = PsGetNextSession(v6);
    v9 = NextSession;
    if ( !NextSession )
    {
      break;
    }
    v7 = NextSession[93];
    DWORD2(v11) = *(_DWORD *)(v7 + 8);
    *(_QWORD *)&v11 = v7;
    EtwTraceSiloDcEvent((int)v12, 1, a1, a2, v4, 5249027);
    v6 = v9;
  }
  return 0LL;
}
