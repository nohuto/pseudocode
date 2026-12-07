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

__int64 __fastcall RtlpHpVsContextCompact(__int64 a1)
{
  __int64 result; // rax
  unsigned int v3; // ebp
  unsigned int i; // edi
  unsigned __int64 v5; // rsi
  PSLIST_ENTRY v6; // rax
  __int64 v7; // r8
  struct _KLOCK_ENTRIES *v8; // r9
  __int64 v9; // rcx
  unsigned __int16 v10[128]; // [rsp+20h] [rbp-128h] BYREF

  result = RtlpHpVsContextGetSlotInfo((unsigned __int16 *)a1, (__int64)v10);
  v3 = result;
  for ( i = 0; i < v3; ++i )
  {
    v5 = a1 + ((unsigned __int64)v10[2 * i] << 6);
    v6 = RtlpInterlockedFlushSList((PSLIST_HEADER)(v5 + 64));
    if ( v6 )
    {
      RtlpHpVsSlotFreeList(a1, (_RTL_RB_TREE *)v5, v6);
    }
    result = *(__int16 *)(a1 + 6);
    if ( (_WORD)result )
    {
      v9 = *(_QWORD *)(result + a1 + 32);
    }
    else
    {
      v9 = *(_QWORD *)(a1 + 88);
    }
    if ( v9 )
    {
      result = (__int64)RtlpHpVsSlotCompactChunks(a1, (_RTL_RB_TREE *)v5, v7, v8);
    }
  }
  return result;
}
