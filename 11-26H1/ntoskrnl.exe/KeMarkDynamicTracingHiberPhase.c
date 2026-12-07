/*
 * XREFs of KeMarkDynamicTracingHiberPhase
 * Callers:
 *     PopMarkComponentsBootPhase
 * Callees:
 *     KiTpCompletionContextSize
 *     PoSetHiberRange
 */

void KeMarkDynamicTracingHiberPhase()
{
  __int64 v0; // rbx
  unsigned int v1; // esi
  _QWORD *i; // rdi
  void *v3; // r8
  unsigned __int64 v4; // r9
  __int64 v5; // rdx
  __int64 v6; // rax
  unsigned __int64 v7; // rcx

  if ( KiTpHashTable )
  {
    PoSetHiberRange(0LL, 0x10000u, KiTpHashTable, 0x20000uLL, 'prtF');
    v0 = 0LL;
    v1 = KiTpCompletionContextSize() + 52;
    do
    {
      for ( i = (_QWORD *)*((_QWORD *)KiTpHashTable + v0); i; i = (_QWORD *)*i )
      {
        PoSetHiberRange(0LL, 0x10000u, i, v1, 'prtF');
      }
      ++v0;
    }
    while ( v0 != 0x4000 );
    v3 = 0LL;
    v4 = 0LL;
    v5 = 0LL;
    if ( (_DWORD)KeNumberProcessors_0 )
    {
      do
      {
        v6 = KiProcessorBlock[v5];
        v7 = *(_QWORD *)(v6 + 152);
        if ( v7 )
        {
          if ( !v3 || v7 < (unsigned __int64)v3 )
          {
            v3 = *(void **)(v6 + 152);
          }
          if ( !v4 || v7 > v4 )
          {
            v4 = *(_QWORD *)(v6 + 152);
          }
        }
        v5 = (unsigned int)(v5 + 1);
      }
      while ( (unsigned int)v5 < (unsigned int)KeNumberProcessors_0 );
      if ( v3 )
      {
        if ( v4 )
        {
          PoSetHiberRange(0LL, 0x10000u, v3, v4 - (_QWORD)v3 + 8200, 'prtF');
        }
      }
    }
  }
}
