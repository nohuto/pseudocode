/*
 * XREFs of KiConfigureSubNodeShareCounts
 * Callers:
 *     KiConfigureAllSchedulingInformation
 *     KiInitializeDynamicProcessorDpc
 * Callees:
 *     KiBuildShareCountListForSubNodeByAffinity
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 */

__int64 KiConfigureSubNodeShareCounts()
{
  __int64 result; // rax
  char v1; // r15
  char v2; // r14
  __int64 v3; // rdx
  _QWORD *v4; // rcx
  __int64 v5; // rax
  bool v6; // zf
  unsigned __int8 CurrentIrql; // di
  __int64 i; // rsi
  __int64 v9; // rbx
  __int64 v10; // r8
  __int64 v11; // rbp

  result = (unsigned int)KeNumberProcessors_0;
  v1 = 0;
  v2 = 0;
  v3 = 0LL;
  if ( (_DWORD)KeNumberProcessors_0 )
  {
    do
    {
      v4 = (_QWORD *)KiProcessorBlock[v3];
      v5 = v4[4580];
      if ( v5 != v4[25] )
      {
        v1 = 1;
      }
      v6 = v4[4583] == v5;
      result = (unsigned int)KeNumberProcessors_0;
      if ( !v6 )
      {
        v2 = 1;
      }
      v3 = (unsigned int)(v3 + 1);
    }
    while ( (unsigned int)v3 < (unsigned int)KeNumberProcessors_0 );
    if ( v1 || v2 )
    {
      CurrentIrql = KeGetCurrentIrql();
      if ( CurrentIrql != 2 )
      {
        __writecr8(2uLL);
      }
      if ( KiIrqlFlags )
      {
        LOBYTE(v3) = 2;
        KiRaiseIrqlProcessIrqlFlags(CurrentIrql, v3);
      }
      for ( i = 0LL; (unsigned int)i < (unsigned __int16)KiSubNodeCount; i = (unsigned int)(i + 1) )
      {
        v9 = *(_QWORD *)(KiSubNodes + 8 * i);
        if ( v9 )
        {
          v10 = *(_QWORD *)(v9 + 128);
          v11 = v10 & ~*(_QWORD *)(v9 + 16);
          if ( v1 )
          {
            *(_BYTE *)(v9 + 184) |= 2u;
            KiBuildShareCountListForSubNodeByAffinity((void *)(v9 + 512), *(_WORD *)(v9 + 136), v10, v11, 1);
          }
          if ( v2 )
          {
            *(_BYTE *)(v9 + 184) |= 4u;
            KiBuildShareCountListForSubNodeByAffinity(
              (void *)(v9 + 576),
              *(_WORD *)(v9 + 136),
              *(_QWORD *)(v9 + 128),
              v11,
              2);
          }
        }
      }
      if ( KiIrqlFlags )
      {
        KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
      }
      result = CurrentIrql;
      __writecr8(CurrentIrql);
    }
  }
  return result;
}
