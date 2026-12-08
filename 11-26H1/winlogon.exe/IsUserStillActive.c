/*
 * XREFs of ?IsUserStillActive@@YAH_K@Z
 * Callers:
 *     UserPresenceWNFCallback
 * Callees:
 *     WPP_SF_d
 *     WPP_SF_I
 */

__int64 __fastcall IsUserStillActive(ULONGLONG a1)
{
  ULONGLONG TickCount64; // rax
  ULONGLONG v3; // rbx
  __int64 v4; // r8
  unsigned int LastError; // eax
  tagLASTINPUTINFO plii; // [rsp+38h] [rbp+10h] BYREF

  TickCount64 = GetTickCount64();
  plii.dwTime = 0;
  v3 = TickCount64;
  plii.cbSize = 8;
  if ( !GetLastInputInfo(&plii) )
  {
    if ( (int)GetLastError() > 0 )
    {
      LastError = (unsigned __int16)GetLastError() | 0xC0070000;
    }
    else
    {
      LastError = GetLastError();
    }
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 0x20) != 0
      && WPP_GLOBAL_Control->Level >= 2u )
    {
      WPP_SF_d(WPP_GLOBAL_Control->Logger, 0xD3u, (__int64)&WPP_b6df8d0552013343f960c47a91758575_Traceguids, LastError);
    }
    return 0LL;
  }
  if ( v3 - plii.dwTime >= a1 )
  {
    return 0LL;
  }
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x20) != 0
    && WPP_GLOBAL_Control->Level >= 5u )
  {
    WPP_SF_I(WPP_GLOBAL_Control->Logger, 0xD4u, v4, a1);
  }
  return 1LL;
}
