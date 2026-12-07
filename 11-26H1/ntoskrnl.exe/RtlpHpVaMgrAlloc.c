/*
 * XREFs of RtlpHpVaMgrAlloc
 * Callers:
 *     RtlpHpAllocVA
 * Callees:
 *     MmFreePoolMemory
 *     RtlpHpAcquireLockExclusive
 *     RtlpHpReleaseLockExclusive
 *     RtlpHpVaMgrAllocAligned
 *     RtlpHpVaMgrFree
 *     RtlpHpVaMgrRangeCreate
 *     RtlpHpVaMgrRangeFind
 *     RtlpHpVaMgrRangeSplit
 *     RtlpHpVaMgrRegionAllocate
 *     RtlRbRemoveNode
 */

unsigned __int64 __fastcall RtlpHpVaMgrAlloc(__int64 BugCheckParameter2, unsigned __int64 *a2, unsigned __int64 a3)
{
  bool v3; // zf
  unsigned __int64 v7; // r14
  unsigned __int64 v8; // r14
  char v9; // r15
  _RTL_BALANCED_NODE *v10; // rax
  unsigned __int64 v11; // rdi
  _BYTE *v12; // rsi
  unsigned __int64 v13; // rdi
  unsigned __int64 v14; // rax
  unsigned __int64 v16; // rax
  unsigned __int64 v17; // rcx
  unsigned __int64 v18; // r8
  unsigned __int64 v19; // rax
  unsigned __int64 v20; // rsi
  __int64 v21; // rdx
  char v22; // al
  __int128 v23; // [rsp+20h] [rbp-20h] BYREF
  __int128 v24; // [rsp+30h] [rbp-10h]
  unsigned __int64 v25; // [rsp+70h] [rbp+30h] BYREF
  unsigned __int64 v26; // [rsp+78h] [rbp+38h] BYREF
  _BYTE *v27; // [rsp+88h] [rbp+48h] BYREF

  v3 = *a2 == 0;
  v23 = 0LL;
  v24 = 0LL;
  v27 = 0LL;
  v26 = 0LL;
  v25 = 0LL;
  if ( v3 )
  {
    NT_ASSERT("*SizeInOut > 0");
  }
  v7 = *a2;
  if ( *a2 > *(unsigned __int16 *)(BugCheckParameter2 + 40) << 20 )
  {
    v16 = *(unsigned __int8 *)(BugCheckParameter2 + 46);
    v17 = 0x200000LL;
    if ( a3 > 0x200000 )
    {
      v17 = a3;
    }
    v18 = (unsigned int)`RtlpHpMemoryTypePageSize'::`2'::PageSize[(v16 >> 1) & 7];
    if ( v17 > v18 )
    {
      v18 = v17;
    }
    v25 = v7 - ((v18 - 1) & (v18 + v7 - 1)) + v18 - 1;
    v19 = RtlpHpVaMgrAllocAligned(BugCheckParameter2, (__int64 *)&v25, v18);
    v13 = v19;
    if ( v19 )
    {
      v20 = v25;
      *(_QWORD *)&v24 = 0LL;
      v21 = v19;
      v22 = *(_BYTE *)(BugCheckParameter2 + 44);
      v23 = 0LL;
      BYTE1(v23) = v22;
      *((_QWORD *)&v24 + 1) = v25 >> 20;
      LOBYTE(v23) = 5;
      if ( RtlpHpVaMgrRangeCreate(BugCheckParameter2, v21, (__int64)&v23) )
      {
        *a2 = v20;
        return v13;
      }
      v26 = (v13 + 0x1FFFFF) & 0xFFFFFFFFFFE00000uLL;
      v25 = v13 - v26 + v20;
      if ( v25 )
      {
        MmFreePoolMemory(&v26, &v25, 0x8000LL);
      }
    }
    return 0LL;
  }
  v8 = v7 >> 20;
  v9 = RtlpHpAcquireLockExclusive((struct _KTHREAD *)BugCheckParameter2, *(_BYTE *)(BugCheckParameter2 + 46) & 1);
  v10 = (_RTL_BALANCED_NODE *)RtlpHpVaMgrRangeFind(BugCheckParameter2, v8, a3 >> 20, &v27);
  v11 = (unsigned __int64)v10;
  if ( v10 )
  {
    RtlRbRemoveNode((PRTL_RB_TREE)(BugCheckParameter2 + 8), v10);
    v12 = v27;
    if ( v27 == (_BYTE *)v11 )
    {
      v12 = (_BYTE *)v11;
    }
    else
    {
      *(_OWORD *)v11 = 0LL;
      *(_QWORD *)(v11 + 16) = 0LL;
      *(_BYTE *)v11 = 1;
      *(_BYTE *)(v11 + 1) = *(_BYTE *)(BugCheckParameter2 + 44);
      RtlpHpVaMgrRangeSplit(BugCheckParameter2, v11, (__int64)&v12[-v11] >> 5);
      RtlpHpVaMgrFree(BugCheckParameter2, v11);
    }
    goto LABEL_6;
  }
  RtlpHpReleaseLockExclusive((volatile signed __int64 *)BugCheckParameter2, *(_BYTE *)(BugCheckParameter2 + 46) & 1, v9);
  v12 = RtlpHpVaMgrRegionAllocate(BugCheckParameter2);
  if ( !v12 )
  {
    return 0LL;
  }
  v9 = RtlpHpAcquireLockExclusive((struct _KTHREAD *)BugCheckParameter2, *(_BYTE *)(BugCheckParameter2 + 46) & 1);
LABEL_6:
  v13 = *(_QWORD *)(*(_QWORD *)(BugCheckParameter2 + 24) + 8LL)
      + ((unsigned __int64)&v12[-*(_QWORD *)(*(_QWORD *)(BugCheckParameter2 + 24) + 40LL)] >> *(_DWORD *)(*(_QWORD *)(BugCheckParameter2 + 24) + 24LL) << 20);
  *(_OWORD *)v12 = 0LL;
  *((_QWORD *)v12 + 2) = 0LL;
  *v12 = 1;
  v12[1] = *(_BYTE *)(BugCheckParameter2 + 44);
  if ( *((_WORD *)v12 + 12) > (unsigned __int16)v8 )
  {
    v14 = RtlpHpVaMgrRangeSplit(BugCheckParameter2, (__int64)v12, (unsigned __int16)v8);
    RtlpHpVaMgrFree(BugCheckParameter2, v14);
  }
  RtlpHpReleaseLockExclusive((volatile signed __int64 *)BugCheckParameter2, *(_BYTE *)(BugCheckParameter2 + 46) & 1, v9);
  return v13;
}
