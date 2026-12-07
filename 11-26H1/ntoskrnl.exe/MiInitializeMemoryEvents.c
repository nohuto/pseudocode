/*
 * XREFs of MiInitializeMemoryEvents
 * Callers:
 *     MiInitSystem
 *     MmCreatePartition
 * Callees:
 *     ExFreePoolWithTag
 *     MiCreateMemoryEvent
 *     MiCreateMemoryEventSD
 *     MiCreatePartitionNamespace
 *     MiInitializePagedPoolEvents
 *     MiSignalNonPagedPoolWatchers
 *     MiUpdateAvailableEvents
 *     RtlGetDaclSecurityDescriptor
 */

_BOOL8 __fastcall MiInitializeMemoryEvents(ULONG_PTR *a1)
{
  int MemoryEventSD; // ebx
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // r8
  struct _KLOCK_ENTRIES *v6; // r9
  __int64 i; // rsi
  void *v8; // r8
  _OWORD SecurityDescriptor[2]; // [rsp+40h] [rbp-30h] BYREF
  __int64 v11; // [rsp+60h] [rbp-10h]
  BOOLEAN DaclPresent; // [rsp+A8h] [rbp+38h] BYREF
  BOOLEAN DaclDefaulted; // [rsp+B0h] [rbp+40h] BYREF
  PACL Dacl; // [rsp+B8h] [rbp+48h] BYREF

  memset(SecurityDescriptor, 0, sizeof(SecurityDescriptor));
  v11 = 0LL;
  MemoryEventSD = MiCreateMemoryEventSD(SecurityDescriptor);
  if ( MemoryEventSD < 0 )
  {
    goto LABEL_14;
  }
  MemoryEventSD = MiCreatePartitionNamespace((__int64)a1);
  if ( MemoryEventSD < 0 )
  {
    goto LABEL_14;
  }
  for ( i = 0LL; (unsigned int)i < 0xB; i = (unsigned int)(i + 1) )
  {
    v6 = 0LL;
    if ( (unsigned int)i < 4 )
    {
      if ( a1 != &MiSystemPartition )
      {
        continue;
      }
      v8 = 0LL;
    }
    else
    {
      v8 = (void *)a1[38];
      LODWORD(v6) = a1 == &MiSystemPartition;
    }
    MemoryEventSD = MiCreateMemoryEvent(
                      (UNICODE_STRING *)&MiMemoryEventNames[8 * (unsigned int)i],
                      i,
                      v8,
                      SecurityDescriptor,
                      (int)v6,
                      (__int64 *)&a1[i + 40],
                      (HANDLE *)&a1[i + 51]);
    if ( MemoryEventSD < 0 )
    {
      goto LABEL_14;
    }
  }
  if ( a1 == &MiSystemPartition )
  {
    MiInitializePagedPoolEvents(v4, v3, v5, v6);
    MiSignalNonPagedPoolWatchers(0);
  }
  MiUpdateAvailableEvents((__int64)a1);
  MemoryEventSD = 0;
LABEL_14:
  DaclPresent = 0;
  Dacl = 0LL;
  if ( RtlGetDaclSecurityDescriptor(SecurityDescriptor, &DaclPresent, &Dacl, &DaclDefaulted) >= 0 && DaclPresent )
  {
    ExFreePoolWithTag(Dacl, 0);
  }
  return MemoryEventSD >= 0;
}
