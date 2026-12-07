/*
 * XREFs of PopEvaluatePowerLimitChange
 * Callers:
 *     PopDisablePowerLimitExtension
 *     PopFreePowerLimitRequest
 *     PopPowerLimitPnpNotification
 *     PoSetPowerLimitValue
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memset_0
 *     PopAcquireRwLockExclusive
 *     PopDiagTracePowerLimitExtensionValueUpdate
 *     PopPowerLimitUpdatePendingEvents
 *     PopReleaseRwLock
 */

void __fastcall PopEvaluatePowerLimitChange(__int64 a1)
{
  int v1; // eax
  char *Pool2; // rsi
  unsigned int v4; // r15d
  __int64 v5; // r8
  __int64 v6; // r12
  unsigned int v7; // r11d
  unsigned int v8; // r14d
  __int64 *v9; // r9
  int v10; // eax
  int v11; // ecx
  __int64 v12; // rdx
  unsigned int v13; // ebp
  unsigned int v14; // eax
  unsigned int v15; // ebp
  __int64 i; // r8
  unsigned __int64 v17; // r9
  int v18; // r10d
  unsigned __int64 v19; // rbx
  __int64 v20; // rcx
  int v21; // ebx
  int v22; // [rsp+60h] [rbp+8h]

  v1 = *(_DWORD *)(a1 + 176);
  if ( v1 )
  {
    *(_DWORD *)(a1 + 176) = v1 + 1;
    return;
  }
  Pool2 = 0LL;
LABEL_4:
  v4 = 0;
  v22 = 0;
  memset_0(*(void **)(a1 + 104), 0, 8LL * *(unsigned int *)(a1 + 96));
  v5 = 0LL;
  if ( *(_DWORD *)(a1 + 72) )
  {
    while ( 1 )
    {
      v6 = *(_QWORD *)(a1 + 88);
      v7 = -1;
      v8 = -1;
      if ( *(_BYTE *)(a1 + 48) )
      {
        v9 = *(__int64 **)(a1 + 16);
        if ( v9 != (__int64 *)(a1 + 16) )
        {
          v10 = *(_DWORD *)(v6 + 16LL * (unsigned int)v5);
          v11 = *(_DWORD *)(v6 + 16LL * (unsigned int)v5 + 4);
          while ( 2 )
          {
            if ( !*((_BYTE *)v9 + 16) )
            {
              goto LABEL_21;
            }
            v12 = v9[5];
            v13 = *(_DWORD *)(v12 + 16LL * (unsigned int)v5 + 8);
            if ( v13 == -1
              || *(_DWORD *)(v12 + 16LL * (unsigned int)v5) != v10
              || *(_DWORD *)(v12 + 16LL * (unsigned int)v5 + 4) != v11
              || v7 != -1 && v13 > v7 )
            {
              goto LABEL_21;
            }
            if ( (*(_DWORD *)(*(_QWORD *)(a1 + 80) + 36 * v5 + 32) & 1) != 0 )
            {
              v14 = *(_DWORD *)(v12 + 16LL * (unsigned int)v5 + 12);
              if ( v13 != v7 )
              {
                goto LABEL_19;
              }
              if ( v14 != -1 )
              {
                if ( v8 < v14 )
                {
                  v14 = v8;
                }
LABEL_19:
                v8 = v14;
              }
            }
            v10 = *(_DWORD *)(v6 + 16LL * (unsigned int)v5);
            v7 = *(_DWORD *)(v12 + 16LL * (unsigned int)v5 + 8);
            v11 = *(_DWORD *)(v6 + 16LL * (unsigned int)v5 + 4);
LABEL_21:
            v9 = (__int64 *)*v9;
            if ( v9 == (__int64 *)(a1 + 16) )
            {
              break;
            }
            continue;
          }
        }
        v4 = v22;
      }
      if ( *(_DWORD *)(v6 + 16LL * (unsigned int)v5 + 8) != v7
        || (*(_DWORD *)(*(_QWORD *)(a1 + 80) + 36 * v5 + 32) & 1) != 0
        && *(_DWORD *)(v6 + 16LL * (unsigned int)v5 + 12) != v8 )
      {
        *(_DWORD *)(v6 + 16LL * (unsigned int)v5 + 8) = v7;
        v22 = ++v4;
        *(_DWORD *)(*(_QWORD *)(a1 + 88) + 16LL * (unsigned int)v5 + 12) = v8;
        *(_QWORD *)(*(_QWORD *)(a1 + 104) + 8LL * ((unsigned int)v5 >> 6)) |= 1LL << (v5 & 0x3F);
      }
      v5 = (unsigned int)(v5 + 1);
      if ( (unsigned int)v5 >= *(_DWORD *)(a1 + 72) )
      {
        if ( !v4 )
        {
          break;
        }
        Pool2 = (char *)ExAllocatePool2(POOL_FLAG_PAGED, 16LL * v4, 'mlPP');
        if ( !Pool2 )
        {
          return;
        }
        v15 = 0;
        for ( i = 0LL; (unsigned int)i < *(_DWORD *)(a1 + 96); i = (unsigned int)(i + 1) )
        {
          v17 = *(_QWORD *)(*(_QWORD *)(a1 + 104) + 8 * i);
          if ( v17 )
          {
            v18 = 0;
            do
            {
              v19 = v17;
              if ( (v17 & 1) != 0 )
              {
                v20 = 2LL * v15++;
                *(_OWORD *)&Pool2[8 * v20] = *(_OWORD *)(*(_QWORD *)(a1 + 88)
                                                       + 16LL * (unsigned int)(((_DWORD)i << 6) + v18));
              }
              v17 >>= 1;
              ++v18;
            }
            while ( v19 >= 2 );
          }
        }
        v21 = *(_DWORD *)(a1 + 176);
        *(_DWORD *)(a1 + 176) = v21 + 1;
        PopReleaseRwLock((signed __int64 *)(a1 + 32));
        guard_dispatch_icall_no_overrides(*(_QWORD *)(a1 + 120), v4, Pool2);
        PopAcquireRwLockExclusive((struct _KTHREAD *)(a1 + 32));
        if ( --*(_DWORD *)(a1 + 176) == v21 )
        {
          PopDiagTracePowerLimitExtensionValueUpdate(a1);
          PopPowerLimitUpdatePendingEvents(a1);
          goto LABEL_40;
        }
        goto LABEL_4;
      }
    }
  }
  if ( Pool2 )
  {
LABEL_40:
    ExFreePoolWithTag(Pool2, 'mlPP');
  }
}
