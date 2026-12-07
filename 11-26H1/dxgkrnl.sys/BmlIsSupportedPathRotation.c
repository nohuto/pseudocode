/*
 * XREFs of ?BmlIsSupportedPathRotation@@YA_NW4_D3DKMDT_VIDPN_PRESENT_PATH_ROTATION@@U_D3DKMDT_VIDPN_PRESENT_PATH_ROTATION_SUPPORT@@@Z
 * Callers:
 *     ??ROBTAIN_MODES_ON_SOURCE@@QEBAJPEAPEAU_D3DKMT_DISPLAYMODE@@PEAI01@Z
 *     ??ROBTAIN_PREFERRED_MODES_ON_PATH@@QEBAJPEAPEAU_D3DKMT_DISPLAYMODE@@PEAI@Z
 *     BmlPinPathContentRotation
 * Callees:
 *     ?D3DKMDT_VPPR_GET_CONTENT_ROTATION@@YA?AW4_D3DKMDT_VIDPN_PRESENT_PATH_ROTATION@@W41@@Z
 */

char __fastcall BmlIsSupportedPathRotation(unsigned int a1, struct _D3DKMDT_VIDPN_PRESENT_PATH_ROTATION_SUPPORT a2)
{
  int v2; // eax
  unsigned int v3; // r10d
  __int64 v4; // r11
  char v5; // r8
  int v6; // eax
  int v7; // eax
  int v8; // eax
  bool v9; // zf
  int v10; // ecx
  int v11; // ecx
  unsigned int v12; // r10d
  int v14; // ecx
  int v15; // ecx

  v2 = D3DKMDT_VPPR_GET_CONTENT_ROTATION(a1);
  v5 = 1;
  v6 = v2 - 1;
  if ( v6 )
  {
    v7 = v6 - 1;
    if ( v7 )
    {
      v8 = v7 - 1;
      if ( v8 )
      {
        if ( v8 != 1 )
        {
          WdLogSingleEntry1(1LL, v4);
          WdLogGlobalForLineNumber = 1573;
          return 0;
        }
        v9 = (v3 & 8) == 0;
      }
      else
      {
        v9 = (v3 & 4) == 0;
      }
    }
    else
    {
      v9 = (v3 & 2) == 0;
    }
  }
  else
  {
    v9 = (v3 & 1) == 0;
  }
  if ( v9 )
  {
    return 0;
  }
  v10 = (unsigned int)(v4 - 1) > 0xF ? v4 : ((int)v4 - 1) / 4 + 1;
  v11 = v10 - 1;
  if ( v11 )
  {
    v14 = v11 - 1;
    if ( v14 )
    {
      v15 = v14 - 1;
      if ( v15 )
      {
        if ( v15 != 1 )
        {
          WdLogSingleEntry1(1LL, v4);
          WdLogGlobalForLineNumber = 1597;
          return 0;
        }
        v12 = v3 >> 7;
      }
      else
      {
        v12 = v3 >> 6;
      }
    }
    else
    {
      v12 = v3 >> 5;
    }
  }
  else
  {
    v12 = v3 >> 4;
  }
  if ( (v12 & 1) == 0 )
  {
    return 0;
  }
  return v5;
}
