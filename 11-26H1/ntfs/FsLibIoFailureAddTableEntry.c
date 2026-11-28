/*
 * XREFs of FsLibIoFailureAddTableEntry @ 0x14023A0CC
 * Callers:
 *     NtfsWriteBadClusterHotFixEvent @ 0x1400D245C (NtfsWriteBadClusterHotFixEvent.c)
 *     NtfsIoPerfLogFileObjectInfo @ 0x140239BD0 (NtfsIoPerfLogFileObjectInfo.c)
 * Callees:
 *     FsLibIoFailureIncrementGlobalCounters @ 0x140037190 (FsLibIoFailureIncrementGlobalCounters.c)
 */

__int64 __fastcall FsLibIoFailureAddTableEntry(
        __int64 a1,
        int a2,
        __int64 *a3,
        int a4,
        PCANSI_STRING SourceString,
        PCUNICODE_STRING StringIn)
{
  __int64 v10; // rdx
  unsigned int v11; // r14d
  unsigned int i; // r8d
  __int64 v13; // rbx
  __int64 *v14; // r11
  __int64 v15; // r10
  __int64 v16; // r8
  __int64 v17; // r9
  __int64 v18; // rdx
  __int64 v19; // r8
  unsigned int j; // ebp

  if ( !a1 || !*(_QWORD *)a1 || !a3 || !SourceString || !StringIn )
    return 0xFFFFFFFFLL;
  ExAcquireFastMutex((PFAST_MUTEX)(a1 + 48));
  v10 = *(unsigned int *)(a1 + 40);
  v11 = -1;
  for ( i = 0; i < (unsigned int)v10; ++i )
  {
    v13 = *(_QWORD *)a1 + 88LL * i;
    v14 = (__int64 *)(v13 + 8);
    if ( v13 != -8 )
    {
      v15 = *v14;
      if ( *a3 < *(_QWORD *)(v13 + 8) + *(_QWORD *)(v13 + 16) && v15 < *a3 + a3[1] )
      {
        v16 = *(_QWORD *)(v13 + 16);
        v17 = *v14;
        *(_DWORD *)v13 = 1;
        if ( v15 >= *a3 )
          v17 = *a3;
        v18 = *a3 + a3[1];
        v19 = v15 + v16;
        *v14 = v17;
        if ( v19 - 1 <= v18 - 1 )
          v19 = v18;
        *(_QWORD *)(v13 + 16) = v19 - v17;
LABEL_38:
        if ( v13 )
        {
          if ( a2 )
          {
            switch ( a2 )
            {
              case 1:
                ++*(_DWORD *)(v13 + 60);
                ++*(_DWORD *)(v13 + 76);
                break;
              case 2:
                ++*(_DWORD *)(v13 + 64);
                ++*(_DWORD *)(v13 + 80);
                break;
              case 3:
                ++*(_DWORD *)(v13 + 68);
                ++*(_DWORD *)(v13 + 84);
                break;
            }
          }
          else
          {
            ++*(_DWORD *)(v13 + 56);
            ++*(_DWORD *)(v13 + 72);
          }
        }
LABEL_47:
        FsLibIoFailureIncrementGlobalCounters((volatile signed __int32 *)a1, a2);
        goto LABEL_48;
      }
    }
    if ( !*a3 && !a3[1] && !*v14 && !*(_QWORD *)(v13 + 16) && *(_DWORD *)(v13 + 4) == a4 )
      goto LABEL_38;
  }
  if ( (unsigned int)v10 >= 0x40 )
  {
    if ( (_DWORD)v10 == 64 )
    {
      for ( j = 0; j < 0x40; ++j )
      {
        v13 = *(_QWORD *)a1 + 88LL * j;
        if ( *(_DWORD *)v13 == 2 )
        {
          *(_DWORD *)(v13 + 4) = a4;
          *(_DWORD *)v13 = 1;
          *(_QWORD *)(v13 + 8) = *a3;
          *(_QWORD *)(v13 + 16) = a3[1];
          *(_QWORD *)(v13 + 64) = 0LL;
          *(_QWORD *)(v13 + 56) = 0LL;
          *(_QWORD *)(v13 + 80) = 0LL;
          *(_QWORD *)(v13 + 72) = 0LL;
          RtlFreeUnicodeString((PUNICODE_STRING)(v13 + 40));
          if ( !SourceString->Length || RtlAnsiStringToUnicodeString((PUNICODE_STRING)(v13 + 40), SourceString, 1u) >= 0 )
          {
            RtlFreeUnicodeString((PUNICODE_STRING)(v13 + 24));
            if ( !StringIn->Length || RtlDuplicateUnicodeString(0, StringIn, (PUNICODE_STRING)(v13 + 24)) >= 0 )
            {
              v11 = j;
              goto LABEL_38;
            }
          }
          goto LABEL_48;
        }
      }
    }
    goto LABEL_47;
  }
  v13 = *(_QWORD *)a1 + 88 * v10;
  *(_DWORD *)v13 = 1;
  *(_DWORD *)(v13 + 4) = a4;
  *(_QWORD *)(v13 + 8) = *a3;
  *(_QWORD *)(v13 + 16) = a3[1];
  *(_QWORD *)(v13 + 64) = 0LL;
  *(_QWORD *)(v13 + 56) = 0LL;
  *(_QWORD *)(v13 + 80) = 0LL;
  *(_QWORD *)(v13 + 72) = 0LL;
  if ( (!SourceString->Length || RtlAnsiStringToUnicodeString((PUNICODE_STRING)(v13 + 40), SourceString, 1u) >= 0)
    && (!StringIn->Length || RtlDuplicateUnicodeString(0, StringIn, (PUNICODE_STRING)(v13 + 24)) >= 0) )
  {
    v11 = *(_DWORD *)(a1 + 40);
    *(_DWORD *)(a1 + 40) = v11 + 1;
    goto LABEL_38;
  }
LABEL_48:
  ExReleaseFastMutex((PFAST_MUTEX)(a1 + 48));
  return v11;
}
