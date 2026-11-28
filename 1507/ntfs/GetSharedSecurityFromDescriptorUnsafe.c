/*
 * XREFs of GetSharedSecurityFromDescriptorUnsafe @ 0x1C00AF92C
 * Callers:
 *     NtfsCacheSharedSecurityByDescriptor @ 0x1C00AF7D0 (NtfsCacheSharedSecurityByDescriptor.c)
 *     NtfsSetFcbSecurityFromDescriptor @ 0x1C0104430 (NtfsSetFcbSecurityFromDescriptor.c)
 *     NtfsSetFcbSecurityFromDescriptorUnsafe @ 0x1C019842C (NtfsSetFcbSecurityFromDescriptorUnsafe.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C001B020 (NtfsRaiseStatusInternal.c)
 *     memmove @ 0x1C0025F40 (memmove.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     FindCachedSharedSecurityByHashUnsafe @ 0x1C00AFA14 (FindCachedSharedSecurityByHashUnsafe.c)
 *     NtfsSecurityDescriptorFlags @ 0x1C00DC2DC (NtfsSecurityDescriptorFlags.c)
 */

_DWORD *__fastcall GetSharedSecurityFromDescriptorUnsafe(__int64 a1, _DWORD *a2, ULONG a3, char a4)
{
  ULONG v5; // ebx
  _DWORD *v6; // rsi
  unsigned int v8; // edi
  ULONG v9; // eax
  _DWORD *i; // rcx
  _DWORD *CachedSharedSecurityByHashUnsafe; // r14

  v5 = a3;
  v6 = a2;
  if ( !a3 || !SeValidSecurityDescriptor(a3, a2) )
  {
    if ( a4 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741703, 2034969);
      NtfsRaiseStatusInternal(a1, -1073741703, 0, 0, 2034969LL);
    }
    v6 = SecurityDescriptor;
    v5 = Length;
    if ( !SeValidSecurityDescriptor(Length, SecurityDescriptor) )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741811, 2034979);
      NtfsRaiseStatusInternal(a1, -1073741811, 0, 0, 2034979LL);
    }
  }
  v8 = 0;
  v9 = v5 >> 2;
  for ( i = v6; v9; --v9 )
    v8 = *i++ + __ROL4__(v8, 3);
  CachedSharedSecurityByHashUnsafe = (_DWORD *)FindCachedSharedSecurityByHashUnsafe(*(_QWORD *)(a1 + 64), v6, v5, v8);
  if ( !CachedSharedSecurityByHashUnsafe )
  {
    if ( v5 >= 0xFFFFFFE4 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, -1073741437, 2035007);
      ExRaiseStatus(-1073741437);
    }
    CachedSharedSecurityByHashUnsafe = ExAllocatePoolWithTag((POOL_TYPE)17, v5 + 28, 0x5346744Eu);
    *CachedSharedSecurityByHashUnsafe = 0;
    CachedSharedSecurityByHashUnsafe[3] = 0;
    *((_QWORD *)CachedSharedSecurityByHashUnsafe + 2) = -1LL;
    CachedSharedSecurityByHashUnsafe[2] = v8;
    CachedSharedSecurityByHashUnsafe[6] = v5 + 20;
    CachedSharedSecurityByHashUnsafe[1] = NtfsSecurityDescriptorFlags(v6);
    memmove(CachedSharedSecurityByHashUnsafe + 7, v6, v5);
  }
  return CachedSharedSecurityByHashUnsafe;
}
