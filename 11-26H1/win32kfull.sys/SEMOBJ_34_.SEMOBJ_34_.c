/*
 * XREFs of ??0?$SEMOBJ@$0CC@@@QEAA@PEAVEWNDOBJ@@@Z
 * Callers:
 *     ?vForceClientRgnUpdate@@YAXXZ
 *     ?vUpdateClientRgnOnSpriteOverlap@@YAXPEAVEWNDOBJ@@AEAVRGNOBJ@@@Z
 *     GreClientRgnUpdated
 *     GreDeleteWnd
 *     GreSetClientRgn
 * Callees:
 *     ??$GrepAcquireLockValidate@$0CC@@@YAXXZ
 */

__int64 *__fastcall SEMOBJ<34>::SEMOBJ<34>(__int64 *a1, __int64 a2)
{
  __int64 v3; // rcx

  v3 = *(_QWORD *)(a2 + 200);
  *a1 = v3;
  GreAcquireSemaphoreInternal(v3);
  GrepAcquireLockValidate<34>();
  return a1;
}
