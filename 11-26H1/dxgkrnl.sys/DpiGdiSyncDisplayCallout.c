/*
 * XREFs of DpiGdiSyncDisplayCallout
 * Callers:
 *     ?RequestSyncCallout@DXGDISPLAYCALLOUTQUEUE@@QEAAJPEAUDISPLAY_CALLOUT_ENTRY@@_K@Z
 *     DpiGdiHandleAsyncDisplayCallout
 * Callees:
 *     <none>
 */

__int64 __fastcall DpiGdiSyncDisplayCallout(__int64 a1, char a2, __int64 a3)
{
  unsigned int v3; // ebx
  int v4; // eax
  __int128 v6; // [rsp+30h] [rbp-28h] BYREF
  __int128 v7; // [rsp+40h] [rbp-18h]

  v6 = 0LL;
  v7 = 0LL;
  if ( dword_14016AEA0 == 2 )
  {
    HIBYTE(v7) = a2;
    LODWORD(v6) = 8;
    LOBYTE(a3) = 1;
    v4 = SMgrGdiCallout((__int64)&v6, a1, a3, 0LL, 0LL, 0LL);
    v3 = v4;
    if ( v4 >= 0 )
    {
      if ( SDWORD2(v7) < 0 )
      {
        v3 = DWORD2(v7);
        WdLogSingleEntry1(3LL, SDWORD2(v7));
        WdLogGlobalForLineNumber = 371;
      }
    }
    else
    {
      WdLogSingleEntry1(3LL, v4);
      WdLogGlobalForLineNumber = 361;
    }
  }
  else
  {
    v3 = -1073741661;
    WdLogSingleEntry1(3LL, -1073741661LL);
    WdLogGlobalForLineNumber = 343;
  }
  return v3;
}
