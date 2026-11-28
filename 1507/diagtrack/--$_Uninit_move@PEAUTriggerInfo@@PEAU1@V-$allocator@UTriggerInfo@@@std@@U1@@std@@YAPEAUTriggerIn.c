/*
 * XREFs of ??$_Uninit_move@PEAUTriggerInfo@@PEAU1@V?$allocator@UTriggerInfo@@@std@@U1@@std@@YAPEAUTriggerInfo@@PEAU1@00AEAU?$_Wrap_alloc@V?$allocator@UTriggerInfo@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x18001B858
 * Callers:
 *     ?_Reallocate@?$vector@UTriggerInfo@@V?$allocator@UTriggerInfo@@@std@@@std@@IEAAX_K@Z @ 0x180018988 (-_Reallocate@-$vector@UTriggerInfo@@V-$allocator@UTriggerInfo@@@std@@@std@@IEAAX_K@Z.c)
 * Callees:
 *     <none>
 */

_OWORD *__fastcall std::_Uninit_move<TriggerInfo *,TriggerInfo *,std::allocator<TriggerInfo>,TriggerInfo>(
        _OWORD *a1,
        _OWORD *a2,
        _OWORD *a3)
{
  _OWORD *v3; // r9
  _OWORD *v4; // rcx
  _OWORD *v5; // rax
  __int64 v6; // r10

  v3 = a1;
  try
  {
    if ( a1 != a2 )
    {
      do
      {
        if ( a3 )
        {
          v4 = a3;
          v5 = v3;
          v6 = 4LL;
          do
          {
            *v4 = *v5;
            v4[1] = v5[1];
            v4[2] = v5[2];
            v4[3] = v5[3];
            v4[4] = v5[4];
            v4[5] = v5[5];
            v4[6] = v5[6];
            v4 += 8;
            *(v4 - 1) = v5[7];
            v5 += 8;
            --v6;
          }
          while ( v6 );
          *v4 = *v5;
          v4[1] = v5[1];
          *((_QWORD *)v4 + 4) = *((_QWORD *)v5 + 4);
        }
        a3 = (_OWORD *)((char *)a3 + 552);
        v3 = (_OWORD *)((char *)v3 + 552);
      }
      while ( v3 != a2 );
    }
  }
  catch ( ... )
  {
    throw;
  }
  return a3;
}
