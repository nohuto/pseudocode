/*
 * XREFs of IpNlpFilterDatagramBySessionInformation @ 0x1400A2940
 * Callers:
 *     RawDeliverDatagrams @ 0x140005790 (RawDeliverDatagrams.c)
 *     InetFilterDatagramBySessionInformationAf @ 0x1400A2900 (InetFilterDatagramBySessionInformationAf.c)
 *     TcpInspectListenerReceive @ 0x1400A2AC0 (TcpInspectListenerReceive.c)
 * Callees:
 *     Ipv6AddressScope @ 0x140035A70 (Ipv6AddressScope.c)
 *     RtlAcquireReadLockAtDpcLevel @ 0x14005CFB0 (RtlAcquireReadLockAtDpcLevel.c)
 *     Ipv6SitePrefixMatch @ 0x1401364DC (Ipv6SitePrefixMatch.c)
 *     memcmp @ 0x1401C5CA0 (memcmp.c)
 */

__int64 __fastcall IpNlpFilterDatagramBySessionInformation(__int64 *a1)
{
  __int64 v1; // r15
  __int64 v2; // rsi
  __int64 v3; // rbp
  int v4; // eax
  __int64 v6; // rcx
  _QWORD *v7; // rdi
  const void *v8; // r13
  size_t v9; // r12
  _QWORD *v10; // rbx
  _QWORD *v11; // rdi
  bool v12; // al
  __m128i *v13; // rbx

  v1 = a1[1];
  v2 = *a1;
  v3 = *(_QWORD *)(v1 + 32);
  v4 = *(_DWORD *)(v3 + 24);
  if ( !*a1 )
    return v4 != 3;
  v6 = *(_QWORD *)(v3 + 8);
  if ( *(_QWORD *)(v2 + 24) == v6 )
    return 2LL;
  if ( v4 != 3 )
  {
    if ( v4 == 4 && *(char *)(v2 + 44) >= 0 )
      return 0LL;
    goto LABEL_19;
  }
  if ( *(_QWORD *)(v2 + 32) == v6 )
    return 2LL;
  if ( (*(_DWORD *)(v2 + 44) & 2) == 0 && (*(_BYTE *)(v1 + 16) & 1) != 0 )
    return 0LL;
  v7 = (_QWORD *)(v2 + 88);
  if ( (_QWORD *)*v7 == v7 )
    return 0LL;
  v8 = *(const void **)(v1 + 24);
  v9 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(**(_QWORD **)(v3 + 8) + 40LL) + 16LL) + 6LL);
  RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)(v2 + 112));
  v10 = (_QWORD *)*v7;
  if ( (_QWORD *)*v7 == v7 )
  {
LABEL_13:
    _InterlockedDecrement((volatile signed __int32 *)(v2 + 120));
    return 0LL;
  }
  while ( v3 != v10[7] )
  {
    v10 = (_QWORD *)*v10;
    if ( v10 == v7 )
      goto LABEL_13;
  }
  v11 = (_QWORD *)v10[4];
  if ( v11 == v10 + 4 )
  {
LABEL_17:
    v11 = 0LL;
  }
  else
  {
    while ( memcmp(v11 + 2, v8, v9) )
    {
      v11 = (_QWORD *)*v11;
      if ( v11 == v10 + 4 )
        goto LABEL_17;
    }
  }
  v12 = *((_DWORD *)v10 + 6) == 1;
  _InterlockedDecrement((volatile signed __int32 *)(v2 + 120));
  if ( v12 == (v11 != 0LL) )
    return 0LL;
LABEL_19:
  if ( *(_BYTE *)(v2 + 48) != 30 )
    return 1LL;
  v13 = *(__m128i **)(v1 + 24);
  if ( (int)Ipv6AddressScope(v13) <= 5 )
    return 1LL;
  return (unsigned int)Ipv6SitePrefixMatch(**(_QWORD **)(v3 + 8), v13) != 0;
}
