/*
 * XREFs of GetSharedSecurityFromDescriptorUnsafe @ 0x140195CA0
 * Callers:
 *     NtfsSetFcbSecurityFromDescriptor @ 0x14026A9E8 (NtfsSetFcbSecurityFromDescriptor.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     NtfsHashSecurityDescriptor @ 0x140023EA0 (NtfsHashSecurityDescriptor.c)
 *     memmove @ 0x14005A340 (memmove.c)
 *     memcmp @ 0x14005AB60 (memcmp.c)
 *     NtfsSecurityDescriptorFlags @ 0x140195F50 (NtfsSecurityDescriptorFlags.c)
 *     FindCachedSharedSecurityByHashUnsafe @ 0x140196030 (FindCachedSharedSecurityByHashUnsafe.c)
 */

volatile signed __int32 *__fastcall GetSharedSecurityFromDescriptorUnsafe(
        __int64 a1,
        void *a2,
        ULONG a3,
        char a4,
        char a5)
{
  unsigned int v7; // ebx
  _DWORD *v8; // rcx
  unsigned int v9; // esi
  unsigned int i; // eax
  volatile signed __int32 *v11; // rdi
  char *PoolWithTag; // rax
  _DWORD *v14; // rbp
  __int64 v15; // r8
  volatile signed __int32 *CachedSharedSecurityByHashUnsafe; // rsi
  PSECURITY_DESCRIPTOR NewSecurityDescriptor; // [rsp+30h] [rbp-28h] BYREF
  void *Buf2; // [rsp+68h] [rbp+10h] BYREF
  size_t Size; // [rsp+70h] [rbp+18h] BYREF

  LODWORD(Size) = a3;
  Buf2 = a2;
  if ( !a3 || !SeValidSecurityDescriptor(a3, a2) )
  {
    if ( a4 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000079, 0x1F0F60u);
      NtfsRaiseStatusInternal(a1, 3221225593LL, 0LL, 0LL, 2035552LL);
    }
    Buf2 = SecurityDescriptor;
    LODWORD(Size) = Length;
    if ( !SeValidSecurityDescriptor(Length, SecurityDescriptor) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x1F0F6Au);
      NtfsRaiseStatusInternal(a1, 3221225485LL, 0LL, 0LL, 2035562LL);
    }
  }
  v7 = 0;
  v8 = Buf2;
  v9 = Size;
  for ( i = (unsigned int)Size >> 2; i; --i )
    v7 = *v8++ + __ROR4__(v7, 29);
  v11 = *(volatile signed __int32 **)(*(_QWORD *)(a1 + 104) + 8LL * (v7 & 0x7F) + 3472);
  if ( v11
    && *((_DWORD *)v11 + 2) == v7
    && *((unsigned int *)v11 + 6) - 20LL == (unsigned int)Size
    && !memcmp((const void *)(v11 + 7), Buf2, (unsigned int)Size) )
  {
    if ( _InterlockedIncrement(v11) <= 1 )
      __fastfail(0xEu);
    return v11;
  }
  if ( v9 >= 0xFFFFFFE4 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000183, 0x1F0F85u);
    ExRaiseStatus(-1073741437);
  }
  PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v9 + 28, 0x5346744Eu);
  v11 = (volatile signed __int32 *)PoolWithTag;
  v14 = PoolWithTag + 28;
  if ( a5 )
  {
    memmove(PoolWithTag + 28, Buf2, (unsigned int)Size);
LABEL_17:
    *v11 = 1;
    *((_DWORD *)v11 + 1) = NtfsSecurityDescriptorFlags(v14);
    *((_DWORD *)v11 + 3) = 0;
    *((_DWORD *)v11 + 2) = v7;
    *((_QWORD *)v11 + 2) = -1LL;
    *((_DWORD *)v11 + 6) = Size + 20;
    return v11;
  }
  NewSecurityDescriptor = PoolWithTag + 28;
  if ( !RtlNormalizeSecurityDescriptor(&Buf2, Size, &NewSecurityDescriptor, (PULONG)&Size, 0) )
    goto LABEL_17;
  v7 = NtfsHashSecurityDescriptor(v14, Size);
  CachedSharedSecurityByHashUnsafe = (volatile signed __int32 *)FindCachedSharedSecurityByHashUnsafe(
                                                                  *(_QWORD *)(a1 + 104),
                                                                  v14,
                                                                  v15,
                                                                  v7);
  if ( !CachedSharedSecurityByHashUnsafe )
    goto LABEL_17;
  ExFreePoolWithTag((PVOID)v11, 0);
  if ( _InterlockedIncrement(CachedSharedSecurityByHashUnsafe) <= 1 )
    __fastfail(0xEu);
  return CachedSharedSecurityByHashUnsafe;
}
