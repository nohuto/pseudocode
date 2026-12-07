/*
 * XREFs of SepGetLowBoxNumberEntry
 * Callers:
 *     SepSetTokenLowboxNumber
 *     SepSetTokenLowboxNumberEntry
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     Feature_LowBoxNumberEntryReferenceIssue__private_IsEnabledDeviceUsageNoInline
 *     RtlClearAllBits
 *     RtlClearBits
 *     RtlCopySid
 *     RtlFindClearBitsAndSet
 *     RtlInsertEntryHashTable
 *     RtlNumberOfSetBits
 *     RtlSetBits
 *     SepFindMatchingLowBoxNumberEntry
 */

__int64 __fastcall SepGetLowBoxNumberEntry(__int64 a1, unsigned __int8 *a2, volatile signed __int64 **a3)
{
  _RTL_DYNAMIC_HASH_TABLE *v3; // r12
  volatile signed __int64 *v7; // r9
  __int64 result; // rax
  unsigned int v9; // ebx
  _QWORD *Pool2; // rax
  _QWORD *v11; // rdi
  ULONG ClearBitsAndSet; // esi
  ULONG v13; // r12d
  unsigned int v14; // esi
  __int64 v15; // rax
  __int64 v16; // rdx
  ULONG_PTR v17; // r8
  volatile signed __int64 *v18; // [rsp+60h] [rbp+8h] BYREF
  _RTL_DYNAMIC_HASH_TABLE *v19; // [rsp+78h] [rbp+20h]

  v3 = *(_RTL_DYNAMIC_HASH_TABLE **)(a1 + 24);
  v18 = 0LL;
  v19 = v3;
  SepFindMatchingLowBoxNumberEntry(v3, a2, (__int64 *)&v18);
  v7 = v18;
  if ( v18 )
  {
    if ( _InterlockedIncrement64(v18 + 3) <= 1 )
    {
      __fastfail(0xEu);
    }
    *a3 = v7;
    return 0LL;
  }
  v9 = (4 * a2[1] + 67) & 0xFFFFFFFC;
  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, v9, 'sLeS');
  v11 = Pool2;
  if ( !Pool2 )
  {
    return 3221225626LL;
  }
  Pool2[4] = Pool2 + 7;
  RtlCopySid(v9 - 56, Pool2 + 7, a2);
  ClearBitsAndSet = RtlFindClearBitsAndSet((PRTL_BITMAP)(a1 + 8), 1u, 0);
  if ( ClearBitsAndSet == -1 )
  {
    v13 = RtlNumberOfSetBits((PRTL_BITMAP)(a1 + 8));
    v14 = 2 * v13;
    if ( 2 * v13 > 0x10000 )
    {
      goto LABEL_20;
    }
    v18 = (volatile signed __int64 *)ExAllocatePool2(POOL_FLAG_PAGED, (unsigned __int64)v14 >> 3, 'sLeS');
    if ( !v18 )
    {
      goto LABEL_20;
    }
    ExFreePoolWithTag(*(PVOID *)(a1 + 16), 0);
    *(_QWORD *)(a1 + 16) = v18;
    *(_DWORD *)(a1 + 8) = v14;
    RtlClearAllBits((PRTL_BITMAP)(a1 + 8));
    RtlSetBits((PRTL_BITMAP)(a1 + 8), 0, v13 & 0x7FFFFFFF);
    ClearBitsAndSet = RtlFindClearBitsAndSet((PRTL_BITMAP)(a1 + 8), 1u, 0);
    if ( ClearBitsAndSet == -1 )
    {
      goto LABEL_20;
    }
    v3 = v19;
  }
  if ( ClearBitsAndSet >= 0xFFFF )
  {
LABEL_20:
    ExFreePoolWithTag(v11, 0);
    return 3221225626LL;
  }
  v11[6] = 0LL;
  *((_DWORD *)v11 + 10) = ClearBitsAndSet + 1;
  v11[3] = 1LL;
  v15 = (unsigned int)a2[1] - 1;
  v16 = *(unsigned int *)&a2[4 * v15 + 8];
  v17 = v16 + 1;
  if ( (_DWORD)v16 )
  {
    v17 = *(unsigned int *)&a2[4 * v15 + 8];
  }
  if ( !RtlInsertEntryHashTable(v3, (PRTL_DYNAMIC_HASH_TABLE_ENTRY)v11, v17, 0LL) )
  {
    ExFreePoolWithTag(v11, 0);
    RtlClearBits((PRTL_BITMAP)(a1 + 8), 1u, ClearBitsAndSet);
    return 3221225626LL;
  }
  if ( !(unsigned int)Feature_LowBoxNumberEntryReferenceIssue__private_IsEnabledDeviceUsageNoInline()
    && _InterlockedIncrement64(v11 + 3) <= 1 )
  {
    __fastfail(0xEu);
  }
  result = 0LL;
  *a3 = v11;
  return result;
}
