/*
 * XREFs of InsertEventEntryInLookUpTable
 * Callers:
 *     _tlgWriteAgg
 * Callees:
 *     CompareEventEntry
 *     ComputeEventEntryHash
 *     CreateNewEventEntry
 *     DestroyEventEntry
 *     EnableFlushTimer
 */

__int64 __fastcall InsertEventEntryInLookUpTable(__int64 a1, __int128 *a2, unsigned __int8 a3, __int64 a4, char a5)
{
  char v5; // bp
  char *v6; // rdi
  __int64 v8; // rbx
  unsigned int v10; // r14d
  int v11; // r15d
  volatile signed __int64 *i; // rsi
  unsigned int v13; // eax
  unsigned int v14; // eax
  __int64 v16; // rsi
  int v17; // eax
  unsigned __int8 v18; // dl
  unsigned __int8 v19; // bp
  __int64 v20; // rdi
  __int64 v21; // r10
  signed __int64 v22; // r9
  __int64 v23; // rax
  char v24; // r11
  volatile signed __int64 *v25; // r8
  signed __int64 v26; // rax
  volatile signed __int64 v27; // rtt
  char *v28; // [rsp+30h] [rbp-48h]
  char *v29; // [rsp+80h] [rbp+8h] BYREF
  __int64 v30; // [rsp+98h] [rbp+20h]

  v30 = a4;
  v5 = a5;
  v6 = 0LL;
  v28 = 0LL;
  v8 = *(_QWORD *)(a1 + 48);
  v29 = 0LL;
  v10 = 0;
  v11 = ComputeEventEntryHash(a5, a3, a4);
  AcquireSRWLockShared((PSRWLOCK)(v8 + 264));
  for ( i = (volatile signed __int64 *)(v8 + 8LL * (v11 & 0x1F));
        ;
        i = (volatile signed __int64 *)((((__int64)v17 >> 63) & 0xFFFFFFFFFFFFFFF8uLL) + v16 + 32) )
  {
    if ( !*i )
    {
      if ( *(_DWORD *)(v8 + 256) >= 0x400u )
      {
        ++*(_DWORD *)(v8 + 300);
        v10 = 234;
        goto LABEL_11;
      }
      if ( !v6 )
      {
        v13 = CreateNewEventEntry(a2, a3, v30, v5, v11, &v29);
        v6 = v29;
        v10 = v13;
        v28 = v29;
        if ( !v29 )
        {
          if ( v13 == 8 )
          {
            ++*(_DWORD *)(v8 + 304);
          }
          else
          {
            ++*(_DWORD *)(v8 + 308);
          }
          goto LABEL_11;
        }
      }
      if ( !_InterlockedCompareExchange64(i, (signed __int64)v6, 0LL) )
      {
        v6 = 0LL;
        if ( _InterlockedIncrement((volatile signed __int32 *)(v8 + 256)) == 1 )
        {
          EnableFlushTimer(*(_TP_TIMER **)(v8 + 344), *(_DWORD *)(v8 + 352));
        }
        v14 = *(_DWORD *)(v8 + 256);
        if ( *(_DWORD *)(v8 + 288) < v14 )
        {
          *(_DWORD *)(v8 + 288) = v14;
        }
        goto LABEL_11;
      }
    }
    v16 = *i;
    v17 = v11 == *(_DWORD *)(v16 + 40) ? CompareEventEntry(a3, v30, v16) : v11 - *(_DWORD *)(v16 + 40);
    if ( !v17 )
    {
      break;
    }
  }
  if ( v16 )
  {
    v18 = 2;
    v19 = v5 + 2;
    if ( v19 > 2u )
    {
      v20 = v30;
      v21 = 2LL;
      do
      {
        v22 = **(_QWORD **)(v20 + 16 * v21);
        v23 = *(_QWORD *)(v16 + 16);
        v24 = *(_BYTE *)(v23 + 16 * v21 + 13);
        v25 = *(volatile signed __int64 **)(v23 + 16 * v21);
        if ( v24 == 113 )
        {
          _InterlockedAdd64(v25, v22);
        }
        else if ( (unsigned int)*(unsigned __int8 *)(v23 + 16 * v21 + 13) - 114 <= 1 )
        {
          do
          {
            v26 = *v25;
            if ( v24 == 114 )
            {
              if ( v22 >= v26 )
              {
                break;
              }
            }
            else if ( v22 <= v26 )
            {
              break;
            }
            v27 = *v25;
          }
          while ( v27 != _InterlockedCompareExchange64(v25, v22, v26) );
        }
        ++v18;
        ++v21;
      }
      while ( v18 < v19 );
      v6 = v28;
    }
  }
LABEL_11:
  ReleaseSRWLockShared((PSRWLOCK)(v8 + 264));
  if ( v6 )
  {
    DestroyEventEntry((__int64)v6);
  }
  return v10;
}
