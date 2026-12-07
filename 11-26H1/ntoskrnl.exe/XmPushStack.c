/*
 * XREFs of XmPushStack
 * Callers:
 *     XmCallOp
 *     XmEnterOp
 *     XmIntOp
 *     XmPushaOp
 *     XmPushOp
 * Callees:
 *     longjmp
 *     x86BiosTranslateAddress
 *     XmStoreResult
 */

_WORD *__fastcall XmPushStack(__int64 a1, int a2)
{
  unsigned int v3; // edx

  v3 = ~*(_DWORD *)(a1 + 120) + *(_DWORD *)(a1 + 40);
  if ( v3 > (unsigned int)*(unsigned __int16 *)(a1 + 72) - *(_DWORD *)(a1 + 120) )
  {
    longjmp((_JBTYPE *)(a1 + 160), 15);
  }
  *(_DWORD *)(a1 + 40) = v3;
  *(_QWORD *)(a1 + 88) = x86BiosTranslateAddress(*(_WORD *)(a1 + 60), v3);
  return XmStoreResult(a1, a2);
}
