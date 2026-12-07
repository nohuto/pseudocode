/*
 * XREFs of WfpDoRioAppIdProcessing
 * Callers:
 *     WfpProcessOutTransportStackIndication
 * Callees:
 *     WfpTagAppIdToNblForRio
 */

__int64 __fastcall WfpDoRioAppIdProcessing(__int64 a1, __int64 a2, __int16 a3, __int64 a4)
{
  __int64 result; // rax
  unsigned __int16 v7; // cx

  if ( a1 )
  {
    if ( a2 )
    {
      result = *(unsigned int *)(a1 + 52);
      if ( (result & 0x200000) != 0 )
      {
        result = *(unsigned int *)(a2 + 52);
        if ( (result & 0x400000) == 0 )
        {
          v7 = 16;
          if ( a3 != 2 )
          {
            v7 = 18;
          }
          result = WfpTagAppIdToNblForRio(v7, a1, a4);
          _InterlockedOr((volatile signed __int32 *)(a2 + 52), 0x400000u);
          _InterlockedAnd((volatile signed __int32 *)(a1 + 52), 0xFFDFFFFF);
        }
      }
    }
  }
  return result;
}
