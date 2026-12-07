/*
 * XREFs of ??$_Uninitialized_copy@PEAUEffectInput@@PEAU1@V?$allocator@UEffectInput@@@std@@@std@@YAPEAUEffectInput@@PEAU1@00AEAV?$allocator@UEffectInput@@@0@@Z
 * Callers:
 *     ??$_Emplace_reallocate@$$T@?$vector@UEffectInput@@V?$allocator@UEffectInput@@@std@@@std@@AEAAPEAUEffectInput@@QEAU2@$$QEA$$T@Z
 *     ??$_Reallocate@$0A@@?$vector@UEffectInput@@V?$allocator@UEffectInput@@@std@@@std@@AEAAXAEA_K@Z
 * Callees:
 *     ??$destruct_range@UEffectInput@@@detail@@YAXPEAUEffectInput@@0@Z
 *     ??0EffectInput@@QEAA@AEBU0@@Z
 */

EffectInput *__fastcall std::_Uninitialized_copy<EffectInput *,EffectInput *,std::allocator<EffectInput>>(
        struct EffectInput *a1,
        const struct EffectInput *a2,
        EffectInput *a3)
{
  const struct EffectInput *i; // rdi

  for ( i = a1; i != a2; i = (const struct EffectInput *)((char *)i + 112) )
  {
    EffectInput::EffectInput(a3, i);
    a3 = (EffectInput *)((char *)a3 + 112);
  }
  detail::destruct_range<EffectInput>(a3, a3);
  return a3;
}
