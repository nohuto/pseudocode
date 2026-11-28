/*
 * XREFs of InsertEventEntryInLookUpTable @ 0x180069930
 * Callers:
 *     _tlgWriteAgg @ 0x1800697C4 (_tlgWriteAgg.c)
 * Callees:
 *     ComputeEventEntryHash @ 0x180069B8C (ComputeEventEntryHash.c)
 *     CreateNewEventEntry @ 0x180069C2C (CreateNewEventEntry.c)
 *     EnableFlushTimer @ 0x1801D96BC (EnableFlushTimer.c)
 *     CompareEventEntry @ 0x1801F2D84 (CompareEventEntry.c)
 *     DestroyEventEntry @ 0x180235390 (DestroyEventEntry.c)
 */

__int64 __fastcall InsertEventEntryInLookUpTable(__int64 a1, __int64 a2, char a3, __int64 a4, char a5)
{
  char v5; // bp
  signed __int64 v6; // rdi
  __int64 v8; // rbx
  int v9; // r13d
  unsigned int v10; // r14d
  int v11; // r15d
  int v12; // edx
  __int64 v13; // rcx
  int v14; // r9d
  volatile signed __int64 *i; // rsi
  unsigned int NewEventEntry; // eax
  unsigned int v17; // eax
  volatile signed __int64 v19; // rsi
  int v20; // eax
  unsigned __int8 v21; // dl
  unsigned __int8 v22; // bp
  __int64 v23; // rdi
  __int64 v24; // r10
  signed __int64 v25; // r9
  __int64 v26; // rax
  char v27; // r11
  volatile signed __int64 *v28; // r8
  signed __int64 v29; // rax
  volatile signed __int64 v30; // rtt
  signed __int64 v31; // [rsp+30h] [rbp-48h]
  signed __int64 v32; // [rsp+80h] [rbp+8h] BYREF
  __int64 v33; // [rsp+98h] [rbp+20h]

  v33 = a4;
  v5 = a5;
  v6 = 0LL;
  v31 = 0LL;
  v8 = *(_QWORD *)(a1 + 48);
  v9 = a2;
  LOBYTE(a1) = a5;
  v32 = 0LL;
  LOBYTE(a2) = a3;
  v10 = 0;
  v11 = ComputeEventEntryHash(a1, a2, a4);
  AcquireSRWLockShared((PSRWLOCK)(v8 + 264));
  for ( i = (volatile signed __int64 *)(v8 + 8LL * (v11 & 0x1F));
        ;
        i = (volatile signed __int64 *)((((__int64)v20 >> 63) & 0xFFFFFFFFFFFFFFF8uLL) + v19 + 32) )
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
        LOBYTE(v14) = v5;
        LOBYTE(v12) = a3;
        NewEventEntry = CreateNewEventEntry(v9, v12, v33, v14, v11, (__int64)&v32);
        v6 = v32;
        v10 = NewEventEntry;
        v31 = v32;
        if ( !v32 )
        {
          if ( NewEventEntry == 8 )
            ++*(_DWORD *)(v8 + 304);
          else
            ++*(_DWORD *)(v8 + 308);
          goto LABEL_11;
        }
      }
      if ( !_InterlockedCompareExchange64(i, v6, 0LL) )
      {
        v6 = 0LL;
        if ( _InterlockedIncrement((volatile signed __int32 *)(v8 + 256)) == 1 )
          EnableFlushTimer(*(_QWORD *)(v8 + 344), *(unsigned int *)(v8 + 352));
        v17 = *(_DWORD *)(v8 + 256);
        if ( *(_DWORD *)(v8 + 288) < v17 )
          *(_DWORD *)(v8 + 288) = v17;
        goto LABEL_11;
      }
    }
    v19 = *i;
    if ( v11 == *(_DWORD *)(v19 + 40) )
    {
      LOBYTE(v13) = a3;
      v20 = CompareEventEntry(v13, v33, v19);
    }
    else
    {
      v20 = v11 - *(_DWORD *)(v19 + 40);
    }
    if ( !v20 )
      break;
  }
  if ( v19 )
  {
    v21 = 2;
    v22 = v5 + 2;
    if ( v22 > 2u )
    {
      v23 = v33;
      v24 = 2LL;
      do
      {
        v25 = **(_QWORD **)(v23 + 16 * v24);
        v26 = *(_QWORD *)(v19 + 16);
        v27 = *(_BYTE *)(v26 + 16 * v24 + 13);
        v28 = *(volatile signed __int64 **)(v26 + 16 * v24);
        if ( v27 == 113 )
        {
          _InterlockedAdd64(v28, v25);
        }
        else if ( (unsigned int)*(unsigned __int8 *)(v26 + 16 * v24 + 13) - 114 <= 1 )
        {
          do
          {
            v29 = *v28;
            if ( v27 == 114 )
            {
              if ( v25 >= v29 )
                break;
            }
            else if ( v25 <= v29 )
            {
              break;
            }
            v30 = *v28;
          }
          while ( v30 != _InterlockedCompareExchange64(v28, v25, v29) );
        }
        ++v21;
        ++v24;
      }
      while ( v21 < v22 );
      v6 = v31;
    }
  }
LABEL_11:
  ReleaseSRWLockShared((PSRWLOCK)(v8 + 264));
  if ( v6 )
    DestroyEventEntry(v6);
  return v10;
}
