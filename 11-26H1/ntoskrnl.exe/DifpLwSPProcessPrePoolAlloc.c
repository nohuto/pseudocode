/*
 * XREFs of DifpLwSPProcessPrePoolAlloc
 * Callers:
 *     DifpExAllocatePoolWithTagPriority_LwSP_Enter
 * Callees:
 *     VfRandomGetNumber
 */

ULONG __fastcall DifpLwSPProcessPrePoolAlloc(int a1, unsigned __int64 a2)
{
  ULONG result; // eax
  __int64 v4; // rcx
  unsigned int v5; // edi
  ULONG Number; // ebx

  result = DifpLwSPAllowedSPPages;
  if ( LwSPAllocatedSpecialPools < (unsigned __int64)DifpLwSPAllowedSPPages && a2 <= 0xFE0 )
  {
    if ( DifpPoolTagsSize && (v4 = 0LL, (unsigned int)DifpPoolTagsSize <= 0xA) )
    {
      while ( (unsigned int)v4 < DifpPoolTagsSize )
      {
        if ( *((_DWORD *)&DifpPoolTags + v4) == a1 )
        {
          goto LABEL_8;
        }
        v4 = (unsigned int)(v4 + 1);
      }
    }
    else
    {
LABEL_8:
      v5 = DifiPluginControlSparseness;
      if ( DifiPluginControlSparseness == 1
        || (Number = VfRandomGetNumber(1u, DifiPluginControlSparseness),
            result = VfRandomGetNumber(1u, v5),
            Number == result) )
      {
        DifpSpecialPoolEnabled = 1;
      }
    }
  }
  return result;
}
