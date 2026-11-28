/*
 * XREFs of ?GetDPIAdjustedLogicalSize@@YAHPEAUHWND__@@HW4ALF_FLAGS@@@Z @ 0x180041D98
 * Callers:
 *     SHELL32_GetDPIAdjustedLogicalSize @ 0x180041E80 (SHELL32_GetDPIAdjustedLogicalSize.c)
 *     ?_CheckCurrentViewMenuItem@CDefView@@AEAAIPEAUHMENU__@@@Z @ 0x1800426EC (-_CheckCurrentViewMenuItem@CDefView@@AEAAIPEAUHMENU__@@@Z.c)
 *     ?_OnCommand@CDefView@@AEAA_J_K_J@Z @ 0x180182994 (-_OnCommand@CDefView@@AEAA_J_K_J@Z.c)
 *     ?SetViewModeAndIconSize@CDefView@@UEAAJW4FOLDERVIEWMODE@@H@Z @ 0x1803449D0 (-SetViewModeAndIconSize@CDefView@@UEAAJW4FOLDERVIEWMODE@@H@Z.c)
 * Callees:
 *     ?IsHighDPI@@YAHPEAUHWND__@@@Z @ 0x18004136C (-IsHighDPI@@YAHPEAUHWND__@@@Z.c)
 *     ?SHPhysicalToLogicalDPI@@YAXPEAUHWND__@@PEAH1@Z @ 0x1800C7E14 (-SHPhysicalToLogicalDPI@@YAXPEAUHWND__@@PEAH1@Z.c)
 *     ?SHLogicalToPhysicalDPI@@YAXPEAUHWND__@@PEAH1@Z @ 0x1800C82AC (-SHLogicalToPhysicalDPI@@YAXPEAUHWND__@@PEAH1@Z.c)
 *     _o_ceilf_0 @ 0x1802ABA78 (_o_ceilf_0.c)
 */

__int64 __fastcall GetDPIAdjustedLogicalSize(HWND a1, int a2, int a3)
{
  unsigned int v4; // ebx
  int v7; // ecx
  int v8; // esi
  int v9; // ebx
  int v10; // edi
  int v11; // edx
  int v12; // [rsp+58h] [rbp+10h] BYREF

  v4 = a2;
  if ( a2 > 96 && IsHighDPI(a1) )
  {
    v12 = 96;
    SHLogicalToPhysicalDPI(a1, &v12, 0LL);
    if ( v12 <= 192 )
    {
      v12 = 256;
      SHPhysicalToLogicalDPI(a1, &v12, 0LL);
      v7 = v4 - 96;
      v8 = v12 - 96;
      if ( a3 )
      {
        v9 = 160;
        v10 = MulDiv(v7, 160, v8);
        v11 = (int)o_ceilf_0(160.0 / (float)v8);
        if ( v10 < 160 - v11 )
        {
          v9 = v10;
          if ( v10 <= v11 )
            v9 = 0;
        }
      }
      else
      {
        v9 = MulDiv(v7, v8, 160);
      }
      return (unsigned int)(v9 + 96);
    }
  }
  return v4;
}
