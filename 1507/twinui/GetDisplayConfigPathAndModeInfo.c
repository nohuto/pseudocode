/*
 * XREFs of GetDisplayConfigPathAndModeInfo @ 0x18052EAC4
 * Callers:
 *     ?GetAvailableDisplayInformation@@YAJPEA_N000@Z @ 0x18052E87C (-GetAvailableDisplayInformation@@YAJPEA_N000@Z.c)
 * Callees:
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B8D4 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?CcdQueryDisplayConfig@@YAJIPEAIPEAUDISPLAYCONFIG_PATH_INFO@@0PEAUDISPLAYCONFIG_MODE_INFO@@PEAW4DISPLAYCONFIG_TOPOLOGY_ID@@@Z @ 0x1805485F8 (-CcdQueryDisplayConfig@@YAJIPEAIPEAUDISPLAYCONFIG_PATH_INFO@@0PEAUDISPLAYCONFIG_MODE_INFO@@PEAW4.c)
 */

__int64 __fastcall GetDisplayConfigPathAndModeInfo(
        unsigned int *a1,
        struct DISPLAYCONFIG_PATH_INFO **a2,
        _DWORD *a3,
        struct DISPLAYCONFIG_MODE_INFO **a4)
{
  struct DISPLAYCONFIG_PATH_INFO *v7; // rdi
  struct DISPLAYCONFIG_MODE_INFO *v9; // rsi
  LONG DisplayConfigBufferSizes; // eax
  signed int v11; // ebx
  size_t v12; // rax
  size_t v13; // rax
  struct DISPLAYCONFIG_MODE_INFO *v14; // rax
  unsigned int v15; // ecx
  int v17; // eax
  enum DISPLAYCONFIG_TOPOLOGY_ID *v18; // [rsp+28h] [rbp-30h]
  unsigned int v19; // [rsp+30h] [rbp-28h] BYREF
  unsigned int v20[9]; // [rsp+34h] [rbp-24h] BYREF

  v7 = 0LL;
  v9 = 0LL;
  DisplayConfigBufferSizes = GetDisplayConfigBufferSizes(0x11u, &v19, v20);
  v11 = DisplayConfigBufferSizes;
  if ( DisplayConfigBufferSizes > 0 )
    v11 = (unsigned __int16)DisplayConfigBufferSizes | 0x80070000;
  if ( v11 >= 0 )
  {
    v12 = 72LL * v19;
    if ( !is_mul_ok(v19, 0x48uLL) )
      v12 = -1LL;
    v7 = (struct DISPLAYCONFIG_PATH_INFO *)operator new[](v12, (const struct std::nothrow_t *)&std::nothrow);
    if ( !v7 )
      goto LABEL_10;
    v13 = (unsigned __int64)v20[0] << 6;
    if ( !is_mul_ok(v20[0], 0x40uLL) )
      v13 = -1LL;
    v14 = (struct DISPLAYCONFIG_MODE_INFO *)operator new[](v13, (const struct std::nothrow_t *)&std::nothrow);
    v9 = v14;
    if ( v14 )
    {
      v17 = CcdQueryDisplayConfig(v15, &v19, v7, v20, v14, v18);
      v11 = v17;
      if ( v17 > 0 )
        v11 = (unsigned __int16)v17 | 0x80070000;
      if ( v11 >= 0 )
      {
        *a1 = v19;
        *a3 = v20[0];
        *a2 = v7;
        *a4 = v9;
        return (unsigned int)v11;
      }
    }
    else
    {
LABEL_10:
      v11 = -2147024882;
    }
  }
  operator delete(v7);
  operator delete(v9);
  return (unsigned int)v11;
}
