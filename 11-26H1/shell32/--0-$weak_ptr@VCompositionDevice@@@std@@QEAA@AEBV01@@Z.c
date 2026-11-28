/*
 * XREFs of ??0?$weak_ptr@VCompositionDevice@@@std@@QEAA@AEBV01@@Z @ 0x180512498
 * Callers:
 *     ??$_Emplace_reallocate@AEBV?$weak_ptr@VCompositionDevice@@@std@@@?$vector@V?$weak_ptr@VCompositionDevice@@@std@@V?$allocator@V?$weak_ptr@VCompositionDevice@@@std@@@2@@std@@AEAAPEAV?$weak_ptr@VCompositionDevice@@@1@QEAV21@AEBV21@@Z @ 0x180512188 (--$_Emplace_reallocate@AEBV-$weak_ptr@VCompositionDevice@@@std@@@-$vector@V-$weak_ptr@VCompositi.c)
 *     ?_RemoveInvalidDevices@Composition@@IEAAXXZ @ 0x180512BA8 (-_RemoveInvalidDevices@Composition@@IEAAXXZ.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall std::weak_ptr<CompositionDevice>::weak_ptr<CompositionDevice>(_QWORD *a1, _QWORD *a2)
{
  __int64 v2; // rax

  *a1 = 0LL;
  a1[1] = 0LL;
  if ( a2[1] )
  {
    *a1 = *a2;
    v2 = a2[1];
    a1[1] = v2;
    _InterlockedIncrement((volatile signed __int32 *)(v2 + 12));
  }
  return a1;
}
