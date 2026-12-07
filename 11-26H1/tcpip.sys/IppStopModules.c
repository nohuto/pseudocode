/*
 * XREFs of IppStopModules
 * Callers:
 *     IppStopProtocolManager
 *     NlCleanup
 * Callees:
 *     _guard_dispatch_icall
 *     WPP_SF_s
 *     WPP_SF_sd
 */

__int64 __fastcall IppStopModules(__int64 a1, int a2, int a3, __int64 a4)
{
  int v4; // ebp
  __int64 i; // rdi
  __int64 (__fastcall *v9)(__int64); // rax
  int v10; // eax
  __int64 v12; // [rsp+20h] [rbp-48h]

  v4 = 0;
  for ( i = (unsigned int)(a2 - 1); (int)i >= 0; i = (unsigned int)(i - 1) )
  {
    if ( (a3 & *(_DWORD *)(a1 + 48 * i)) != 0 )
    {
      v9 = *(__int64 (__fastcall **)(__int64))(a1 + 48 * i + 24);
      if ( !v9 || (v10 = v9(a4), v10 == 259) )
      {
        if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          && WPP_GLOBAL_Control->Level >= 4u
          && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0 )
        {
          WPP_SF_s(
            WPP_GLOBAL_Control->Logger,
            0xCu,
            (__int64)&WPP_56306e4cb1db3961784a909c92b75388_Traceguids,
            *(const char **)(a1 + 48 * i + 8));
        }
        ++v4;
      }
      else if ( v10 < 0 )
      {
        if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          && WPP_GLOBAL_Control->Level >= 3u
          && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0 )
        {
          LODWORD(v12) = v10;
          WPP_SF_sd(
            WPP_GLOBAL_Control->Logger,
            0xEu,
            (__int64)&WPP_56306e4cb1db3961784a909c92b75388_Traceguids,
            *(const char **)(a1 + 48 * i + 8),
            v12);
        }
      }
      else if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
             && WPP_GLOBAL_Control->Level >= 4u
             && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0 )
      {
        WPP_SF_s(
          WPP_GLOBAL_Control->Logger,
          0xDu,
          (__int64)&WPP_56306e4cb1db3961784a909c92b75388_Traceguids,
          *(const char **)(a1 + 48 * i + 8));
      }
    }
  }
  return v4 != 0 ? 0x103 : 0;
}
