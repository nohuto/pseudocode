/*
 * XREFs of IppFindOrSpoofLocalAddressForRawSend
 * Callers:
 *     IppInspectBuildHeaders
 * Callees:
 *     _guard_dispatch_icall
 *     CarAcquireCacheAwareReference
 *     INET_IS_ADDR_LOOPBACK
 *     IppCreateLocalAddress
 *     IppDereferenceLocalAddress
 *     IppFindAddressInScopeEx
 *     IppFindNextHopAtDpc
 */

__int64 __fastcall IppFindOrSpoofLocalAddressForRawSend(__int64 a1, __int64 a2, __int64 *a3, void *a4, __int64 a5)
{
  __int64 v5; // r10
  const void *v10; // rbp
  __int64 v11; // r15
  __int64 v12; // rcx
  unsigned int v13; // edi
  unsigned int (__fastcall *v14)(__int64); // rax
  unsigned int v15; // ebx
  int v16; // eax
  PVOID *AddressInScope; // rax
  _DWORD *LocalAddress; // r10
  __int64 v19; // rbx
  int NextHopAtDpc; // esi
  __int64 v21; // rbp
  unsigned int v22; // edi
  unsigned int (__fastcall *v23)(void *); // rax
  unsigned int v24; // ebx
  int v25; // eax
  KIRQL v26; // di
  PVOID *v27; // r9
  bool v28; // zf
  __int64 result; // rax
  PVOID *v30; // [rsp+60h] [rbp-58h] BYREF
  int v31; // [rsp+D0h] [rbp+18h] BYREF

  v5 = *a3;
  v30 = 0LL;
  if ( !v5 )
  {
    v10 = (const void *)a3[2];
    if ( !v10 )
    {
      goto LABEL_16;
    }
    v11 = *(_QWORD *)(a2 + 40);
    v12 = a3[2];
    v13 = *((_DWORD *)a3 + 2);
    v14 = *(unsigned int (__fastcall **)(__int64))(v11 + 168);
    if ( v13 >= 0x10000000 )
    {
      v15 = *((_DWORD *)a3 + 2);
      if ( v13 >> 28 != v14(v12) )
      {
        goto LABEL_16;
      }
    }
    else
    {
      v15 = v13 & 0xFFFFFFF | (v14(v12) << 28);
    }
    if ( v15 >> 28 == 14 )
    {
      if ( (v15 & 0xFFFFFFF) != 0 )
      {
        goto LABEL_16;
      }
      v16 = *(_DWORD *)a2 ^ v15;
    }
    else
    {
      if ( !INET_IS_ADDR_LOOPBACK(*(_WORD *)(v11 + 28), v10) )
      {
        goto LABEL_9;
      }
      if ( (v15 & 0xFFFFFFF) != 0 )
      {
        goto LABEL_16;
      }
      v16 = *(_DWORD *)(a2 + 28) ^ v15;
    }
    v15 ^= v16 & 0xFFFFFFF;
LABEL_9:
    AddressInScope = IppFindAddressInScopeEx(a2, v15, (char *)a3[2]);
    LocalAddress = AddressInScope;
    if ( AddressInScope && *((_DWORD *)AddressInScope + 6) == 1 && *((int *)AddressInScope + 26) < 3 )
    {
      IppDereferenceLocalAddress((__int64)AddressInScope);
      LocalAddress = 0LL;
    }
    if ( LocalAddress )
    {
      v19 = a5;
      NextHopAtDpc = 0;
LABEL_26:
      *(_BYTE *)(v19 + 184) |= 0x40u;
      result = (unsigned int)NextHopAtDpc;
      *(_QWORD *)(v19 + 224) = LocalAddress;
      return result;
    }
    goto LABEL_16;
  }
  if ( *(_DWORD *)(v5 + 24) != 1 || *(int *)(v5 + 104) >= 3 )
  {
    CarAcquireCacheAwareReference(*(_QWORD *)(v5 + 32), 1);
    v19 = a5;
    NextHopAtDpc = 0;
    goto LABEL_26;
  }
LABEL_16:
  v21 = *(_QWORD *)(a2 + 40);
  v22 = *((_DWORD *)a3 + 2);
  v31 = 0;
  v23 = *(unsigned int (__fastcall **)(void *))(v21 + 168);
  if ( v22 >= 0x10000000 )
  {
    v24 = v22;
    if ( v22 >> 28 != v23(a4) )
    {
      return 3221225991LL;
    }
  }
  else
  {
    v24 = v22 & 0xFFFFFFF | (v23(a4) << 28);
  }
  if ( v24 >> 28 != 14 )
  {
    if ( !INET_IS_ADDR_LOOPBACK(*(_WORD *)(v21 + 28), a4) )
    {
      goto LABEL_22;
    }
    if ( (v24 & 0xFFFFFFF) == 0 )
    {
      v25 = *(_DWORD *)(a2 + 28) ^ v24;
      goto LABEL_21;
    }
    return 3221225991LL;
  }
  if ( (v24 & 0xFFFFFFF) != 0 )
  {
    return 3221225991LL;
  }
  v25 = *(_DWORD *)a2 ^ v24;
LABEL_21:
  v24 ^= v25 & 0xFFFFFFF;
LABEL_22:
  v26 = KfRaiseIrql(2u);
  NextHopAtDpc = IppFindNextHopAtDpc(a2, a4, 0LL, 0LL, v24, -1, 0, 0LL, &v30, (char *)&v31, 0LL);
  KeLowerIrql(v26);
  if ( NextHopAtDpc >= 0 )
  {
    v27 = v30;
    if ( v30 )
    {
      v19 = a5;
      *(_BYTE *)(a5 + 184) |= 0x80u;
      v28 = (*(_BYTE *)(v19 + 185) & 8) == 0;
      *(_QWORD *)(v19 + 216) = v27;
      if ( v28 || *(_DWORD *)v27 == 1634496585 && *((_DWORD *)v27 + 6) == 4 )
      {
        LocalAddress = IppCreateLocalAddress(
                         a1,
                         (const void *)a3[2],
                         1,
                         (volatile signed __int64 *)v27[1],
                         17,
                         -1,
                         -1,
                         8 * (unsigned int)*(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 6LL),
                         0LL,
                         0,
                         0);
        if ( LocalAddress )
        {
          goto LABEL_26;
        }
      }
    }
  }
  return 3221226011LL;
}
