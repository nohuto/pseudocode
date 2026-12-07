/*
 * XREFs of RtlpHpLfhContextTlsCleanup
 * Callers:
 *     RtlpHpSegTlsCleanup
 * Callees:
 *     RtlpHpLfhContextMetadataFree
 *     RtlpHpLfhPrivateSlotShutdown
 */

__int64 __fastcall RtlpHpLfhContextTlsCleanup(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  __int64 v5; // rsi
  __int64 i; // rbx
  __int64 v7; // rdx
  unsigned __int8 v8; // [rsp+4Ch] [rbp+14h]

  v8 = BYTE4(a2);
  RtlpHpLfhContextMetadataFree(a1, a1 + ((unsigned __int64)WORD1(a2) << 6), 1);
  result = a1 + ((unsigned __int64)v8 << 8) + 1472;
  v5 = a1 + ((unsigned __int16)a2 << 6);
  if ( v5 != result )
  {
    for ( i = 0LL; i != 128; ++i )
    {
      if ( *(_WORD *)(v5 + 2 * i) )
      {
        v7 = a1 + ((unsigned __int64)*(unsigned __int16 *)(v5 + 2 * i) << 6);
        if ( *(_WORD *)(v7 + 4) )
        {
          RtlpHpLfhPrivateSlotShutdown(a1, v7, a2, 0);
        }
      }
    }
    return RtlpHpLfhContextMetadataFree(a1, a1 + ((unsigned __int16)a2 << 6), 0);
  }
  return result;
}
