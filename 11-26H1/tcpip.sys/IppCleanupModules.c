/*
 * XREFs of IppCleanupModules
 * Callers:
 *     IppCleanupProtocolManager
 *     NlCleanup
 * Callees:
 *     _guard_dispatch_icall
 *     WPP_SF_s
 */

void __fastcall IppCleanupModules(__int64 a1, int a2, int a3, __int64 a4)
{
  __int64 i; // rdi
  void (__fastcall *v8)(__int64); // rax

  for ( i = (unsigned int)(a2 - 1); (int)i >= 0; i = (unsigned int)(i - 1) )
  {
    if ( (a3 & *(_DWORD *)(a1 + 48 * i)) != 0 )
    {
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && WPP_GLOBAL_Control->Level >= 4u
        && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0 )
      {
        WPP_SF_s(
          WPP_GLOBAL_Control->Logger,
          0x10u,
          (__int64)&WPP_56306e4cb1db3961784a909c92b75388_Traceguids,
          *(const char **)(a1 + 48 * i + 8));
      }
      v8 = *(void (__fastcall **)(__int64))(a1 + 48 * i + 40);
      if ( v8 )
      {
        v8(a4);
      }
    }
  }
}
