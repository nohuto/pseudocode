/*
 * XREFs of ?_SetViewFrequency@CDisplayData@@AEAAJHK@Z @ 0x1800D0C5C
 * Callers:
 *     ?SetViewFrequency@CDisplayData@@UEAAJHK@Z @ 0x1800CC5F0 (-SetViewFrequency@CDisplayData@@UEAAJHK@Z.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?_GetPathInfo@CDisplayData@@AEAAPEAUDISPLAYCONFIG_PATH_INFO@@HH@Z @ 0x1800CF478 (-_GetPathInfo@CDisplayData@@AEAAPEAUDISPLAYCONFIG_PATH_INFO@@HH@Z.c)
 *     ?_ViewDataFromViewIndex@CDisplayData@@AEAAPEAU_ViewData@@H_N@Z @ 0x1800D13C4 (-_ViewDataFromViewIndex@CDisplayData@@AEAAPEAU_ViewData@@H_N@Z.c)
 *     DPA_GetPtr @ 0x1801FF050 (DPA_GetPtr.c)
 */

__int64 __fastcall CDisplayData::_SetViewFrequency(HDPA *this, int a2, BOOL a3)
{
  int v3; // ebx
  PVOID Ptr; // rax
  struct _ViewData *v7; // rax
  int v8; // edi
  int *v9; // r11
  struct DISPLAYCONFIG_PATH_INFO *PathInfo; // rax
  __int64 v11; // r11
  __int64 v12; // r10

  v3 = 0;
  if ( *((_BYTE *)this + 18) )
  {
    Ptr = g_pfn_DPA_GetPtr(this[19], a2);
    v3 = (*(__int64 (__fastcall **)(PVOID, BOOL))(*(_QWORD *)Ptr + 176LL))(Ptr, a3);
  }
  else
  {
    v7 = CDisplayData::_ViewDataFromViewIndex((CDisplayData *)this, a2, a3);
    v8 = 0;
    if ( *((int *)v7 + 1) <= 0 )
    {
LABEL_7:
      *((_BYTE *)this + 20) = 0;
      return (unsigned int)v3;
    }
    v9 = (int *)((char *)v7 + 12);
    do
    {
      PathInfo = CDisplayData::_GetPathInfo((CDisplayData *)this, *v9, 0);
      ++v8;
      v9 = (int *)(v11 + 4);
      PathInfo->targetInfo.refreshRate.Numerator = a3;
      PathInfo->targetInfo.refreshRate.Denominator = 1;
    }
    while ( v8 < *(_DWORD *)(v12 + 4) );
  }
  if ( v3 >= 0 )
    goto LABEL_7;
  return (unsigned int)v3;
}
