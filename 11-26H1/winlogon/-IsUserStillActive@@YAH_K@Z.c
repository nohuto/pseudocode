/*
 * XREFs of ?IsUserStillActive@@YAH_K@Z @ 0x1400356F0
 * Callers:
 *     UserPresenceWNFCallback @ 0x14008F2F0 (UserPresenceWNFCallback.c)
 * Callees:
 *     WPP_SF_d @ 0x140029F68 (WPP_SF_d.c)
 *     WPP_SF_I @ 0x14008FAF0 (WPP_SF_I.c)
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
      LastError = (unsigned __int16)GetLastError() | 0xC0070000;
    else
      LastError = GetLastError();
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xD3u,
        (__int64)&WPP_b6df8d0552013343f960c47a91758575_Traceguids,
        LastError);
    }
    return 0LL;
  }
  if ( v3 - plii.dwTime >= a1 )
    return 0LL;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_I(*((_QWORD *)WPP_GLOBAL_Control + 2), 212LL, v4, a1);
  }
  return 1LL;
}
