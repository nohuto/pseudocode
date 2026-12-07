/*
 * XREFs of RtlpHpSegContextCleanup
 * Callers:
 *     RtlpHpHeapDestroy
 * Callees:
 *     RtlpHpSegSegmentFree
 */

void __fastcall RtlpHpSegContextCleanup(__int64 a1)
{
  _QWORD *v2; // rbx
  _QWORD *v3; // rdx
  _QWORD *v4; // rax

  v2 = (_QWORD *)(a1 + 72);
  while ( (_QWORD *)*v2 != v2 )
  {
    v3 = *(_QWORD **)(a1 + 80);
    if ( (_QWORD *)*v3 != v2 || (v4 = (_QWORD *)v3[1], (_QWORD *)*v4 != v3) )
    {
      __fastfail(3u);
    }
    *(_QWORD *)(a1 + 80) = v4;
    *v4 = v2;
    RtlpHpSegSegmentFree(a1, (unsigned __int64)v3, 0x7FFFFFFFu, 1);
  }
}
