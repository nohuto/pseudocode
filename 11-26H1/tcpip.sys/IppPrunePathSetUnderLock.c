/*
 * XREFs of IppPrunePathSetUnderLock
 * Callers:
 *     IppAllocatePathUnderLock
 *     IppCreateForwardPath
 *     IppPathSetTimeout
 * Callees:
 *     _IppDereferencePath
 *     IppDereferenceForwardPath
 *     RtlRestructureHashTable
 */

__int64 __fastcall IppPrunePathSetUnderLock(__int64 a1, __int64 a2, unsigned int a3)
{
  __int64 *v4; // rsi
  __int64 *v5; // rbx
  __int64 result; // rax
  __int64 **v7; // rax
  __int64 *v8; // r14
  _RTL_DYNAMIC_HASH_TABLE *v9; // r9
  unsigned int v10; // r13d
  __int64 v11; // rdx
  unsigned __int64 v12; // rbp
  __int64 v13; // rax
  unsigned int v14; // r12d
  unsigned int i; // r15d
  __int64 *v16; // rdx
  __int64 *v17; // rcx
  __int64 **v18; // rax
  __int64 v19; // r9
  __int64 v20; // r9
  __int64 v21; // rcx
  __int64 *v22; // rcx
  __int64 **v23; // rax
  __int64 v24; // [rsp+78h] [rbp+10h]
  unsigned int v25; // [rsp+80h] [rbp+18h]
  __int64 *v26; // [rsp+88h] [rbp+20h]

  v25 = a3;
  v4 = (__int64 *)(a2 + 400);
  v5 = *(__int64 **)(a2 + 400);
  if ( v5 != (__int64 *)(a2 + 400) )
  {
    if ( (__int64 *)v5[1] != v4 )
    {
      goto LABEL_17;
    }
    v7 = *(__int64 ***)(a2 + 408);
    if ( *v7 != v4 )
    {
      goto LABEL_17;
    }
    *v7 = v5;
    v8 = (__int64 *)(a2 + 384);
    v5[1] = (__int64)v7;
    *(_QWORD *)(a2 + 408) = v4;
    *v4 = (__int64)v4;
    goto LABEL_8;
  }
  result = *(unsigned int *)(a2 + 324);
  if ( *(_DWORD *)(a2 + 364) >= (unsigned int)result )
  {
    v8 = (__int64 *)(a2 + 384);
    *(_DWORD *)(a2 + 340) = 0;
    v5 = *(__int64 **)(a2 + 384);
    *(_DWORD *)(a2 + 332) = 0;
LABEL_8:
    v9 = (_RTL_DYNAMIC_HASH_TABLE *)(a2 + 344);
    v10 = 2 * *(_DWORD *)(a2 + 324);
    v11 = (*(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
    v12 = (v11 + ((*(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL - v11) >> 1)) >> 8;
    v13 = a1 + 1280;
    v24 = a1 + 1280;
    v14 = TcpipIsServerSKU != 0 ? 120 : 20;
    for ( i = 0; ; ++i )
    {
      if ( i >= a3 )
      {
        if ( v5 == v8 )
        {
LABEL_22:
          result = *(unsigned int *)(a2 + 340);
          *(_QWORD *)(a2 + 336) = (unsigned int)result;
          *(_DWORD *)(a2 + 328) = v12;
          return result;
        }
        result = v5[1];
        v21 = *(_QWORD *)result;
        if ( *(_QWORD *)(*(_QWORD *)result + 8LL) == result )
        {
          *v4 = v21;
          *(_QWORD *)(a2 + 408) = result;
          *(_QWORD *)(v21 + 8) = v4;
          *(_QWORD *)result = v4;
          return result;
        }
LABEL_17:
        __fastfail(3u);
      }
      if ( v5 == v8 )
      {
        goto LABEL_22;
      }
      v16 = (__int64 *)*v5;
      v26 = (__int64 *)*v5;
      if ( a2 != v13 )
      {
        break;
      }
      if ( v5[7] == 1 )
      {
        if ( *(_DWORD *)(a2 + 364) <= v10 && (int)v12 - *((_DWORD *)v5 + 21) <= v14 )
        {
          goto LABEL_32;
        }
        *((_BYTE *)v5 + 80) &= ~1u;
        v22 = (__int64 *)*v5;
        if ( *(__int64 **)(*v5 + 8) != v5 )
        {
          goto LABEL_17;
        }
        v23 = (__int64 **)v5[1];
        if ( *v23 != v5 )
        {
          goto LABEL_17;
        }
        *v23 = v22;
        v22[1] = (__int64)v23;
        RtlRemoveEntryHashTable(v9, (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(v5 - 4), 0LL);
        RtlRestructureHashTable((PRTL_DYNAMIC_HASH_TABLE)(a2 + 344), 110, 90, v19, 0x80u);
        IppDereferenceForwardPath((__int64)(v5 - 4));
LABEL_18:
        a3 = v25;
        v9 = (_RTL_DYNAMIC_HASH_TABLE *)(a2 + 344);
        v16 = v26;
        ++*(_DWORD *)(a2 + 332);
        goto LABEL_19;
      }
LABEL_20:
      v5 = v16;
    }
    if ( v5[2] != 1 )
    {
      goto LABEL_20;
    }
    if ( *(_DWORD *)(a2 + 364) > v10 || (int)v12 - *((_DWORD *)v5 + 8) > v14 )
    {
      v17 = (__int64 *)*v5;
      if ( *(__int64 **)(*v5 + 8) != v5 )
      {
        goto LABEL_17;
      }
      v18 = (__int64 **)v5[1];
      if ( *v18 != v5 )
      {
        goto LABEL_17;
      }
      *v18 = v17;
      v17[1] = (__int64)v18;
      RtlRemoveEntryHashTable(v9, (PRTL_DYNAMIC_HASH_TABLE_ENTRY)v5 - 1, 0LL);
      RtlRestructureHashTable((PRTL_DYNAMIC_HASH_TABLE)(a2 + 344), 110, 90, v20, 0x80u);
      IppDereferencePath((__int64)(v5 - 9));
      goto LABEL_18;
    }
LABEL_32:
    ++*(_DWORD *)(a2 + 340);
LABEL_19:
    v13 = v24;
    goto LABEL_20;
  }
  return result;
}
