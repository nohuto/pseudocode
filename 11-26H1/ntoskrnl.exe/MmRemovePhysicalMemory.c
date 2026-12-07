/*
 * XREFs of MmRemovePhysicalMemory
 * Callers:
 *     WheapClearPoison
 * Callees:
 *     MiAcquireNonPagedResources
 *     MiAddRangeToPartitionTree
 *     MiDeletePartitionPageNodes
 *     MiFindContiguousPagesEx
 *     MiFreeContiguousPages
 *     MiInsertPartitionPages
 *     MiReferencePagePartition
 *     MiReleaseNonPagedResourcesNotExposed
 *     MiRemoveBadPages
 *     MiRemovePhysicalMemory
 *     MiReturnBadPagesToBadList
 *     MiSpecialPurposeMemoryRemoved
 *     PsDereferencePartition
 */

NTSTATUS __stdcall MmRemovePhysicalMemory(PPHYSICAL_ADDRESS StartAddress, PLARGE_INTEGER NumberOfBytes)
{
  unsigned __int64 QuadPart; // rbx
  int v3; // r15d
  unsigned __int64 v4; // rsi
  bool v5; // r12
  ULONG_PTR v6; // rbx
  NTSTATUS inserted; // edi
  int v8; // eax
  ULONG_PTR *v9; // r14
  int ContiguousPages; // eax
  int v12; // ecx
  int v13; // [rsp+20h] [rbp-59h]
  LONGLONG *v14; // [rsp+70h] [rbp-9h] BYREF
  __int128 v15; // [rsp+78h] [rbp-1h]
  int v16; // [rsp+88h] [rbp+Fh]
  int v17; // [rsp+8Ch] [rbp+13h]
  LONGLONG v18; // [rsp+E0h] [rbp+67h] BYREF
  PLARGE_INTEGER v19; // [rsp+E8h] [rbp+6Fh]
  ULONG_PTR *v20; // [rsp+F0h] [rbp+77h] BYREF
  __int64 v21; // [rsp+F8h] [rbp+7Fh] BYREF

  v19 = NumberOfBytes;
  QuadPart = StartAddress->QuadPart;
  v3 = 1;
  v4 = (unsigned __int64)NumberOfBytes->QuadPart >> 12;
  v18 = StartAddress->QuadPart;
  v21 = 0LL;
  v20 = 0LL;
  v5 = (v18 & 1) != 0 && (v18 & 0xFFF) != 0;
  if ( v5 )
  {
    LODWORD(v18) = v18 & 0xFFFFFFFE;
    QuadPart = v18;
  }
  v6 = QuadPart >> 12;
  if ( v6 >= v4 + v6 )
  {
    return STATUS_INVALID_PARAMETER_1;
  }
  v8 = MiReferencePagePartition(48 * v6 - 0x220000000000LL, 0, &v20);
  v9 = v20;
  inserted = v8;
  if ( v8 >= 0 )
  {
    if ( v5 )
    {
      if ( v20 != &MiSystemPartition )
      {
        inserted = STATUS_NOT_SUPPORTED;
        goto LABEL_21;
      }
      v3 = 0;
      ContiguousPages = MiRemoveBadPages(v20, v6, v4);
    }
    else
    {
      if ( (int)MiAcquireNonPagedResources(v20, v4, 0LL, 8LL) < 0 )
      {
        inserted = STATUS_INSUFFICIENT_RESOURCES;
        goto LABEL_21;
      }
      ContiguousPages = MiFindContiguousPagesEx(
                          (__int64)v9,
                          v6,
                          v4 + v6 - 1,
                          0LL,
                          v13,
                          v4,
                          1,
                          0x80000000,
                          255,
                          739246080,
                          1,
                          0LL,
                          0LL,
                          &v21);
    }
    inserted = ContiguousPages;
    if ( ContiguousPages >= 0 )
    {
      if ( v9 == &MiSystemPartition )
      {
        inserted = MiRemovePhysicalMemory(v6, v4, 2097184);
        if ( inserted >= 0 )
        {
LABEL_16:
          v19->QuadPart = v4 << 12;
          goto LABEL_21;
        }
LABEL_29:
        if ( v5 )
        {
          MiReturnBadPagesToBadList(v6, v4);
        }
        else
        {
          MiFreeContiguousPages(v6, v4, 32);
        }
        goto LABEL_21;
      }
      v17 = 0;
      v18 = 0LL;
      if ( MiAddRangeToPartitionTree(&v18, v6, v4, 2) )
      {
        v12 = 519;
        v14 = &v18;
        if ( (*((_DWORD *)v9 + 1) & 0x20) != 0 )
        {
          v12 = 775;
        }
        v16 = v12;
        v15 = 0LL;
        inserted = MiInsertPartitionPages(v9, &MiSystemPartition, (__int64)&v14, v4);
        MiDeletePartitionPageNodes(&v18);
        if ( inserted >= 0 )
        {
          if ( (*((_DWORD *)v9 + 1) & 0x20) != 0 )
          {
            MiSpecialPurposeMemoryRemoved(v9);
          }
          goto LABEL_16;
        }
        goto LABEL_29;
      }
      inserted = STATUS_INSUFFICIENT_RESOURCES;
    }
    if ( v3 )
    {
      MiReleaseNonPagedResourcesNotExposed((__int64)v9, v4);
    }
  }
LABEL_21:
  if ( v9 )
  {
    PsDereferencePartition(v9[32]);
  }
  return inserted;
}
