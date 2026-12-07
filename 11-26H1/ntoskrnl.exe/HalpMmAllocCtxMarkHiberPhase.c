/*
 * XREFs of HalpMmAllocCtxMarkHiberPhase
 * Callers:
 *     HaliLocateHiberRanges
 * Callees:
 *     PoSetHiberRange
 *     RtlAreBitsClear
 */

void HalpMmAllocCtxMarkHiberPhase()
{
  __int64 i; // rbx
  unsigned __int64 v1; // rdi
  ULONG v2; // r14d
  char *v3; // rbp
  __int64 v4; // rsi

  for ( i = HalpNPPoolAllocCtx; (__int64 *)i != &HalpNPPoolAllocCtx; i = *(_QWORD *)i )
  {
    v1 = *(unsigned int *)(i + 32);
    v2 = 0;
    v3 = *(char **)(i + 16);
    if ( (_DWORD)v1 )
    {
      do
      {
        v4 = v1;
        if ( v1 > 0x100 )
        {
          v4 = 256LL;
        }
        if ( !RtlAreBitsClear((PRTL_BITMAP)(i + 32), v2, v4) )
        {
          PoSetHiberRange(0LL, 0x10000u, v3, 16 * v4, 'MlaH');
        }
        v2 += v4;
        v3 += 16 * v4;
        v1 -= v4;
      }
      while ( v1 );
    }
  }
}
