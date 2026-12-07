/*
 * XREFs of RtlpWaitOnAddressRemoveWaitBlock
 * Callers:
 *     RtlpWaitOnAddress
 *     RtlpWaitOnAddressWithTimeout
 *     RtlpWaitOnCriticalSection
 *     RtlWaitOnAddress
 * Callees:
 *     NtWaitForAlertByThreadId
 *     RtlpWaitOnAddressWakeEntireList
 *     RtlpWaitOnAddressWithTimeout
 */

int __fastcall RtlpWaitOnAddressRemoveWaitBlock(__int64 a1, __int64 a2)
{
  volatile signed __int64 *v4; // rdi
  signed __int64 v5; // rax
  signed __int64 v6; // rcx
  signed __int64 v7; // rbx
  signed __int64 v8; // rtt
  unsigned __int64 v9; // rcx
  char v10; // r8
  unsigned __int64 v11; // rbp
  unsigned __int64 v12; // rsi
  unsigned __int64 v13; // rdx
  signed __int64 v14; // rtt
  __int64 v15; // rax
  unsigned __int64 v16; // rcx
  unsigned __int64 v17; // rcx
  char v18; // dl
  bool v19; // zf

  v4 = (volatile signed __int64 *)(a1 + 8LL * ((*(_DWORD *)a2 >> 5) & 0x7F));
  v5 = *v4;
  do
  {
    while ( 1 )
    {
      if ( !v5 )
      {
LABEL_11:
        LODWORD(v15) = _InterlockedExchange((volatile __int32 *)(a2 + 40), 1);
        if ( (_DWORD)v15 != 2 )
        {
          LODWORD(v15) = RtlpWaitOnAddressWithTimeout(a1, a2, 0LL, RtlpWaitOnAddressSpinCycleCount, 0LL);
        }
        return v15;
      }
      v6 = v5;
      if ( (v5 & 2) == 0 )
      {
        break;
      }
      v14 = v5;
      v5 = _InterlockedCompareExchange64(v4, v5 | 1, v5);
      if ( v14 == v5 )
      {
        goto LABEL_11;
      }
    }
    v7 = v5 | 2;
    v8 = v5;
    v5 = _InterlockedCompareExchange64(v4, v5 | 2, v5);
  }
  while ( v8 != v5 );
  v9 = v6 & 0xFFFFFFFFFFFFFFFCuLL;
  v10 = 0;
LABEL_6:
  v11 = *(_QWORD *)(v9 + 24);
  v12 = v9;
  while ( v9 )
  {
    v13 = *(_QWORD *)(v9 + 16);
    if ( v9 == a2 )
    {
      v10 = 1;
      if ( v9 == v12 )
      {
        if ( v13 )
        {
          v16 = v7 ^ (v13 ^ v7) & 0xFFFFFFFFFFFFFFFCuLL;
        }
        else
        {
          v16 = 0LL;
        }
        v15 = _InterlockedCompareExchange64(v4, v16, v7);
        if ( v7 != v15 )
        {
          v7 = v15;
          v9 = v15 & 0xFFFFFFFFFFFFFFFCuLL;
          goto LABEL_6;
        }
        if ( !v16 )
        {
          return v15;
        }
        *(_QWORD *)(v13 + 24) = 0LL;
        v9 = v13;
        v12 = v13;
      }
      else
      {
        *(_QWORD *)(v11 + 16) = v13;
        if ( v13 )
        {
          *(_QWORD *)(v13 + 24) = v11;
        }
        else
        {
          *(_QWORD *)(v11 + 32) = v11;
        }
        v9 = v13;
      }
    }
    else
    {
      *(_QWORD *)(v9 + 24) = v11;
      v11 = v9;
      v9 = v13;
    }
  }
  if ( !v10 && _InterlockedExchange((volatile __int32 *)(a2 + 40), 0) != 2 )
  {
    NtWaitForAlertByThreadId(*(PVOID *)a2, 0LL);
  }
  *(_QWORD *)(v12 + 32) = v11;
  do
  {
    v17 = 0LL;
    v18 = v7 & 1;
    if ( (v7 & 1) == 0 )
    {
      v17 = v7 & 0xFFFFFFFFFFFFFFFCuLL;
    }
    v15 = _InterlockedCompareExchange64(v4, v17, v7);
    v19 = v7 == v15;
    v7 = v15;
  }
  while ( !v19 );
  if ( v18 )
  {
    LODWORD(v15) = RtlpWaitOnAddressWakeEntireList(v15);
  }
  return v15;
}
