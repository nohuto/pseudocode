/*
 * XREFs of MiDeleteUltraMapHierarchy
 * Callers:
 *     MiGetUltraMapping
 * Callees:
 *     MiRewritePteWithLockBit
 */

void __fastcall MiDeleteUltraMapHierarchy(unsigned __int64 a1)
{
  unsigned __int64 v1; // rbx
  BOOL v2; // edi
  unsigned __int64 v3; // rcx

  v1 = a1;
  v2 = 0;
  v3 = (__int64)(a1 << 25) >> 16;
  if ( v3 >= 0xFFFFF68000000000uLL )
  {
    v2 = v3 <= 0xFFFFF6FFFFFFFFFFuLL;
  }
  while ( 1 )
  {
    if ( v2 )
    {
      MiRewritePteWithLockBit(0LL, 0, v1, *(unsigned __int64 *)&RtlpInterceptorRoutines);
    }
    else
    {
      *(_QWORD *)v1 = 0LL;
      v2 = 1;
    }
    if ( v1 >= qword_140E34FB8 && v1 <= qword_140E34FC0 )
    {
      break;
    }
    v1 = ((v1 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  }
}
