/*
 * XREFs of PspQueryInformationProcessAvailableCpus
 * Callers:
 *     NtQueryInformationProcess
 * Callees:
 *     KeQueryProcessAvailableCpus
 *     ObfDereferenceObjectWithTag
 *     ObReferenceObjectByHandleWithTag
 *     RtlCopyFromUser
 *     RtlCopyToUser
 *     RtlCopyVolatileMemory
 *     RtlReadUShortFromUser
 *     RtlSetUserMemory
 *     RtlSetVolatileMemory
 *     RtlWriteULong64ToUser
 *     RtlWriteULongToUser
 *     RtlWriteUShortToUser
 */

__int64 __fastcall PspQueryInformationProcessAvailableCpus(
        HANDLE Handle,
        char *a2,
        int a3,
        KPROCESSOR_MODE a4,
        struct _KAFFINITY_EX *a5)
{
  NTSTATUS v9; // ebx
  struct _KAFFINITY_EX *v10; // rsi
  int v11; // eax
  unsigned __int16 UShortFromUser; // ax
  SIZE_T v13; // r8
  volatile void *v14; // rcx
  size_t v15; // r8
  $B38C3B1372D6E954799962D5DD404846 *v16; // rdx
  volatile void *v17; // rcx
  __int16 Count; // ax
  _QWORD *v19; // rcx
  _DWORD *v20; // rcx
  __int128 Destination; // [rsp+50h] [rbp-38h] BYREF
  __int128 v22; // [rsp+60h] [rbp-28h] BYREF
  PVOID Object; // [rsp+98h] [rbp+10h] BYREF
  KPROCESSOR_MODE v24; // [rsp+A8h] [rbp+20h]

  v24 = a4;
  Destination = 0LL;
  v22 = 0LL;
  Object = 0LL;
  if ( a3 != 32 )
  {
    return 3221225476LL;
  }
  if ( a4 )
  {
    RtlCopyFromUser(&Destination, a2, 0x20uLL);
  }
  else
  {
    RtlCopyVolatileMemory(&Destination, a2, 0x20uLL);
  }
  v9 = ObReferenceObjectByHandleWithTag(Handle, 0x1000u, (POBJECT_TYPE)PsProcessType, a4, 'yQsP', &Object, 0LL);
  if ( v9 >= 0 )
  {
    v10 = a5;
    v11 = KeQueryProcessAvailableCpus((__int64)Object, a5, &Destination, (ULONGLONG *)&Destination + 1, &v22);
    v9 = v11;
    if ( v11 == -2147483598 )
    {
      goto LABEL_24;
    }
    if ( v11 >= 0 )
    {
      if ( *((_QWORD *)&v22 + 1) )
      {
        if ( a4 )
        {
          UShortFromUser = RtlReadUShortFromUser((unsigned __int16 *)(*((_QWORD *)&v22 + 1) + 2LL));
        }
        else
        {
          UShortFromUser = *(_WORD *)(*((_QWORD *)&v22 + 1) + 2LL);
        }
        if ( UShortFromUser < v10->Count )
        {
          v9 = STATUS_BUFFER_TOO_SMALL;
          goto LABEL_30;
        }
        v13 = 8LL * UShortFromUser;
        v14 = (volatile void *)(*((_QWORD *)&v22 + 1) + 8LL);
        if ( a4 )
        {
          RtlSetUserMemory(v14, 0, v13);
        }
        else
        {
          RtlSetVolatileMemory(v14, 0, v13);
        }
        v15 = 8LL * v10->Count;
        v16 = &v10->8;
        v17 = (volatile void *)(*((_QWORD *)&v22 + 1) + 8LL);
        if ( a4 )
        {
          RtlCopyToUser(v17, v16, v15);
        }
        else
        {
          RtlCopyVolatileMemory(v17, v16, v15);
        }
        Count = v10->Count;
        if ( a4 )
        {
          RtlWriteUShortToUser(*((_WORD **)&v22 + 1), Count);
        }
        else
        {
          **((_WORD **)&v22 + 1) = Count;
        }
      }
LABEL_24:
      v19 = a2 + 8;
      if ( a4 )
      {
        RtlWriteULong64ToUser(v19, *((__int64 *)&Destination + 1));
      }
      else
      {
        *v19 = *((_QWORD *)&Destination + 1);
      }
      v20 = a2 + 16;
      if ( a4 )
      {
        RtlWriteULongToUser(v20, v22);
      }
      else
      {
        *v20 = v22;
      }
    }
  }
LABEL_30:
  if ( Object )
  {
    ObfDereferenceObjectWithTag(Object, 'yQsP');
  }
  return (unsigned int)v9;
}
