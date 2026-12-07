/*
 * XREFs of RtlpHpVsContextCompact
 * Callers:
 *     RtlpHpHeapCompact
 * Callees:
 *     __security_check_cookie
 *     RtlpHpVsContextGetSlotInfo
 *     RtlpHpVsSlotCompactChunks
 *     RtlpHpVsSlotFreeList
 *     RtlpInterlockedFlushSList
 */

char __fastcall RtlpHpVsContextCompact(__int64 a1)
{
  _QWORD *v2; // rax
  unsigned int v3; // ebp
  unsigned int i; // edi
  __int64 v5; // rsi
  __int64 v6; // rcx
  unsigned __int16 v8[128]; // [rsp+20h] [rbp-128h] BYREF

  LODWORD(v2) = RtlpHpVsContextGetSlotInfo((unsigned __int16 *)a1, (__int64)v8);
  v3 = (unsigned int)v2;
  for ( i = 0; i < v3; ++i )
  {
    v5 = a1 + ((unsigned __int64)v8[2 * i] << 6);
    LOBYTE(v2) = RtlpInterlockedFlushSList((__int128 *)(v5 + 64));
    if ( v2 )
    {
      LOBYTE(v2) = (unsigned __int8)RtlpHpVsSlotFreeList(a1, (_RTL_SRWLOCK *)v5, v2);
    }
    if ( *(_WORD *)(a1 + 6) )
    {
      v2 = (_QWORD *)*(__int16 *)(a1 + 6);
      v6 = *(_QWORD *)((char *)v2 + a1 + 32);
    }
    else
    {
      v6 = *(_QWORD *)(a1 + 88);
    }
    if ( v6 )
    {
      LOBYTE(v2) = (unsigned __int8)RtlpHpVsSlotCompactChunks(a1, v5);
    }
  }
  return (char)v2;
}
