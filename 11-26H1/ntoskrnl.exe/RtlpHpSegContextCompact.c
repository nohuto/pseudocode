/*
 * XREFs of RtlpHpSegContextCompact
 * Callers:
 *     RtlpHpHeapCompact
 * Callees:
 *     RtlpHpSegFreeRangeInsert
 *     RtlpHpSegFreeRangeRemove
 *     RtlpHpSegHeapRemoveSegment
 *     RtlpHpSegLockAcquire
 *     RtlpHpSegLockRelease
 *     RtlpHpSegPageRangeCoalesce
 *     RtlpHpSegSegmentFree
 */

_QWORD *__fastcall RtlpHpSegContextCompact(__int64 a1)
{
  bool v1; // zf
  _QWORD *v2; // rbx
  char v4; // al
  _QWORD *v5; // rdi
  unsigned __int64 i; // rbx
  __int64 v7; // rcx
  _QWORD *v8; // rdx
  _QWORD *v9; // rdx
  _QWORD *v10; // r9
  __int64 v11; // rdx
  _QWORD *result; // rax
  _QWORD *v13; // [rsp+20h] [rbp-18h] BYREF
  _QWORD **v14; // [rsp+28h] [rbp-10h]
  char v15; // [rsp+70h] [rbp+38h] BYREF

  v1 = *(_QWORD *)(a1 + 88) == 0LL;
  v2 = &v13;
  v14 = &v13;
  v13 = &v13;
  if ( !v1 )
  {
    v4 = RtlpHpSegLockAcquire(a1);
    v15 = v4;
    v5 = *(_QWORD **)(a1 + 72);
    if ( v5 != (_QWORD *)(a1 + 72) )
    {
      do
      {
        for ( i = (unsigned __int64)&v5[4 * *(unsigned __int8 *)(a1 + 10)];
              i < (unsigned __int64)(v5 + 1024);
              i += 32LL * *(unsigned __int8 *)(i + 31) )
        {
          if ( (*(_BYTE *)(i + 24) & 1) == 0 && *(_WORD *)(i + 28) != 0xFFFF )
          {
            RtlpHpSegFreeRangeRemove(a1, i);
            *(_BYTE *)(i + 24) |= 1u;
            v7 = 32LL * ((unsigned int)*(unsigned __int8 *)(i + 31) - 1);
            *(_BYTE *)((v7 | 0x18) + i) = *(_BYTE *)(v7 + i + 24) | 1;
            i = RtlpHpSegPageRangeCoalesce(a1, i, 1, (unsigned __int8 *)&v15);
            v8 = (_QWORD *)RtlpHpSegFreeRangeInsert(a1, i, 0);
            if ( v8 )
            {
              v5 = (_QWORD *)v5[1];
              RtlpHpSegHeapRemoveSegment(a1, v8);
              v10 = v14;
              if ( *v14 != &v13 )
              {
                __fastfail(3u);
              }
              v9[1] = v14;
              *v9 = &v13;
              *v10 = v9;
              v14 = (_QWORD **)v9;
              break;
            }
          }
        }
        v5 = (_QWORD *)*v5;
      }
      while ( v5 != (_QWORD *)(a1 + 72) );
      v4 = v15;
    }
    RtlpHpSegLockRelease(a1, v4);
    v2 = v13;
  }
  while ( 1 )
  {
    result = &v13;
    if ( v2 == &v13 )
    {
      break;
    }
    v11 = (__int64)v2;
    v2 = (_QWORD *)*v2;
    RtlpHpSegSegmentFree(a1, v11, 0x7FFFFFFFu, 1);
  }
  return result;
}
