/*
 * XREFs of IppStopModules @ 0x140261AE8
 * Callers:
 *     IppStopProtocolManager @ 0x140187EF0 (IppStopProtocolManager.c)
 *     NlCleanup @ 0x140261C24 (NlCleanup.c)
 * Callees:
 *     WPP_SF_sd @ 0x140079E10 (WPP_SF_sd.c)
 *     WPP_SF_s @ 0x140186F50 (WPP_SF_s_ea_140186F50.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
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
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
        {
          WPP_SF_s(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            0xCu,
            (__int64)&WPP_56306e4cb1db3961784a909c92b75388_Traceguids,
            *(const char **)(a1 + 48 * i + 8));
        }
        ++v4;
      }
      else if ( v10 < 0 )
      {
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
        {
          LODWORD(v12) = v10;
          WPP_SF_sd(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            0xEu,
            (__int64)&WPP_56306e4cb1db3961784a909c92b75388_Traceguids,
            *(const char **)(a1 + 48 * i + 8),
            v12);
        }
      }
      else if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
             && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
             && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
      {
        WPP_SF_s(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0xDu,
          (__int64)&WPP_56306e4cb1db3961784a909c92b75388_Traceguids,
          *(const char **)(a1 + 48 * i + 8));
      }
    }
  }
  return v4 != 0 ? 0x103 : 0;
}
