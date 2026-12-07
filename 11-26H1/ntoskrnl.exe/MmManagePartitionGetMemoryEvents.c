/*
 * XREFs of MmManagePartitionGetMemoryEvents
 * Callers:
 *     NtManagePartition
 * Callees:
 *     ObCloseHandle
 *     ObOpenObjectByPointer
 */

__int64 __fastcall MmManagePartitionGetMemoryEvents(PVOID **a1, __int64 a2, KPROCESSOR_MODE AccessMode)
{
  ULONG v5; // edx
  PVOID *v6; // r13
  HANDLE *v7; // rbp
  HANDLE *v8; // r14
  HANDLE *v9; // r15
  NTSTATUS v10; // esi

  if ( *(_DWORD *)a2 != 1 )
  {
    return 3221225485LL;
  }
  v5 = *(_DWORD *)(a2 + 4);
  if ( ((AccessMode != 0 ? 7666 : 73714) & v5) != v5 )
  {
    return 3221225485LL;
  }
  v6 = *a1;
  v7 = (HANDLE *)(a2 + 16);
  *(_QWORD *)(a2 + 16) = 0LL;
  v8 = (HANDLE *)(a2 + 24);
  *(_QWORD *)(a2 + 24) = 0LL;
  v9 = (HANDLE *)(a2 + 32);
  *(_QWORD *)(a2 + 32) = 0LL;
  v10 = ObOpenObjectByPointer(
          v6[46],
          v5,
          0LL,
          *(_DWORD *)(a2 + 8),
          (POBJECT_TYPE)ExEventObjectType,
          AccessMode,
          (PHANDLE)(a2 + 16));
  if ( v10 < 0
    || (v10 = ObOpenObjectByPointer(
                v6[47],
                *(_DWORD *)(a2 + 4),
                0LL,
                *(_DWORD *)(a2 + 8),
                (POBJECT_TYPE)ExEventObjectType,
                AccessMode,
                (PHANDLE)(a2 + 24)),
        v10 < 0)
    || (v10 = ObOpenObjectByPointer(
                v6[48],
                *(_DWORD *)(a2 + 4),
                0LL,
                *(_DWORD *)(a2 + 8),
                (POBJECT_TYPE)ExEventObjectType,
                AccessMode,
                (PHANDLE)(a2 + 32)),
        v10 < 0) )
  {
    if ( *v7 )
    {
      ObCloseHandle(*v7, AccessMode);
    }
    if ( *v8 )
    {
      ObCloseHandle(*v8, AccessMode);
    }
    if ( *v9 )
    {
      ObCloseHandle(*v9, AccessMode);
    }
  }
  return (unsigned int)v10;
}
