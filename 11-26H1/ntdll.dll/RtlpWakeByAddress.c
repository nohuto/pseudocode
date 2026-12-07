/*
 * XREFs of RtlpWakeByAddress
 * Callers:
 *     LdrpAddUnicodeStringToSnapsBuffer
 *     RtlLeaveCriticalSection
 *     RtlpDereferenceWnfUserSubscription
 *     RtlpUnWaitCriticalSection
 *     RtlWakeAddressAll
 *     RtlWakeAddressAllNoFence
 *     RtlWakeAddressSingle
 *     RtlWakeAddressSingleNoFence
 * Callees:
 *     RtlpWaitOnAddressWakeEntireList
 *     ZwAlertThreadByThreadIdEx
 */

int __fastcall RtlpWakeByAddress(unsigned __int64 a1, char a2, _RTL_SRWLOCK *a3)
{
  __int64 v4; // rsi
  _PEB *ProcessEnvironmentBlock; // rbx
  signed __int64 v7; // rax
  signed __int64 v8; // rcx
  signed __int64 v9; // rtt
  __int64 v10; // rbp
  bool v11; // r15
  signed __int64 v12; // rtt
  __int64 v13; // r13
  __int64 v14; // r14
  unsigned __int64 v15; // rdx
  __int64 v16; // r14
  _RTL_SRWLOCK *v17; // r14
  __int64 v18; // rdi
  char v19; // r8
  unsigned __int64 v20; // rdx
  signed __int64 v21; // rtt
  __int64 v22; // rdx
  __int64 v23; // rax
  __int64 i; // r11
  unsigned __int64 v25; // rdi
  _QWORD *v26; // rdx

  v4 = (a1 >> 5) & 0x7F;
  ProcessEnvironmentBlock = NtCurrentTeb()->ProcessEnvironmentBlock;
  v7 = (signed __int64)ProcessEnvironmentBlock->WaitOnAddressHashTable[v4];
  while ( v7 && (v7 & 1) == 0 )
  {
    if ( (v7 & 2) != 0 )
    {
      v12 = v7;
      v7 = _InterlockedCompareExchange64(
             (volatile signed __int64 *)&ProcessEnvironmentBlock->WaitOnAddressHashTable[v4],
             v7 | 1,
             v7);
      if ( v12 == v7 )
      {
        return v7;
      }
    }
    else
    {
      v8 = v7 | 2;
      v9 = v7;
      v7 = _InterlockedCompareExchange64(
             (volatile signed __int64 *)&ProcessEnvironmentBlock->WaitOnAddressHashTable[v4],
             v7 | 2,
             v7);
      if ( v9 == v7 )
      {
        v10 = 0LL;
        v11 = 0;
LABEL_39:
        v25 = v8 & 0xFFFFFFFFFFFFFFFCuLL;
        v26 = (_QWORD *)(v8 & 0xFFFFFFFFFFFFFFFCuLL);
        for ( i = *(_QWORD *)((v8 & 0xFFFFFFFFFFFFFFFCuLL) + 32); !i; i = v26[4] )
        {
          v7 = (signed __int64)v26;
          v26 = (_QWORD *)v26[2];
          v26[3] = v7;
        }
        *(_QWORD *)(v25 + 32) = i;
        while ( i )
        {
          v13 = *(_QWORD *)(i + 24);
          if ( *(_QWORD *)i == a1 )
          {
            v14 = *(_QWORD *)(i + 16);
            if ( i == v25 )
            {
              v15 = 0LL;
              if ( v14 )
              {
                v15 = v8 ^ (v14 ^ v8) & 0xFFFFFFFFFFFFFFFCuLL;
              }
              v7 = _InterlockedCompareExchange64(
                     (volatile signed __int64 *)&ProcessEnvironmentBlock->WaitOnAddressHashTable[v4],
                     v15,
                     v8);
              if ( v8 != v7 )
              {
                v8 = v7;
                goto LABEL_39;
              }
              v16 = *(_QWORD *)(i + 16);
              v11 = v15 == 0;
              if ( v16 )
              {
                *(_QWORD *)(v16 + 24) = 0LL;
                *(_QWORD *)(v16 + 32) = *(_QWORD *)(i + 32);
              }
            }
            else
            {
              *(_QWORD *)(v13 + 16) = v14;
              v22 = *(_QWORD *)(i + 16);
              v23 = *(_QWORD *)(i + 24);
              if ( v22 )
              {
                *(_QWORD *)(v22 + 24) = v23;
              }
              else
              {
                *(_QWORD *)(v25 + 32) = v23;
                *(_QWORD *)(*(_QWORD *)(i + 24) + 32LL) = *(_QWORD *)(i + 24);
              }
            }
            LODWORD(v7) = _InterlockedExchange((volatile __int32 *)(i + 40), 2);
            if ( (_DWORD)v7 != 2 )
            {
              if ( !(_DWORD)v7 )
              {
                *(_QWORD *)(i + 16) = v10;
                v10 = i;
              }
              if ( !a2 )
              {
                break;
              }
            }
          }
          i = v13;
        }
        v17 = 0LL;
        if ( !a2 )
        {
          v17 = a3;
        }
        if ( v10 )
        {
          do
          {
            v18 = *(_QWORD *)(v10 + 16);
            LODWORD(v7) = ZwAlertThreadByThreadIdEx(*(HANDLE *)(v10 + 8), v17);
            v10 = v18;
          }
          while ( v18 );
        }
        if ( !v11 )
        {
          v7 = (signed __int64)ProcessEnvironmentBlock->WaitOnAddressHashTable[v4];
          do
          {
            v19 = v7 & 1;
            v20 = 0LL;
            if ( (v7 & 1) == 0 )
            {
              v20 = v7 & 0xFFFFFFFFFFFFFFFCuLL;
            }
            v21 = v7;
            v7 = _InterlockedCompareExchange64(
                   (volatile signed __int64 *)&ProcessEnvironmentBlock->WaitOnAddressHashTable[v4],
                   v20,
                   v7);
          }
          while ( v21 != v7 );
          if ( v19 )
          {
            LODWORD(v7) = RtlpWaitOnAddressWakeEntireList(v7);
          }
        }
        return v7;
      }
    }
  }
  return v7;
}
