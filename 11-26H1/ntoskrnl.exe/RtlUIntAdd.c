/*
 * XREFs of RtlUIntAdd
 * Callers:
 *     sub_140A18530
 * Callees:
 *     <none>
 */

NTSTATUS __stdcall RtlUIntAdd(UINT uAugend, UINT uAddend, UINT *puResult)
{
  UINT v3; // eax

  v3 = -1;
  if ( uAugend + uAddend >= uAugend )
  {
    v3 = uAugend + uAddend;
  }
  *puResult = v3;
  return uAugend + uAddend < uAugend ? 0xC0000095 : 0;
}
