/*
 * XREFs of ?_Tidy@?$deque@UpositioningOperationInfo@@V?$allocator@UpositioningOperationInfo@@@std@@@std@@AEAAXXZ
 * Callers:
 *     ??1?$deque@UpositioningOperationInfo@@V?$allocator@UpositioningOperationInfo@@@std@@@std@@QEAA@XZ
 * Callees:
 *     ??1positioningOperationInfo@@QEAA@XZ
 *     ?_Reset_map@?$deque@UpositioningOperationInfo@@V?$allocator@UpositioningOperationInfo@@@std@@@std@@AEAAXXZ
 */

void __fastcall std::deque<positioningOperationInfo>::_Tidy(_QWORD *a1)
{
  __int64 v2; // rcx

  while ( 1 )
  {
    v2 = a1[4];
    if ( !v2 )
    {
      break;
    }
    positioningOperationInfo::~positioningOperationInfo(*(positioningOperationInfo **)(a1[1]
                                                                                     + 8
                                                                                     * ((a1[2] - 1LL) & (v2 - 1 + a1[3]))));
    if ( a1[4]-- == 1LL )
    {
      a1[3] = 0LL;
    }
  }
  if ( a1[1] )
  {
    std::deque<positioningOperationInfo>::_Reset_map((__int64)a1);
  }
}
