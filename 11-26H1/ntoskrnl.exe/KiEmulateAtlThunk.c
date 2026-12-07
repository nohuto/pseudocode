/*
 * XREFs of KiEmulateAtlThunk
 * Callers:
 *     KiCheckForAtlThunk
 * Callees:
 *     __security_check_cookie
 *     MmCheckForSafeExecution
 *     ProbeForRead
 *     RtlCopyFromUser
 *     RtlReadULongFromUser
 *     RtlReadUShortFromUser
 *     RtlWriteULongToUser
 *     RtlWriteUShortToUser
 */

__int64 __fastcall KiEmulateAtlThunk(unsigned int *a1, _DWORD *a2, unsigned int *a3, int *a4, _DWORD *a5)
{
  unsigned __int64 v9; // rbx
  unsigned __int64 v10; // r14
  unsigned __int16 *v11; // rdi
  __int16 UShortFromUser; // ax
  char v13; // si
  int ULongFromUser; // eax
  unsigned int v15; // esi
  struct _KLOCK_ENTRIES *v16; // r9
  unsigned int v17; // edi
  struct _KLOCK_ENTRIES *v18; // r9
  struct _KLOCK_ENTRIES *v19; // r9
  unsigned int v20; // [rsp+20h] [rbp-98h]
  _QWORD Destination[2]; // [rsp+60h] [rbp-58h] BYREF

  memset(Destination, 0, 13);
  if ( (KeGetCurrentThread()->ApcState.Process->Flags.ExecuteOptionsNV & 4) != 0 )
  {
    return 0LL;
  }
  v20 = 0;
  v9 = *a1;
  v10 = (unsigned int)*a2;
  ProbeForRead((volatile void *)(unsigned int)v9, 1uLL, 1u);
  v11 = (unsigned __int16 *)&KeGetPcr()->NtTib.$CA37915D5C870FB789FDB4E1DFAF4AA9::$0C350721555332B8E5F23F027599D251::Self[218].SubSystemTib
      + 1;
  UShortFromUser = RtlReadUShortFromUser(v11);
  v13 = UShortFromUser & 1;
  if ( (UShortFromUser & 1) != 0 )
  {
    RtlWriteUShortToUser(v11, UShortFromUser & 0xFFFE);
  }
  RtlCopyFromUser(Destination, (volatile void *)v9, 6uLL);
  if ( LOBYTE(Destination[0]) != 89 || *(_DWORD *)((char *)Destination + 1) != 1627345240 || BYTE5(Destination[0]) != 4 )
  {
    RtlCopyFromUser(Destination, (volatile void *)v9, 0xAuLL);
    if ( LOBYTE(Destination[0]) == 0xB9 && BYTE5(Destination[0]) == 0xE9 )
    {
      v17 = v9 + *(_DWORD *)((char *)Destination + 6) + 10;
      LOBYTE(v16) = 1;
      if ( !MmCheckForSafeExecution(v9, v10, v17, v16) || !v13 )
      {
        return v20;
      }
      *a4 = *(_DWORD *)((char *)Destination + 1);
    }
    else
    {
      RtlCopyFromUser(Destination, (volatile void *)v9, 0xCuLL);
      if ( LOBYTE(Destination[0]) == 0xBA && BYTE5(Destination[0]) == 0xB9 && WORD1(Destination[1]) == 0xE1FF )
      {
        v17 = *(_DWORD *)((char *)Destination + 6);
        if ( !MmCheckForSafeExecution(v9, v10, *(unsigned int *)((char *)Destination + 6), 0LL) )
        {
          return v20;
        }
        *a5 = *(_DWORD *)((char *)Destination + 1);
        *a4 = v17;
      }
      else if ( LOBYTE(Destination[0]) == 0xB9 && BYTE5(Destination[0]) == 0xB8 && WORD1(Destination[1]) == 0xE0FF )
      {
        v17 = *(_DWORD *)((char *)Destination + 6);
        LOBYTE(v18) = 1;
        if ( !MmCheckForSafeExecution(v9, v10, *(unsigned int *)((char *)Destination + 6), v18) || !v13 )
        {
          return v20;
        }
        *a4 = *(_DWORD *)((char *)Destination + 1);
        *a3 = v17;
      }
      else
      {
        RtlCopyFromUser(Destination, (volatile void *)v9, 0xDuLL);
        if ( LODWORD(Destination[0]) != 69485767 )
        {
          return v20;
        }
        if ( LOBYTE(Destination[1]) != 0xE9 )
        {
          return v20;
        }
        v17 = v9 + *(_DWORD *)((char *)&Destination[1] + 1) + 13;
        LOBYTE(v19) = 1;
        if ( !MmCheckForSafeExecution(v9, v10, v17, v19) || !v13 )
        {
          return v20;
        }
        RtlWriteULongToUser((_DWORD *)(v10 + 4), SHIDWORD(Destination[0]));
      }
    }
    *a1 = v17;
    return 1;
  }
  ULongFromUser = RtlReadULongFromUser((unsigned int *)(v10 + 4));
  v15 = RtlReadULongFromUser((unsigned int *)(unsigned int)(ULongFromUser + 4));
  if ( MmCheckForSafeExecution(v9, v10, v15, 0LL) )
  {
    *a4 = RtlReadULongFromUser((unsigned int *)v10);
    *a3 = RtlReadULongFromUser((unsigned int *)(v10 + 4));
    RtlWriteULongToUser((_DWORD *)(v10 + 4), *a4);
    *a1 = v15;
    *a2 = v10 + 4;
    return 1;
  }
  return v20;
}
