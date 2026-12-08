/*
 * XREFs of PpmEventParkNodeRestriction
 * Callers:
 *     PpmEventTraceControlCallback
 *     PpmParkEvaluateRestriction
 * Callees:
 *     __security_check_cookie
 *     EtwEventEnabled
 *     EtwWriteEx
 *     PpmEventAddAffinityMaskAsSubset
 */

void __fastcall PpmEventParkNodeRestriction(char a1, __int64 a2)
{
  struct _EVENT_DATA_DESCRIPTOR *UserData; // rdi
  const EVENT_DESCRIPTOR *v4; // rbx
  int v5; // r9d
  __int64 v6; // rax
  __int64 v7; // rcx
  __int64 v8; // rcx
  __int64 v9; // rcx
  int v10; // r8d
  __int64 v11; // [rsp+40h] [rbp-29h] BYREF
  _BYTE v12[4]; // [rsp+48h] [rbp-21h] BYREF
  unsigned int v13; // [rsp+4Ch] [rbp-1Dh] BYREF
  _DWORD v14[4]; // [rsp+50h] [rbp-19h] BYREF
  _BYTE v15[64]; // [rsp+60h] [rbp-9h] BYREF

  UserData = PpmEventPerfCheckData;
  v14[0] = 0;
  v13 = 0;
  HIDWORD(v11) = 0;
  if ( PpmEventPerfCheckData )
  {
    LOWORD(v11) = 0;
    v4 = (const EVENT_DESCRIPTOR *)PPM_ETW_RESTRICTION_RUNDOWN;
    if ( !a1 )
    {
      v4 = &PPM_ETW_RESTRICTION_UPDATE;
    }
    if ( PpmEtwRegistered )
    {
      if ( EtwEventEnabled(PpmEtwHandle, v4) )
      {
        PpmEventAddAffinityMaskAsSubset(
          0LL,
          (struct _KAFFINITY_EX *)(a2 + 16),
          (__int64)v12,
          (__int64)v15,
          (__int64)UserData,
          v14,
          &v13,
          (unsigned int *)&v11 + 1,
          v11);
        v5 = HIDWORD(v11);
        LOBYTE(v11) = *(_BYTE *)(a2 + 1192);
        v6 = HIDWORD(v11);
        UserData[v6].Ptr = (ULONGLONG)&v11;
        *(_QWORD *)&UserData[v6].Size = 1LL;
        BYTE1(v11) = *(_BYTE *)(a2 + 1196) != 0;
        v7 = (unsigned int)(v5 + 1);
        UserData[v7].Ptr = (ULONGLONG)&v11 + 1;
        *(_QWORD *)&UserData[v7].Size = 1LL;
        v8 = (unsigned int)(v5 + 2);
        UserData[v8].Ptr = a2 + 1212;
        *(_QWORD *)&UserData[v8].Size = 2LL;
        v9 = (unsigned int)(v5 + 3);
        v10 = 4 * *(unsigned __int16 *)(a2 + 1212);
        UserData[v9].Ptr = *(_QWORD *)(a2 + 1216);
        UserData[v9].Size = v10;
        UserData[v9].Reserved = 0;
        EtwWriteEx(PpmEtwHandle, v4, 0LL, 0, 0LL, 0LL, v5 + 4, UserData);
      }
    }
  }
}
