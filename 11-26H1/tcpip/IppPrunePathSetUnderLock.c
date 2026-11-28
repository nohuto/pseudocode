/*
 * XREFs of IppPrunePathSetUnderLock @ 0x14001A6D4
 * Callers:
 *     IppAllocatePathUnderLock @ 0x140019FDC (IppAllocatePathUnderLock.c)
 *     IppPathSetTimeout @ 0x14001F02C (IppPathSetTimeout.c)
 *     IppCreateForwardPath @ 0x140145ED8 (IppCreateForwardPath.c)
 * Callees:
 *     RtlRestructureHashTable @ 0x140019C10 (RtlRestructureHashTable.c)
 *     _IppDereferencePath @ 0x140056410 (_IppDereferencePath.c)
 *     IppDereferenceForwardPath @ 0x140120AE4 (IppDereferenceForwardPath.c)
 */

__int64 __fastcall IppPrunePathSetUnderLock(__int64 a1, __int64 a2, unsigned int a3)
{
  unsigned __int64 v4; // rdx
  __int64 *v5; // rsi
  __int64 *v6; // rbx
  __int64 result; // rax
  __int64 **v8; // rax
  __int64 *v9; // r14
  _RTL_DYNAMIC_HASH_TABLE *v10; // r9
  unsigned int v11; // r13d
  unsigned __int64 v12; // rbp
  __int64 v13; // rdx
  unsigned __int64 v14; // rbp
  __int64 v15; // rax
  unsigned int v16; // r12d
  unsigned int i; // r15d
  __int64 *v18; // rdx
  __int64 *v19; // rcx
  __int64 **v20; // rax
  __int64 v21; // r9
  __int64 v22; // r9
  __int64 v23; // rcx
  __int64 *v24; // rcx
  __int64 **v25; // rax
  __int64 v26; // [rsp+78h] [rbp+10h]
  unsigned int v27; // [rsp+80h] [rbp+18h]
  __int64 *v28; // [rsp+88h] [rbp+20h]

  v27 = a3;
  v4 = MEMORY[0xFFFFF78000000008];
  v5 = (__int64 *)(a2 + 400);
  v6 = *(__int64 **)(a2 + 400);
  if ( v6 != (__int64 *)(a2 + 400) )
  {
    if ( (__int64 *)v6[1] != v5 )
      goto LABEL_17;
    v8 = *(__int64 ***)(a2 + 408);
    if ( *v8 != v5 )
      goto LABEL_17;
    *v8 = v6;
    v9 = (__int64 *)(a2 + 384);
    v6[1] = (__int64)v8;
    *(_QWORD *)(a2 + 408) = v5;
    *v5 = (__int64)v5;
    goto LABEL_8;
  }
  result = *(unsigned int *)(a2 + 324);
  if ( *(_DWORD *)(a2 + 364) >= (unsigned int)result )
  {
    v9 = (__int64 *)(a2 + 384);
    *(_DWORD *)(a2 + 340) = 0;
    v6 = *(__int64 **)(a2 + 384);
    *(_DWORD *)(a2 + 332) = 0;
LABEL_8:
    v10 = (_RTL_DYNAMIC_HASH_TABLE *)(a2 + 344);
    v11 = 2 * *(_DWORD *)(a2 + 324);
    v12 = v4 / 0x2710;
    v13 = (v4 / 0x2710 * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
    v14 = (v13 + ((v12 - v13) >> 1)) >> 8;
    v15 = a1 + 1280;
    v26 = a1 + 1280;
    v16 = TcpipIsServerSKU != 0 ? 120 : 20;
    for ( i = 0; ; ++i )
    {
      if ( i >= a3 )
      {
        if ( v6 == v9 )
        {
LABEL_22:
          result = *(unsigned int *)(a2 + 340);
          *(_QWORD *)(a2 + 336) = (unsigned int)result;
          *(_DWORD *)(a2 + 328) = v14;
          return result;
        }
        result = v6[1];
        v23 = *(_QWORD *)result;
        if ( *(_QWORD *)(*(_QWORD *)result + 8LL) == result )
        {
          *v5 = v23;
          *(_QWORD *)(a2 + 408) = result;
          *(_QWORD *)(v23 + 8) = v5;
          *(_QWORD *)result = v5;
          return result;
        }
LABEL_17:
        __fastfail(3u);
      }
      if ( v6 == v9 )
        goto LABEL_22;
      v18 = (__int64 *)*v6;
      v28 = (__int64 *)*v6;
      if ( a2 != v15 )
        break;
      if ( v6[7] == 1 )
      {
        if ( *(_DWORD *)(a2 + 364) <= v11 && (int)v14 - *((_DWORD *)v6 + 21) <= v16 )
          goto LABEL_32;
        *((_BYTE *)v6 + 80) &= ~1u;
        v24 = (__int64 *)*v6;
        if ( *(__int64 **)(*v6 + 8) != v6 )
          goto LABEL_17;
        v25 = (__int64 **)v6[1];
        if ( *v25 != v6 )
          goto LABEL_17;
        *v25 = v24;
        v24[1] = (__int64)v25;
        RtlRemoveEntryHashTable(v10, (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(v6 - 4), 0LL);
        RtlRestructureHashTable((PRTL_DYNAMIC_HASH_TABLE)(a2 + 344), 110, 90, v21, 0x80u);
        IppDereferenceForwardPath(v6 - 4);
LABEL_18:
        a3 = v27;
        v10 = (_RTL_DYNAMIC_HASH_TABLE *)(a2 + 344);
        v18 = v28;
        ++*(_DWORD *)(a2 + 332);
        goto LABEL_19;
      }
LABEL_20:
      v6 = v18;
    }
    if ( v6[2] != 1 )
      goto LABEL_20;
    if ( *(_DWORD *)(a2 + 364) > v11 || (int)v14 - *((_DWORD *)v6 + 8) > v16 )
    {
      v19 = (__int64 *)*v6;
      if ( *(__int64 **)(*v6 + 8) != v6 )
        goto LABEL_17;
      v20 = (__int64 **)v6[1];
      if ( *v20 != v6 )
        goto LABEL_17;
      *v20 = v19;
      v19[1] = (__int64)v20;
      RtlRemoveEntryHashTable(v10, (PRTL_DYNAMIC_HASH_TABLE_ENTRY)v6 - 1, 0LL);
      RtlRestructureHashTable((PRTL_DYNAMIC_HASH_TABLE)(a2 + 344), 110, 90, v22, 0x80u);
      IppDereferencePath(v6 - 9);
      goto LABEL_18;
    }
LABEL_32:
    ++*(_DWORD *)(a2 + 340);
LABEL_19:
    v15 = v26;
    goto LABEL_20;
  }
  return result;
}
