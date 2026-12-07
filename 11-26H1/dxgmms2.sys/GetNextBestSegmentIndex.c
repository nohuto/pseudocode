/*
 * XREFs of GetNextBestSegmentIndex
 * Callers:
 *     ReserveResourcesForOneAllocation
 * Callees:
 *     <none>
 */

int __fastcall GetNextBestSegmentIndex(unsigned int a1, unsigned int *a2, unsigned int a3)
{
  unsigned int v3; // r9d
  char i; // cl
  int result; // eax

  v3 = *a2;
  if ( *a2 >= 5 )
  {
LABEL_8:
    _BitScanForward((unsigned int *)&result, a3);
  }
  else
  {
    for ( i = 6 * v3; ((a1 >> i) & 0x1F) == 0 || !_bittest((const int *)&a3, ((a1 >> i) & 0x1F) - 1); i += 6 )
    {
      *a2 = ++v3;
      if ( v3 >= 5 )
      {
        goto LABEL_8;
      }
    }
    return ((a1 >> i) & 0x1F) - 1;
  }
  return result;
}
