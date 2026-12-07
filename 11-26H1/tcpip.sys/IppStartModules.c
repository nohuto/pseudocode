/*
 * XREFs of IppStartModules
 * Callers:
 *     IppStartProtocolManager
 * Callees:
 *     _guard_dispatch_icall
 *     WPP_SF_s
 *     WPP_SF_sd
 */

__int64 __fastcall IppStartModules(__int64 a1, unsigned int a2, _DWORD *a3, __int64 a4)
{
  int v4; // edi
  __int64 i; // rbx
  int v10; // [rsp+20h] [rbp-48h]

  v4 = 0;
  *a3 = 0;
  for ( i = 0LL; (unsigned int)i < a2; i = (unsigned int)(i + 1) )
  {
    v4 = (*(__int64 (__fastcall **)(__int64))(a1 + 48 * i + 16))(a4);
    if ( v4 < 0 )
    {
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && WPP_GLOBAL_Control->Level >= 3u
        && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0 )
      {
        v10 = v4;
        WPP_SF_sd(
          WPP_GLOBAL_Control->Logger,
          0xAu,
          (__int64)&WPP_56306e4cb1db3961784a909c92b75388_Traceguids,
          *(const char **)(a1 + 48 * i + 8),
          v10);
      }
      return (unsigned int)v4;
    }
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && WPP_GLOBAL_Control->Level >= 4u
      && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0 )
    {
      WPP_SF_s(
        WPP_GLOBAL_Control->Logger,
        0xBu,
        (__int64)&WPP_56306e4cb1db3961784a909c92b75388_Traceguids,
        *(const char **)(a1 + 48 * i + 8));
    }
  }
  return (unsigned int)v4;
}
