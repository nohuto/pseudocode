/*
 * XREFs of ?_SetViewColor@CDisplayData@@AEAAJHK@Z @ 0x1800D0B6C
 * Callers:
 *     ?SetViewColor@CDisplayData@@UEAAJHK@Z @ 0x1800CC5E0 (-SetViewColor@CDisplayData@@UEAAJHK@Z.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?_GetSourceModeInfo@CDisplayData@@AEAAPEAUDISPLAYCONFIG_MODE_INFO@@HH@Z @ 0x1800CF5C4 (-_GetSourceModeInfo@CDisplayData@@AEAAPEAUDISPLAYCONFIG_MODE_INFO@@HH@Z.c)
 *     ?_InvalidateTargetModes@CDisplayData@@AEAAXPEAUDISPLAYCONFIG_PATH_INFO@@HI_N@Z @ 0x1800CFE60 (-_InvalidateTargetModes@CDisplayData@@AEAAXPEAUDISPLAYCONFIG_PATH_INFO@@HI_N@Z.c)
 *     ?_ViewDataFromViewIndex@CDisplayData@@AEAAPEAU_ViewData@@H_N@Z @ 0x1800D13C4 (-_ViewDataFromViewIndex@CDisplayData@@AEAAPEAU_ViewData@@H_N@Z.c)
 *     ?BppToPixelFmt@@YA?AW4DISPLAYCONFIG_PIXELFORMAT@@K@Z @ 0x1800D1C7C (-BppToPixelFmt@@YA-AW4DISPLAYCONFIG_PIXELFORMAT@@K@Z.c)
 *     DPA_GetPtr @ 0x1801FF050 (DPA_GetPtr.c)
 */

__int64 __fastcall CDisplayData::_SetViewColor(CDisplayData *this, int a2, unsigned int a3)
{
  int v3; // ebx
  PVOID Ptr; // rax
  struct _ViewData *v7; // rax
  int v8; // edi
  struct _ViewData *v9; // rbp
  int *v10; // r11
  __int64 v11; // r11
  enum DISPLAYCONFIG_PIXELFORMAT v12; // eax
  __int64 v13; // rdx
  int *v14; // r11

  v3 = 0;
  if ( *((_BYTE *)this + 18) )
  {
    Ptr = g_pfn_DPA_GetPtr(*((HDPA *)this + 19), a2);
    v3 = (*(__int64 (__fastcall **)(PVOID, _QWORD, _QWORD, _QWORD))(*(_QWORD *)Ptr + 168LL))(Ptr, 0LL, a3, 0LL);
  }
  else
  {
    v7 = CDisplayData::_ViewDataFromViewIndex(this, a2, a3);
    v8 = 0;
    v9 = v7;
    if ( *((int *)v7 + 1) <= 0 )
    {
LABEL_10:
      *((_BYTE *)this + 20) = 0;
      return (unsigned int)v3;
    }
    v10 = (int *)((char *)v7 + 12);
    do
    {
      if ( CDisplayData::_GetSourceModeInfo(this, *v10, 0) )
      {
        v12 = BppToPixelFmt(a3);
        *(_DWORD *)(v13 + 24) = v12;
        CDisplayData::_InvalidateTargetModes(
          (CDisplayData *)(9LL * *v14),
          *((struct DISPLAYCONFIG_PATH_INFO **)this + 7),
          *((_DWORD *)this + 6),
          *(unsigned __int16 *)(*((_QWORD *)this + 7) + 72LL * *v14 + 14),
          0);
      }
      else
      {
        v3 = -2147467259;
      }
      ++v8;
      v10 = (int *)(v11 + 4);
    }
    while ( v8 < *((_DWORD *)v9 + 1) );
  }
  if ( v3 >= 0 )
    goto LABEL_10;
  return (unsigned int)v3;
}
