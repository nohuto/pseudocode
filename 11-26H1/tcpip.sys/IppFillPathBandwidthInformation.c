/*
 * XREFs of IppFillPathBandwidthInformation
 * Callers:
 *     IppFillPathInformation
 * Callees:
 *     WPP_SF_IIID
 */

__int64 __fastcall IppFillPathBandwidthInformation(__int64 a1, unsigned __int64 a2, __int64 a3)
{
  unsigned __int64 v4; // rdx
  char v5; // r10
  __int64 result; // rax

  if ( a1 )
  {
    *(_BYTE *)a3 = 1;
    *(_QWORD *)(a3 + 8) = a2;
    if ( !*(_BYTE *)(a1 + 32) || *(_QWORD *)(a1 + 8) )
    {
      v4 = *(_QWORD *)(a1 + 8);
      if ( v4 < a2 )
      {
        *(_QWORD *)(a3 + 8) = v4;
      }
      *(_QWORD *)(a3 + 16) = *(_QWORD *)(a1 + 16);
      v5 = *(_BYTE *)(a1 + 24);
    }
    else
    {
      *(_QWORD *)(a3 + 16) = 0LL;
      v5 = 1;
    }
    *(_BYTE *)(a3 + 1) = v5;
    result = (__int64)&WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && WPP_GLOBAL_Control->Level >= 5u )
    {
      result = WPP_GLOBAL_Control->Flags[0];
      if ( (result & 0x40) != 0 )
      {
        return WPP_SF_IIID(WPP_GLOBAL_Control->Logger);
      }
    }
  }
  else
  {
    *(_WORD *)a3 = 0;
    *(_QWORD *)(a3 + 8) = 0LL;
    *(_QWORD *)(a3 + 16) = 0LL;
  }
  return result;
}
