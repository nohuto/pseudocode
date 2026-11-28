/*
 * XREFs of ?GetViewFrequency@CDisplayData@@UEAAJHPEAKH@Z @ 0x1800CA390
 * Callers:
 *     <none>
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?_GetPathInfo@CDisplayData@@AEAAPEAUDISPLAYCONFIG_PATH_INFO@@HH@Z @ 0x1800CF478 (-_GetPathInfo@CDisplayData@@AEAAPEAUDISPLAYCONFIG_PATH_INFO@@HH@Z.c)
 *     ?_ViewDataFromViewIndex@CDisplayData@@AEAAPEAU_ViewData@@H_N@Z @ 0x1800D13C4 (-_ViewDataFromViewIndex@CDisplayData@@AEAAPEAU_ViewData@@H_N@Z.c)
 *     DPA_GetPtr @ 0x1801FF050 (DPA_GetPtr.c)
 */

__int64 __fastcall CDisplayData::GetViewFrequency(HDPA *this, int a2, unsigned int *a3, unsigned int a4)
{
  unsigned int v4; // esi
  PVOID Ptr; // rax
  int v9; // eax
  struct _ViewData *v10; // rax
  struct DISPLAYCONFIG_PATH_INFO *PathInfo; // rax

  v4 = 0;
  if ( *((_BYTE *)this + 18) )
  {
    Ptr = g_pfn_DPA_GetPtr(this[19], a2);
    v9 = (*(__int64 (__fastcall **)(PVOID, _QWORD))(*(_QWORD *)Ptr + 184LL))(Ptr, a4);
  }
  else
  {
    v10 = CDisplayData::_ViewDataFromViewIndex((CDisplayData *)this, a2, (bool)a3);
    PathInfo = CDisplayData::_GetPathInfo((CDisplayData *)this, *((_DWORD *)v10 + 3), a4);
    if ( !PathInfo )
      return (unsigned int)-2147467259;
    v9 = PathInfo->targetInfo.refreshRate.Numerator / PathInfo->targetInfo.refreshRate.Denominator;
  }
  *a3 = v9;
  return v4;
}
