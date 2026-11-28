/*
 * XREFs of IppFillPathBandwidthInformation @ 0x1C00ACCDC
 * Callers:
 *     IppFillPathInformation @ 0x1C00ACB34 (IppFillPathInformation.c)
 * Callees:
 *     WPP_SF_IIID @ 0x1C015DDE0 (WPP_SF_IIID.c)
 */

void __fastcall IppFillPathBandwidthInformation(__int64 a1, unsigned __int64 a2, __int64 a3)
{
  unsigned __int64 v3; // rax

  if ( a1 )
  {
    *(_BYTE *)a3 = 1;
    *(_QWORD *)(a3 + 8) = a2;
    if ( !*(_BYTE *)(a1 + 32) || *(_QWORD *)(a1 + 8) )
    {
      v3 = a2;
      if ( *(_QWORD *)(a1 + 8) < a2 )
        v3 = *(_QWORD *)(a1 + 8);
      *(_QWORD *)(a3 + 8) = v3;
      *(_QWORD *)(a3 + 16) = *(_QWORD *)(a1 + 16);
      *(_BYTE *)(a3 + 1) = *(_BYTE *)(a1 + 24);
    }
    else
    {
      *(_QWORD *)(a3 + 16) = 0LL;
      *(_BYTE *)(a3 + 1) = 1;
    }
    if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
    {
      WPP_SF_IIID(*((_QWORD *)WPP_GLOBAL_Control + 3));
    }
  }
  else
  {
    *(_WORD *)a3 = 0;
    *(_QWORD *)(a3 + 8) = 0LL;
    *(_QWORD *)(a3 + 16) = 0LL;
  }
}
