/*
 * XREFs of EtwTraceFreezeThawProcess
 * Callers:
 *     PsFreezeProcess
 *     PsThawMultiProcess
 * Callees:
 *     __security_check_cookie
 *     EtwTraceKernelEvent
 *     EtwWrite
 */

__int64 __fastcall EtwTraceFreezeThawProcess(__int64 a1, char a2)
{
  const EVENT_DESCRIPTOR *v4; // rdx
  int v5; // [rsp+30h] [rbp-38h] BYREF
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+38h] [rbp-30h] BYREF
  __int64 v7; // [rsp+48h] [rbp-20h]
  __int64 v8; // [rsp+50h] [rbp-18h]

  v5 = *(_DWORD *)(a1 + 464);
  UserData.Ptr = (ULONGLONG)&v5;
  v7 = a1 + 504;
  *(_QWORD *)&UserData.Size = 4LL;
  v8 = 8LL;
  if ( EtwpHostSiloState != -4812 && (*(_DWORD *)(EtwpHostSiloState + 4820) & 2) != 0 )
  {
    v4 = (const EVENT_DESCRIPTOR *)ProcessFreezeEvent;
    if ( !a2 )
    {
      v4 = &ProcessThawEvent;
    }
    EtwWrite(EtwpPsProvRegHandle, v4, 0LL, 2u, &UserData);
  }
  return EtwTraceKernelEvent((unsigned int)&UserData, 1, 1073741826, 805 - (a2 != 0), 6297858);
}
