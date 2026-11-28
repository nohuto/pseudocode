/*
 * XREFs of PciGetBarRequirementCount @ 0x1400991B0
 * Callers:
 *     PciBuildRequirementsList @ 0x140098948 (PciBuildRequirementsList.c)
 * Callees:
 *     PciResizableBarGetInfoPtr @ 0x140015A68 (PciResizableBarGetInfoPtr.c)
 */

__int64 __fastcall PciGetBarRequirementCount(__int64 a1)
{
  unsigned int v1; // edi
  _WORD *InfoPtr; // rax
  unsigned int *v4; // rbx
  __int64 v5; // rsi

  v1 = 39;
  InfoPtr = (_WORD *)PciResizableBarGetInfoPtr(a1);
  if ( InfoPtr && *InfoPtr )
  {
    v4 = (unsigned int *)(InfoPtr + 2);
    v5 = 6LL;
    do
    {
      v1 += RtlNumberOfSetBitsUlongPtr(*v4++);
      --v5;
    }
    while ( v5 );
  }
  return v1;
}
