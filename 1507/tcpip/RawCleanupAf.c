/*
 * XREFs of RawCleanupAf @ 0x1C0134880
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_h @ 0x1C0133730 (WPP_SF_h.c)
 */

__int64 __fastcall RawCleanupAf(__int64 a1)
{
  void *v2; // rcx
  __int64 result; // rax

  v2 = *(void **)(a1 + 128);
  if ( v2 )
    ExFreePoolWithTag(v2, 0);
  result = (__int64)&WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
  {
    result = *((unsigned int *)WPP_GLOBAL_Control + 11);
    if ( (result & 0x80u) != 0LL )
      return WPP_SF_h(
               *((_QWORD *)WPP_GLOBAL_Control + 3),
               0xAu,
               (__int64)&WPP_9ae217d09a72ba4bf5395492822089f6_Traceguids,
               *(_WORD *)(a1 + 24));
  }
  return result;
}
