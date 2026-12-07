/*
 * XREFs of WfpAleCreateTokenFromLogonId
 * Callers:
 *     WfpAlepSetSecurity
 * Callees:
 *     WfpAlepCreateTokenFromLogonId
 *     WfpReportError
 */

__int64 __fastcall WfpAleCreateTokenFromLogonId(__int64 a1, void **a2, __int64 a3, __int64 a4)
{
  __int64 TokenFromLogonId; // rbx
  _QWORD v8[2]; // [rsp+30h] [rbp-48h] BYREF
  __int128 v9; // [rsp+40h] [rbp-38h]
  _KEVENT Event; // [rsp+50h] [rbp-28h] BYREF

  if ( (PEPROCESS)PsGetCurrentProcess(a1, a2, a3, a4) != systemProcess )
  {
    v8[0] = 0LL;
    v8[1] = a1;
    v9 = 0LL;
    memset(&Event, 0, sizeof(Event));
    KeInitializeEvent(&Event, NotificationEvent, 0);
    NetioInsertWorkQueue((__int64)&tokenCreationWorkQueue, (__int64)v8);
    KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
    TokenFromLogonId = *((_QWORD *)&v9 + 1);
    if ( !*((_QWORD *)&v9 + 1) )
    {
      *a2 = (void *)v9;
      return TokenFromLogonId;
    }
    goto LABEL_3;
  }
  TokenFromLogonId = WfpAlepCreateTokenFromLogonId(a1, a2);
  if ( TokenFromLogonId )
  {
LABEL_3:
    WfpReportError(TokenFromLogonId, "WfpAleCreateTokenFromLogonId");
  }
  return TokenFromLogonId;
}
