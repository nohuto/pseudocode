/*
 * XREFs of DpiFdoInitializeDP
 * Callers:
 *     DpiFdoStartAdapter
 * Callees:
 *     DpiFdoCleanupDP
 *     DpiQueryMiniportInterface
 *     memset
 */

__int64 __fastcall DpiFdoInitializeDP(__int64 a1)
{
  _QWORD *v1; // rbx
  __int64 v2; // rdi
  int MiniportInterface; // eax
  int v5; // [rsp+20h] [rbp-38h]

  v1 = *(_QWORD **)(a1 + 64);
  LODWORD(v2) = 0;
  if ( !*((_WORD *)v1 + 2832) )
  {
    MiniportInterface = DpiQueryMiniportInterface(
                          a1,
                          (__int64)&GUID_DXGK_DP_INTERFACE,
                          72,
                          1,
                          v5,
                          (unsigned __int64)(v1 + 708));
    v2 = MiniportInterface;
    if ( MiniportInterface < 0 )
    {
      memset(v1 + 708, 0, 0x48uLL);
      WdLogSingleEntry1(4LL, v2);
      WdLogGlobalForLineNumber = 14254;
    }
    else if ( *((_WORD *)v1 + 2832) != 72 || !v1[712] || !v1[713] || !v1[714] || !v1[715] || !v1[716] )
    {
      DpiFdoCleanupDP(v1);
      LODWORD(v2) = -1073741823;
      WdLogSingleEntry1(2LL, -1073741823LL);
      WdLogGlobalForLineNumber = 14246;
    }
  }
  return (unsigned int)v2;
}
