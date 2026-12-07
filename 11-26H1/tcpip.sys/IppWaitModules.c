/*
 * XREFs of IppWaitModules
 * Callers:
 *     IppWaitProtocolManager
 *     NlCleanup
 * Callees:
 *     _guard_dispatch_icall
 *     WPP_SF_s
 */

__int64 __fastcall IppWaitModules(__int64 a1, int a2, int a3, __int64 a4)
{
  __int64 i; // rdi

  for ( i = (unsigned int)(a2 - 1); (int)i >= 0; i = (unsigned int)(i - 1) )
  {
    if ( (a3 & *(_DWORD *)(a1 + 48 * i)) != 0 && *(_QWORD *)(a1 + 48 * i + 32) )
    {
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && WPP_GLOBAL_Control->Level >= 4u
        && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0 )
      {
        WPP_SF_s(
          WPP_GLOBAL_Control->Logger,
          0xFu,
          (__int64)&WPP_56306e4cb1db3961784a909c92b75388_Traceguids,
          *(const char **)(a1 + 48 * i + 8));
      }
      (*(void (__fastcall **)(__int64))(a1 + 48 * i + 32))(a4);
    }
  }
  return 0LL;
}
