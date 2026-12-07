/*
 * XREFs of RtlpHpVaMgrAlloc
 * Callers:
 *     RtlpHpAllocVA
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     NpFreeVirtualMemory
 *     RtlAcquireSRWLockExclusive
 *     RtlpHpVaMgrAllocAligned
 *     RtlpHpVaMgrFree
 *     RtlpHpVaMgrRangeCreate
 *     RtlpHpVaMgrRangeFind
 *     RtlpHpVaMgrRangeSplit
 *     RtlpHpVaMgrRegionAllocate
 *     RtlRbRemoveNode
 *     RtlReleaseSRWLockExclusive
 */

__int64 __fastcall RtlpHpVaMgrAlloc(PRTL_SRWLOCK SRWLock, unsigned __int64 *a2, unsigned __int64 a3)
{
  bool v3; // zf
  unsigned __int64 v7; // r14
  unsigned __int64 v8; // r14
  _RTL_BALANCED_NODE *v9; // rax
  unsigned __int64 v10; // rsi
  _BYTE *v11; // rdi
  __int64 v12; // rsi
  unsigned __int64 v13; // rax
  __int64 v14; // rcx
  unsigned __int64 v16; // rcx
  unsigned __int64 v17; // r8
  char v18; // al
  __int128 v19; // [rsp+30h] [rbp-38h] BYREF
  __int128 v20; // [rsp+40h] [rbp-28h]
  unsigned __int64 v21; // [rsp+70h] [rbp+8h] BYREF
  __int64 v22; // [rsp+78h] [rbp+10h] BYREF
  _BYTE *v23; // [rsp+88h] [rbp+20h] BYREF

  v3 = *a2 == 0;
  v19 = 0LL;
  v20 = 0LL;
  v23 = 0LL;
  v22 = 0LL;
  v21 = 0LL;
  if ( v3 )
  {
    NT_ASSERT("*SizeInOut > 0");
  }
  v7 = *a2;
  if ( *a2 <= LOWORD(SRWLock[5].Value) << 20 )
  {
    RtlAcquireSRWLockExclusive(SRWLock);
    v8 = v7 >> 20;
    v9 = (_RTL_BALANCED_NODE *)RtlpHpVaMgrRangeFind((__int64)SRWLock, v8, a3 >> 20, &v23);
    v10 = (unsigned __int64)v9;
    if ( v9 )
    {
      RtlRbRemoveNode((PRTL_RB_TREE)&SRWLock[1], v9);
      v11 = v23;
      if ( v23 == (_BYTE *)v10 )
      {
        v11 = (_BYTE *)v10;
      }
      else
      {
        *(_OWORD *)v10 = 0LL;
        *(_QWORD *)(v10 + 16) = 0LL;
        *(_BYTE *)v10 = 1;
        *(_BYTE *)(v10 + 1) = BYTE4(SRWLock[5].Ptr);
        RtlpHpVaMgrRangeSplit((__int64)SRWLock, v10, (__int64)&v11[-v10] >> 5);
        RtlpHpVaMgrFree((__int64)SRWLock, v10);
      }
      goto LABEL_6;
    }
    RtlReleaseSRWLockExclusive(SRWLock);
    v11 = RtlpHpVaMgrRegionAllocate((__int64)SRWLock);
    if ( v11 )
    {
      RtlAcquireSRWLockExclusive(SRWLock);
LABEL_6:
      v12 = *(_QWORD *)(SRWLock[3].Value + 8)
          + ((unsigned __int64)&v11[-*(_QWORD *)(SRWLock[3].Value + 40)] >> *(_DWORD *)(SRWLock[3].Value + 24) << 20);
      *(_OWORD *)v11 = 0LL;
      *((_QWORD *)v11 + 2) = 0LL;
      *v11 = 1;
      v11[1] = BYTE4(SRWLock[5].Ptr);
      if ( *((_WORD *)v11 + 12) > (unsigned __int16)v8 )
      {
        v13 = RtlpHpVaMgrRangeSplit((__int64)SRWLock, (__int64)v11, (unsigned __int16)v8);
        RtlpHpVaMgrFree((__int64)SRWLock, v13);
      }
      v22 = v12;
      RtlReleaseSRWLockExclusive(SRWLock);
      return v22;
    }
    return 0LL;
  }
  v16 = 0x200000LL;
  if ( a3 > 0x200000 )
  {
    v16 = a3;
  }
  v17 = (unsigned int)`RtlpHpMemoryTypePageSize'::`2'::PageSize[((unsigned __int64)BYTE6(SRWLock[5].Ptr) >> 1) & 7];
  if ( v16 > v17 )
  {
    v17 = v16;
  }
  v21 = v7 - ((v17 - 1) & (v17 + v7 - 1)) + v17 - 1;
  v22 = RtlpHpVaMgrAllocAligned((__int64)SRWLock, (__int64)&v21, v17);
  v14 = v22;
  if ( v22 )
  {
    *(_QWORD *)&v20 = 0LL;
    v18 = BYTE4(SRWLock[5].Ptr);
    v19 = 0LL;
    BYTE1(v19) = v18;
    *((_QWORD *)&v20 + 1) = v21 >> 20;
    LOBYTE(v19) = 5;
    if ( RtlpHpVaMgrRangeCreate((__int64)SRWLock, v22, (__int64)&v19) )
    {
      *a2 = v21;
      return v22;
    }
    if ( (BYTE6(SRWLock[5].Ptr) & 0xE) == 0xA )
    {
      ((void (__fastcall *)(unsigned __int64, __int64, __int64 *, unsigned __int64 *, int))(RtlpHpHeapGlobals ^ *(_QWORD *)(SRWLock[4].Value + 16) ^ SRWLock[4].Value))(
        RtlpHpHeapGlobals ^ *(_QWORD *)SRWLock[4].Value ^ SRWLock[4].Value,
        -1LL,
        &v22,
        &v21,
        0x8000);
    }
    else
    {
      NpFreeVirtualMemory(-1LL, (__int64)&v22, (__int64)&v21, 0x8000LL);
    }
    return 0LL;
  }
  return v14;
}
