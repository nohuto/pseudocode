/*
 * XREFs of IppFindLocalAddress @ 0x14008E390
 * Callers:
 *     IppJoinPath @ 0x140058430 (IppJoinPath.c)
 *     AlepReferenceLocalAddress @ 0x1400AF0E8 (AlepReferenceLocalAddress.c)
 *     IpNlpReferenceLocalAddress @ 0x1400B5C90 (IpNlpReferenceLocalAddress.c)
 *     IppInspectReferenceLocalAddress @ 0x140103600 (IppInspectReferenceLocalAddress.c)
 * Callees:
 *     CarAcquireCacheAwareReference @ 0x14001A350 (CarAcquireCacheAwareReference.c)
 *     IppDereferenceLocalAddress @ 0x140059DC0 (IppDereferenceLocalAddress.c)
 *     IN6_IS_ADDR_LOOPBACK @ 0x14008B3D0 (IN6_IS_ADDR_LOOPBACK.c)
 *     IppFindAddressInScopeEx @ 0x14008E4F0 (IppFindAddressInScopeEx.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 */

__int64 __fastcall IppFindLocalAddress(__int64 a1, __int64 *a2)
{
  __int64 v2; // r10
  const IN6_ADDR *v5; // rsi
  __int64 v6; // r15
  __int64 v7; // rcx
  unsigned int v8; // r14d
  unsigned int (__fastcall *v9)(__int64); // rax
  unsigned int v10; // ebx
  int v11; // eax
  __int64 result; // rax
  char v13; // al
  __int64 v14; // r10

  v2 = *a2;
  if ( *a2 )
  {
    if ( *(_DWORD *)(v2 + 24) != 1 || *(int *)(v2 + 104) >= 3 )
    {
      CarAcquireCacheAwareReference(*(_QWORD *)(v2 + 32), 1);
      return v14;
    }
    return 0LL;
  }
  v5 = (const IN6_ADDR *)a2[2];
  if ( !v5 )
    return 0LL;
  v6 = *(_QWORD *)(a1 + 40);
  v7 = a2[2];
  v8 = *((_DWORD *)a2 + 2);
  v9 = *(unsigned int (__fastcall **)(__int64))(v6 + 168);
  if ( v8 >= 0x10000000 )
  {
    v10 = *((_DWORD *)a2 + 2);
    if ( v8 >> 28 != v9(v7) )
      return 0LL;
  }
  else
  {
    v10 = v8 & 0xFFFFFFF | (v9(v7) << 28);
  }
  if ( v10 >> 28 == 14 )
  {
    if ( (v10 & 0xFFFFFFF) == 0 )
    {
      v11 = *(_DWORD *)a1 ^ v10;
LABEL_8:
      v10 ^= v11 & 0xFFFFFFF;
      goto LABEL_9;
    }
    return 0LL;
  }
  if ( *(_WORD *)(v6 + 28) == 23 )
    v13 = IN6_IS_ADDR_LOOPBACK(v5);
  else
    v13 = v5->u.Byte[0] == 127;
  if ( v13 )
  {
    if ( (v10 & 0xFFFFFFF) != 0 )
      return 0LL;
    v11 = *(_DWORD *)(a1 + 28) ^ v10;
    goto LABEL_8;
  }
LABEL_9:
  result = IppFindAddressInScopeEx(a1, v10, a2[2]);
  if ( result && *(_DWORD *)(result + 24) == 1 && *(int *)(result + 104) < 3 )
  {
    IppDereferenceLocalAddress(result);
    return 0LL;
  }
  return result;
}
