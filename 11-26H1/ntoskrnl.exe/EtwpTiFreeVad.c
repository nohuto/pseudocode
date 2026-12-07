/*
 * XREFs of EtwpTiFreeVad
 * Callers:
 *     EtwpTiVadQueryEventWriteCallback
 * Callees:
 *     ExFreePoolWithTag
 */

void __fastcall EtwpTiFreeVad(__int64 a1)
{
  void *v1; // rcx

  v1 = *(void **)(a1 + 56);
  if ( v1 )
  {
    ExFreePoolWithTag(v1, 0);
  }
}
