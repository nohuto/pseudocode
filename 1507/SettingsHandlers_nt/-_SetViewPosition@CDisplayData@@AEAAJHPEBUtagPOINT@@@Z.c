/*
 * XREFs of ?_SetViewPosition@CDisplayData@@AEAAJHPEBUtagPOINT@@@Z @ 0x1800D0ECC
 * Callers:
 *     ?SetViewRect@CDisplayData@@UEAAJHPEAUtagRECT@@@Z @ 0x1800CC7E0 (-SetViewRect@CDisplayData@@UEAAJHPEAUtagRECT@@@Z.c)
 *     ?_SetViewRect@CDisplayData@@AEAAJHPEBUtagRECT@@@Z @ 0x1800D0F94 (-_SetViewRect@CDisplayData@@AEAAJHPEBUtagRECT@@@Z.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?_GetSourceModeInfo@CDisplayData@@AEAAPEAUDISPLAYCONFIG_MODE_INFO@@HH@Z @ 0x1800CF5C4 (-_GetSourceModeInfo@CDisplayData@@AEAAPEAUDISPLAYCONFIG_MODE_INFO@@HH@Z.c)
 *     ?_ViewDataFromViewIndex@CDisplayData@@AEAAPEAU_ViewData@@H_N@Z @ 0x1800D13C4 (-_ViewDataFromViewIndex@CDisplayData@@AEAAPEAU_ViewData@@H_N@Z.c)
 *     DPA_GetPtr @ 0x1801FF050 (DPA_GetPtr.c)
 */

__int64 __fastcall CDisplayData::_SetViewPosition(HDPA *this, int a2, const struct tagPOINT *a3)
{
  int v3; // ebx
  PVOID Ptr; // rax
  struct _ViewData *v7; // rax
  int v8; // edi
  struct _ViewData *v9; // rbp
  int *v10; // r11
  struct DISPLAYCONFIG_MODE_INFO *SourceModeInfo; // rax
  __int64 v12; // r11

  v3 = 0;
  if ( *((_BYTE *)this + 18) )
  {
    Ptr = g_pfn_DPA_GetPtr(this[19], a2);
    v3 = (*(__int64 (__fastcall **)(PVOID, const struct tagPOINT *))(*(_QWORD *)Ptr + 72LL))(Ptr, a3);
  }
  else
  {
    v7 = CDisplayData::_ViewDataFromViewIndex((CDisplayData *)this, a2, (bool)a3);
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
      SourceModeInfo = CDisplayData::_GetSourceModeInfo((CDisplayData *)this, *v10, 0);
      if ( SourceModeInfo )
      {
        SourceModeInfo->targetMode.targetVideoSignalInfo.hSyncFreq.Denominator = a3->x;
        SourceModeInfo->targetMode.targetVideoSignalInfo.vSyncFreq.Numerator = a3->y;
      }
      else
      {
        v3 = -2147467259;
      }
      ++v8;
      v10 = (int *)(v12 + 4);
    }
    while ( v8 < *((_DWORD *)v9 + 1) );
  }
  if ( v3 >= 0 )
    goto LABEL_10;
  return (unsigned int)v3;
}
