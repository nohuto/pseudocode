/*
 * XREFs of ExpHpCompactHeapCallback
 * Callers:
 *     ExpPoolCompact
 * Callees:
 *     RtlCSparseBitmapBitmaskRead
 *     RtlpDynamicLookasideFlush
 *     RtlpHpFreeHeap
 *     RtlpHpHeapCompact
 *     RtlpHpVaMgrCtxQuery
 */

__int64 __fastcall ExpHpCompactHeapCallback(__int64 a1, int a2, __int64 a3, struct _KLOCK_ENTRIES *a4)
{
  _QWORD *v5; // rcx
  ULONG_PTR i; // rbx
  ULONG_PTR v8; // rsi
  int v9; // eax
  __int64 v10; // rax
  __int64 v11; // rcx
  __int64 v12; // rcx
  __int128 v13; // [rsp+30h] [rbp-28h] BYREF
  __int128 v14; // [rsp+40h] [rbp-18h]
  int v15; // [rsp+60h] [rbp+8h]
  int v16; // [rsp+64h] [rbp+Ch]

  v5 = *(_QWORD **)(a1 + 56);
  if ( v5 )
  {
    for ( i = (ULONG_PTR)RtlpDynamicLookasideFlush(v5); ; i = v8 )
    {
      if ( !i )
      {
        goto LABEL_2;
      }
      v8 = *(_QWORD *)i;
      v13 = 0LL;
      if ( (_WORD)i )
      {
        break;
      }
      v10 = RtlCSparseBitmapBitmaskRead((__int64)&unk_140E68A50, 2 * ((i - qword_140E68A48) >> 20));
      if ( v10 && (_DWORD)v10 != 3 )
      {
        v9 = v10 - 1;
        goto LABEL_10;
      }
      v13 = 0LL;
      v14 = 0LL;
      RtlpHpVaMgrCtxQuery((__int64)&unk_140E68A98, i, (__int64)&v13);
      v12 = *(_QWORD *)v14;
LABEL_11:
      if ( !v12 )
      {
        KeBugCheckEx(0xC2u, 0LL, 0LL, i, 0LL);
      }
      RtlpHpFreeHeap(v12, i);
    }
    v9 = 0;
LABEL_10:
    v15 = 0x100000;
    v16 = 0x1000000;
    v11 = (unsigned int)*(&v15 + v9);
    v12 = (RtlpHpHeapGlobals ^ *(_QWORD *)((i & ~(v11 - 1)) + 0x10) ^ i & ~(v11 - 1)) - 192LL * v9 - 320;
    goto LABEL_11;
  }
LABEL_2:
  RtlpHpHeapCompact((char *)a1, a2, a3, a4);
  return 0LL;
}
