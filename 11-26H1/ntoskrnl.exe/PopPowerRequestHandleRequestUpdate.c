/*
 * XREFs of PopPowerRequestHandleRequestUpdate
 * Callers:
 *     PopPowerRequestCallbackWorker
 *     PopPowerRequestDebounceTimerWorker
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     KeSetTimer2
 *     PopAcquireRwLockExclusive
 *     PopReleaseRwLock
 *     PopUmpoSendPowerRequestAction
 */

char __fastcall PopPowerRequestHandleRequestUpdate(__int64 a1, unsigned int a2, char a3)
{
  unsigned __int64 v6; // rbx
  int v7; // eax
  int v8; // r8d
  int v9; // eax
  bool v10; // zf
  int v11; // eax
  int v12; // esi
  int v13; // edi
  int v14; // r15d
  __int64 v15; // r8
  unsigned int v16; // ecx
  __int64 v17; // r8
  _QWORD v19[11]; // [rsp+20h] [rbp-58h] BYREF

  v6 = 48LL * (int)a2;
  v7 = *(_DWORD *)((char *)&PopPowerRequestAttributes + v6 + 8);
  v8 = v7 + 1;
  v9 = v7 - 1;
  if ( a3 )
  {
    v9 = v8;
  }
  *(_DWORD *)((char *)&PopPowerRequestAttributes + v6 + 8) = v9;
  if ( a1 )
  {
    if ( *(_QWORD *)(a1 + 136) )
    {
      if ( a2 <= 3 )
      {
        v10 = PopPowerRequestNotificationsEnabled == 0;
        *(_BYTE *)((int)a2 + a1 + 153) = a3;
        if ( !v10 )
        {
          PopUmpoSendPowerRequestAction(*(_DWORD *)(a1 + 36), a2, a3);
        }
      }
    }
  }
  v11 = *(_DWORD *)((char *)&PopPowerRequestAttributes + v6 + 12);
  if ( (v11 & 1) != 0 )
  {
    if ( (v11 & 4) == 0 )
    {
      v11 |= 4u;
      *(_DWORD *)((char *)&PopPowerRequestAttributes + v6 + 12) = v11;
      v12 = 0;
      while ( 1 )
      {
        v13 = dword_140E019E8[v6 / 4];
        v14 = v11 & 2;
        LOBYTE(v11) = v14 != 0;
        if ( (v14 != 0) == (v13 != 0) )
        {
          break;
        }
        PopReleaseRwLock((signed __int64 *)&PopPowerRequestLock);
        LOBYTE(v15) = v13 != 0;
        guard_dispatch_icall_no_overrides(0LL, a2, v15);
        PopAcquireRwLockExclusive((struct _KTHREAD *)&PopPowerRequestLock);
        v16 = *(_DWORD *)((_BYTE *)&PopPowerRequestAttributes + v6 + 12) & 0xFFFFFFFD;
        v11 = v16 | (v13 != 0 ? 2 : 0);
        *(_DWORD *)((char *)&PopPowerRequestAttributes + v6 + 12) = v11;
        if ( v14 )
        {
          if ( (unsigned int)++v12 >= 3 )
          {
            ++*(_DWORD *)((char *)&PopPowerRequestAttributes + v6 + 8);
            v19[0] = 0LL;
            v19[1] = -1LL;
            *(_DWORD *)((char *)&PopPowerRequestAttributes + v6 + 12) = v16 | (v13 != 0 ? 10 : 8);
            LOBYTE(v11) = KeSetTimer2((__int64)&PopPowerRequestDebounceTimer, -50000000LL, 0LL, (__int64)v19);
            break;
          }
        }
      }
      *(_DWORD *)((char *)&PopPowerRequestAttributes + v6 + 12) &= ~4u;
    }
  }
  else
  {
    PopReleaseRwLock((signed __int64 *)&PopPowerRequestLock);
    LOBYTE(v17) = a3;
    guard_dispatch_icall_no_overrides(a1, a2, v17);
    LOBYTE(v11) = (unsigned __int8)PopAcquireRwLockExclusive((struct _KTHREAD *)&PopPowerRequestLock);
  }
  return v11;
}
