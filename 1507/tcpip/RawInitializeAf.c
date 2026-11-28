/*
 * XREFs of RawInitializeAf @ 0x1C00A5A20
 * Callers:
 *     <none>
 * Callees:
 *     memset @ 0x1C00B4400 (memset.c)
 *     WPP_SF_h @ 0x1C0133730 (WPP_SF_h.c)
 */

__int64 __fastcall RawInitializeAf(__int64 a1, __int64 a2)
{
  SIZE_T v3; // rdi
  PVOID PoolWithTag; // rax
  unsigned int v5; // ebx

  v3 = 32LL * (int)KeQueryMaximumProcessorCountEx(0xFFFFu);
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, v3, 0x4E776152u);
  v5 = 0;
  *(_QWORD *)(a2 + 128) = PoolWithTag;
  if ( PoolWithTag )
  {
    memset(PoolWithTag, 0, v3);
    if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      WPP_SF_h(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        11LL,
        &WPP_9ae217d09a72ba4bf5395492822089f6_Traceguids,
        *(unsigned __int16 *)(a2 + 24));
    }
  }
  else
  {
    return (unsigned int)-1073741801;
  }
  return v5;
}
