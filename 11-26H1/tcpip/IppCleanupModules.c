/*
 * XREFs of IppCleanupModules @ 0x140261A5C
 * Callers:
 *     IppCleanupProtocolManager @ 0x1401876A0 (IppCleanupProtocolManager.c)
 *     NlCleanup @ 0x140261C24 (NlCleanup.c)
 * Callees:
 *     WPP_SF_s @ 0x140186F50 (WPP_SF_s_ea_140186F50.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 */

void __fastcall IppCleanupModules(__int64 a1, int a2, int a3, __int64 a4)
{
  __int64 i; // rdi
  void (__fastcall *v8)(__int64); // rax

  for ( i = (unsigned int)(a2 - 1); (int)i >= 0; i = (unsigned int)(i - 1) )
  {
    if ( (a3 & *(_DWORD *)(a1 + 48 * i)) != 0 )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
      {
        WPP_SF_s(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0x10u,
          (__int64)&WPP_56306e4cb1db3961784a909c92b75388_Traceguids,
          *(const char **)(a1 + 48 * i + 8));
      }
      v8 = *(void (__fastcall **)(__int64))(a1 + 48 * i + 40);
      if ( v8 )
        v8(a4);
    }
  }
}
