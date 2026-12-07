/*
 * XREFs of SepGetCachedHandlesEntry
 * Callers:
 *     SepSetTokenCachedHandles
 * Callees:
 *     ExFreePoolWithTag
 *     RtlInsertEntryHashTable
 *     SepAllocateAndInitializeCachedHandleEntry
 *     SepComputeCachedHandlesEntrySignature
 *     SepFindMatchingCachedHandlesEntry
 */

__int64 __fastcall SepGetCachedHandlesEntry(__int64 a1, int *a2, _BYTE *a3, _QWORD *a4)
{
  _RTL_DYNAMIC_HASH_TABLE *v4; // rbp
  ULONG_PTR v8; // rax
  ULONG_PTR v9; // r14
  __int64 v10; // rdx
  __int64 result; // rax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v12; // rbx
  __int64 v13; // [rsp+40h] [rbp+8h] BYREF
  PRTL_DYNAMIC_HASH_TABLE_ENTRY Entry; // [rsp+50h] [rbp+18h] BYREF

  v4 = *(_RTL_DYNAMIC_HASH_TABLE **)(a1 + 8);
  v13 = 0LL;
  Entry = 0LL;
  v8 = SepComputeCachedHandlesEntrySignature(a2);
  *a3 = 0;
  v9 = v8;
  SepFindMatchingCachedHandlesEntry(v4, v8, a2, &v13);
  v10 = v13;
  if ( v13 )
  {
    if ( _InterlockedIncrement64((volatile signed __int64 *)(v13 + 24)) <= 1 )
    {
      __fastfail(0xEu);
    }
    *a3 = 1;
    result = 0LL;
    *a4 = v10;
  }
  else
  {
    result = SepAllocateAndInitializeCachedHandleEntry((__int64)a2, &Entry);
    if ( (int)result >= 0 )
    {
      v12 = Entry;
      if ( RtlInsertEntryHashTable(v4, Entry, v9, 0LL) )
      {
        result = 0LL;
        *a4 = v12;
      }
      else
      {
        ExFreePoolWithTag(v12, 0);
        return 3221225626LL;
      }
    }
  }
  return result;
}
