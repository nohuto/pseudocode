/*
 * XREFs of RtlpHpLfhSubsegmentPrefetchRange
 * Callers:
 *     RtlpHpLfhSlotAllocateSlow
 *     RtlpHpLfhSubsegmentInitialize
 * Callees:
 *     <none>
 */

char __fastcall RtlpHpLfhSubsegmentPrefetchRange(__int64 a1, unsigned int a2, int a3, char a4)
{
  unsigned int v4; // eax
  _BYTE *v5; // rcx
  _BYTE *v6; // rdx

  v4 = (unsigned int)RtlpHpLfhPerfFlags >> 1;
  if ( (RtlpHpLfhPerfFlags & 2) != 0 && (a4 & 2) != 0 )
  {
    LOBYTE(v4) = a2;
    v5 = (_BYTE *)(a2 + a1);
    v6 = &v5[a3];
    while ( v5 < v6 )
    {
      LOBYTE(v4) = *v5;
      v5 += 4096;
    }
  }
  return v4;
}
