/*
 * XREFs of SepGetAntiTamperEntry
 * Callers:
 *     SepSetTokenAntiTamperEntry
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memset_0
 *     RtlCopySid
 *     RtlEqualSid
 *     RtlFindClearBitsAndSet
 *     RtlGetNextEntryHashTable
 *     RtlInsertEntryHashTable
 *     RtlLookupEntryHashTable
 *     RtlNumberOfSetBits
 *     RtlSetBits
 *     SepComputeSidSignature
 *     SepDeleteAntiTamperPolicy
 *     SepDuplicateAntiTamperPolicy
 *     SepReferenceAntiTamperEntry
 */

__int64 __fastcall SepGetAntiTamperEntry(
        __int64 a1,
        unsigned __int8 *a2,
        __int64 a3,
        _RTL_DYNAMIC_HASH_TABLE_ENTRY **a4)
{
  _RTL_DYNAMIC_HASH_TABLE *v4; // r13
  ULONG_PTR v9; // rax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY NextEntryHashTable; // rbx
  unsigned int v11; // r12d
  _RTL_DYNAMIC_HASH_TABLE_ENTRY *Pool2; // rbx
  __int64 result; // rax
  char v14; // al
  char v15; // al
  _RTL_DYNAMIC_HASH_TABLE_ENTRY *v16; // rdx
  int v17; // edi
  ULONG ClearBitsAndSet; // edi
  ULONG v19; // r12d
  unsigned int v20; // edi
  ULONG_PTR v21; // rax
  __int64 v22; // rcx
  unsigned __int64 v23; // rdx
  int v24; // eax
  PVOID v25; // [rsp+20h] [rbp-68h]
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+28h] [rbp-60h] BYREF
  PVOID P; // [rsp+90h] [rbp+8h] BYREF

  v4 = *(_RTL_DYNAMIC_HASH_TABLE **)(a1 + 24);
  P = 0LL;
  memset(&Context, 0, sizeof(Context));
  v9 = SepComputeSidSignature((__int64)a2);
  NextEntryHashTable = RtlLookupEntryHashTable(v4, v9, &Context);
  if ( NextEntryHashTable )
  {
    while ( !RtlEqualSid(a2, NextEntryHashTable[1].Linkage.Blink) )
    {
      NextEntryHashTable = RtlGetNextEntryHashTable(v4, &Context);
      if ( !NextEntryHashTable )
      {
        goto LABEL_4;
      }
    }
    v14 = 1;
  }
  else
  {
    NextEntryHashTable = 0LL;
    v14 = 0;
  }
  v15 = -v14;
  if ( ((unsigned __int64)NextEntryHashTable & -(__int64)(v15 != 0)) != 0 )
  {
    SepReferenceAntiTamperEntry((unsigned __int64)NextEntryHashTable & -(__int64)(v15 != 0));
    result = 0LL;
    *a4 = v16;
  }
  else
  {
LABEL_4:
    v11 = (4 * a2[1] + 75) & 0xFFFFFFFC;
    Pool2 = (_RTL_DYNAMIC_HASH_TABLE_ENTRY *)ExAllocatePool2(POOL_FLAG_PAGED, v11, 'EAeS');
    if ( Pool2 )
    {
      v17 = SepDuplicateAntiTamperPolicy(a3, &P);
      if ( v17 >= 0 )
      {
        Pool2[1].Linkage.Blink = (struct _LIST_ENTRY *)&Pool2[2].Signature;
        RtlCopySid(v11 - 64, &Pool2[2].Signature, a2);
        ClearBitsAndSet = RtlFindClearBitsAndSet((PRTL_BITMAP)(a1 + 8), 1u, 0);
        if ( ClearBitsAndSet == -1 )
        {
          v19 = RtlNumberOfSetBits((PRTL_BITMAP)(a1 + 8));
          v20 = 2 * v19;
          if ( 2 * v19 > 0x100000 )
          {
            goto LABEL_20;
          }
          v25 = ExAllocatePool2(POOL_FLAG_PAGED, (unsigned __int64)v20 >> 3, 'sLeS');
          if ( !v25 )
          {
            goto LABEL_20;
          }
          ExFreePoolWithTag(*(PVOID *)(a1 + 16), 0);
          *(_DWORD *)(a1 + 8) = v20;
          *(_QWORD *)(a1 + 16) = v25;
          memset_0(v25, 0, 4 * (((v20 & 0x1F) != 0) + ((v19 >> 4) & 0x7FFFFFF)));
          RtlSetBits((PRTL_BITMAP)(a1 + 8), 0, v19 & 0x7FFFFFFF);
          ClearBitsAndSet = RtlFindClearBitsAndSet((PRTL_BITMAP)(a1 + 8), 1u, 0);
          if ( ClearBitsAndSet == -1 )
          {
            goto LABEL_20;
          }
        }
        if ( ClearBitsAndSet >= 0x100000 )
        {
LABEL_20:
          ExFreePoolWithTag(Pool2, 0);
          v17 = -1073741670;
          if ( P )
          {
            SepDeleteAntiTamperPolicy(P);
          }
        }
        else
        {
          Pool2[1].Linkage.Flink = (struct _LIST_ENTRY *)1;
          LODWORD(Pool2[1].Signature) = ClearBitsAndSet + 1;
          Pool2[2].Linkage.Flink = (struct _LIST_ENTRY *)P;
          v21 = SepComputeSidSignature((__int64)a2);
          if ( RtlInsertEntryHashTable(v4, Pool2, v21, 0LL) )
          {
            v17 = 0;
            *a4 = Pool2;
          }
          else
          {
            SepDeleteAntiTamperPolicy(&Pool2[2].Linkage.Flink->Flink);
            ExFreePoolWithTag(Pool2, 0);
            v22 = *(_QWORD *)(a1 + 16);
            v23 = (unsigned __int64)ClearBitsAndSet >> 3;
            v24 = *(char *)(v23 + v22) & ~(1 << (ClearBitsAndSet & 7));
            v17 = -1073741670;
            *(_BYTE *)(v23 + v22) = v24;
          }
        }
      }
      else
      {
        ExFreePoolWithTag(Pool2, 0);
      }
      return (unsigned int)v17;
    }
    else
    {
      return 3221225626LL;
    }
  }
  return result;
}
