/*
 * XREFs of RtlpHpCustomVaCallbacksEncodedComparison
 * Callers:
 *     RtlpHpCustomVaCallbacksRegistrarRegister
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall RtlpHpCustomVaCallbacksEncodedComparison(_QWORD *a1, unsigned __int64 a2)
{
  unsigned __int64 v2; // r9

  v2 = (unsigned __int64)(a1 + 2);
  return (RtlpHpHeapGlobals ^ *(_QWORD *)v2 ^ v2) == (a2 ^ RtlpHpHeapGlobals ^ *(_QWORD *)a2)
      && (RtlpHpHeapGlobals ^ a1[3] ^ v2) == (a2 ^ RtlpHpHeapGlobals ^ *(_QWORD *)(a2 + 8))
      && (RtlpHpHeapGlobals ^ a1[4] ^ v2) == (a2 ^ RtlpHpHeapGlobals ^ *(_QWORD *)(a2 + 16))
      && (RtlpHpHeapGlobals ^ a1[5] ^ v2) == (a2 ^ RtlpHpHeapGlobals ^ *(_QWORD *)(a2 + 24));
}
