/*
 * XREFs of PpmIdleCaptureCsVetoAccounting
 * Callers:
 *     PopCaptureSleepStudyStatistics
 * Callees:
 *     __security_check_cookie
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 *     PopDiagTraceSleepStudyBlocker
 *     PpmIdleCsVetoAccountingUpdateBlock
 */

void __fastcall PpmIdleCaptureCsVetoAccounting(__int64 a1, unsigned int a2)
{
  __int64 v2; // rsi
  KIRQL v3; // al
  __int64 v4; // rbx
  KIRQL v5; // r14
  unsigned int i; // edi
  unsigned int v7; // edi
  __int64 v8; // rsi
  __int64 v9; // rdx
  unsigned __int64 v10; // rax
  int v11; // ecx
  char v12; // [rsp+20h] [rbp-99h] BYREF
  int v13; // [rsp+24h] [rbp-95h] BYREF
  __int64 v14; // [rsp+28h] [rbp-91h] BYREF
  __int64 v15; // [rsp+30h] [rbp-89h] BYREF
  __int128 v16; // [rsp+38h] [rbp-81h] BYREF
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+50h] [rbp-69h] BYREF
  GUID *v18; // [rsp+60h] [rbp-59h]
  __int64 v19; // [rsp+68h] [rbp-51h]
  int *v20; // [rsp+70h] [rbp-49h]
  __int64 v21; // [rsp+78h] [rbp-41h]
  __int64 v22; // [rsp+80h] [rbp-39h]
  int v23; // [rsp+88h] [rbp-31h]
  int v24; // [rsp+8Ch] [rbp-2Dh]
  __int128 *v25; // [rsp+90h] [rbp-29h]
  __int64 v26; // [rsp+98h] [rbp-21h]
  __int64 v27; // [rsp+A0h] [rbp-19h]
  __int64 v28; // [rsp+A8h] [rbp-11h]
  __int64 *v29; // [rsp+B0h] [rbp-9h]
  __int64 v30; // [rsp+B8h] [rbp-1h]
  __int64 *v31; // [rsp+C0h] [rbp+7h]
  __int64 v32; // [rsp+C8h] [rbp+Fh]

  v2 = a2;
  v14 = PopWnfCsEnterScenarioId;
  v15 = 0LL;
  v16 = 0LL;
  v12 = 0;
  v13 = 0;
  if ( PpmPlatformStates )
  {
    v3 = KeAcquireSpinLockRaiseToDpc(&PpmIdleVetoLock);
    v4 = PpmPlatformStates;
    v5 = v3;
    for ( i = 0; i < *(_DWORD *)PpmPlatformStates; ++i )
    {
      PpmIdleCsVetoAccountingUpdateBlock(448LL * i + v4 + 80, 4, 0);
      v4 = PpmPlatformStates;
    }
    if ( (_DWORD)v2 != -1 )
    {
      v12 = v14;
      v7 = 0;
      v16 = 0LL;
      WORD2(v16) = v2;
      UserData.Ptr = (ULONGLONG)&v12;
      v18 = &GUID_SLEEPSTUDY_BLOCKER_PARENT_PREVETO;
      v8 = 448 * v2;
      LODWORD(v16) = -1429427508;
      *(_QWORD *)&UserData.Size = 1LL;
      v19 = 16LL;
      v25 = &v16;
      v26 = 16LL;
      if ( *(_DWORD *)(v8 + v4 + 108) )
      {
        do
        {
          v9 = *(_QWORD *)(v8 + v4 + 112);
          v10 = (unsigned __int64)v7 << 6;
          if ( *(_QWORD *)(v9 + v10 + 56) )
          {
            DWORD2(v16) = *(_DWORD *)(v9 + v10 + 16);
            v13 = *((unsigned __int16 *)PpmIdleVetoList + 12 * v7 + 8) >> 1;
            v20 = &v13;
            v21 = 4LL;
            v11 = *((unsigned __int16 *)PpmIdleVetoList + 12 * v7 + 8);
            v22 = *((_QWORD *)PpmIdleVetoList + 3 * v7 + 3);
            v29 = &v14;
            v23 = v11;
            v31 = &v15;
            v24 = 0;
            v27 = v9 + v10 + 56;
            v28 = 8LL;
            v30 = 8LL;
            v15 = 0LL;
            v32 = 8LL;
            PopDiagTraceSleepStudyBlocker(&UserData);
          }
          ++v7;
        }
        while ( v7 < *(_DWORD *)(v8 + v4 + 108) );
      }
    }
    KeReleaseSpinLock(&PpmIdleVetoLock, v5);
  }
}
