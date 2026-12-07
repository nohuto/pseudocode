/*
 * XREFs of MiReassignProcessorsToMemoryOnlyNodes
 * Callers:
 *     MiComputeMemoryNodeProcessorAssignments
 * Callees:
 *     MiFindProcessorsForMemoryOnlyNode
 */

__int64 MiReassignProcessorsToMemoryOnlyNodes()
{
  __int64 result; // rax
  unsigned int i; // ebx
  unsigned int v2; // ecx

  result = (unsigned __int16)KeNumberNodes;
  byte_140E2DA48 = 1;
  for ( i = 0; i < (unsigned __int16)KeNumberNodes; ++i )
  {
    v2 = 0;
    while ( !*(_WORD *)(*(_QWORD *)(384LL * i + qword_140E2DA78 + 376) + 2LL * v2 + 18) )
    {
      if ( (int)++v2 >= 3 )
      {
        if ( v2 == 3 && !(unsigned int)MiFindProcessorsForMemoryOnlyNode(i, 0) )
        {
          if ( (unsigned int)MiFindProcessorsForMemoryOnlyNode(i, 1u) )
          {
            if ( (unsigned __int8)byte_140E2DA48 < 2u )
            {
              byte_140E2DA48 = 2;
            }
          }
          else
          {
            MiFindProcessorsForMemoryOnlyNode(i, 2u);
            byte_140E2DA48 = 3;
          }
        }
        break;
      }
    }
    result = (unsigned __int16)KeNumberNodes;
  }
  return result;
}
