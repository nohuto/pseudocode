/*
 * XREFs of PfSnCleanupPrefetchSectionInfo
 * Callers:
 *     PfSnPopulateReadList
 *     PfSnSectionInfoCleanupWorkItem
 * Callees:
 *     ObfDereferenceObject
 *     PfpOpenHandleClose
 */

__int64 __fastcall PfSnCleanupPrefetchSectionInfo(__int64 a1, __int64 a2, char a3)
{
  __int64 result; // rax
  void *v6; // rcx
  void *v7; // rcx

  if ( a3 )
  {
    result = *(unsigned int *)(a1 + 48);
    if ( (result & 1) != 0 )
    {
      ObfDereferenceObject(*(PVOID *)(a1 + 32));
      *(_DWORD *)(a1 + 48) &= ~1u;
      result = *(unsigned int *)(a1 + 48);
      *(_QWORD *)(a1 + 32) = 0LL;
    }
    if ( (result & 2) != 0 )
    {
      ObfDereferenceObject(*(PVOID *)(a1 + 40));
      *(_DWORD *)(a1 + 48) &= ~2u;
      result = *(unsigned int *)(a1 + 48);
      *(_QWORD *)(a1 + 40) = 0LL;
    }
    if ( (result & 4) != 0 )
    {
      PfpOpenHandleClose((_QWORD *)a1, *(_QWORD *)(a2 + 8));
      *(_QWORD *)a1 = 0LL;
      result = 0x200000000LL;
      *(_QWORD *)(a1 + 8) = 0LL;
      *(_QWORD *)(a1 + 16) = 0LL;
      *(_QWORD *)(a1 + 24) = 0x200000000LL;
      *(_DWORD *)(a1 + 48) &= ~4u;
    }
  }
  else
  {
    v6 = *(void **)(a1 + 32);
    if ( v6 )
    {
      ObfDereferenceObject(v6);
    }
    v7 = *(void **)(a1 + 40);
    if ( v7 )
    {
      ObfDereferenceObject(v7);
    }
    result = *(_QWORD *)(a1 + 24) >> 34;
    if ( (*(_QWORD *)(a1 + 24) & 0x400000000LL) != 0 )
    {
      return PfpOpenHandleClose((_QWORD *)a1, *(_QWORD *)(a2 + 8));
    }
  }
  return result;
}
