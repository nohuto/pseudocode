/*
 * XREFs of ?_TryLightDismissEditMode@CTileView@@AEAA_N_N0PEAVElement@DirectUI@@@Z @ 0x1802DA2D8
 * Callers:
 *     ?_TryExitTransientStates@CTileView@@AEAAXPEAUInputEvent@DirectUI@@UtagPOINT@@@Z @ 0x1802DA0B0 (-_TryExitTransientStates@CTileView@@AEAAXPEAUInputEvent@DirectUI@@UtagPOINT@@@Z.c)
 * Callees:
 *     ?_GetCurrentContent@CTileView@@AEBAPEAVCGridContent@@XZ @ 0x18011BE04 (-_GetCurrentContent@CTileView@@AEBAPEAVCGridContent@@XZ.c)
 *     ?_SetNameGroupsMode@CTileView@@AEAAX_N@Z @ 0x18011C09C (-_SetNameGroupsMode@CTileView@@AEAAX_N@Z.c)
 *     ?_SetEditMode@CTileView@@AEAAX_NW4EDIT_MODE_OPTIONS@@W4ChangeInitiator@ChangeEditModeEvent@@@Z @ 0x18011C0BC (-_SetEditMode@CTileView@@AEAAX_NW4EDIT_MODE_OPTIONS@@W4ChangeInitiator@ChangeEditModeEvent@@@Z.c)
 *     ?_DeselectItems@CTileView@@AEAAXXZ @ 0x18011C490 (-_DeselectItems@CTileView@@AEAAXXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$s_EnumAdaptor@V_lambda_47c1be047ca8fdd13c690c2a4848148c_@@@?$CSimpleHashTable@_KPEAVCGridGroup@@V?$CDefaultHashPolicy@_K@@V?$CDefaultKeyCompare@_K@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_47c1be047ca8fdd13c690c2a4848148c_@@AEB_KAEAPEAVCGridGroup@@@Z @ 0x1802CC464 (--$s_EnumAdaptor@V_lambda_47c1be047ca8fdd13c690c2a4848148c_@@@-$CSimpleHashTable@_KPEAVCGridGrou.c)
 *     ?_IsTileRearrangeCurrentlyRearranging@CTileView@@AEBA_NXZ @ 0x1802D60C0 (-_IsTileRearrangeCurrentlyRearranging@CTileView@@AEBA_NXZ.c)
 */

bool __fastcall CTileView::_TryLightDismissEditMode(CTileView *this, __int64 a2, char a3, struct DirectUI::Element *a4)
{
  struct CGridContent *CurrentContent; // rdi
  BOOL v7; // edx
  __int64 v8; // rbx
  __int64 v9; // rax
  bool result; // al
  struct CGridContent *v11; // rdi
  BOOL v12; // edx
  __int64 v13; // rbx
  __int64 v14; // rax
  bool *v15; // [rsp+20h] [rbp-10h] BYREF
  struct DirectUI::Element **v16; // [rsp+28h] [rbp-8h]
  bool v17; // [rsp+58h] [rbp+28h] BYREF
  struct DirectUI::Element *v18; // [rsp+68h] [rbp+38h] BYREF

  v18 = a4;
  v17 = 0;
  if ( CTileView::_IsTileRearrangeCurrentlyRearranging(this) )
    return v17;
  if ( *((_BYTE *)this + 1371)
    && !(*(unsigned __int8 (__fastcall **)(char *))(*((_QWORD *)this + 1) + 352LL))((char *)this + 8)
    && CTileView::_GetCurrentContent(this) )
  {
    v15 = &v17;
    v16 = &v18;
    CurrentContent = CTileView::_GetCurrentContent(this);
    v7 = 1;
    if ( *((_QWORD *)CurrentContent + 26) )
    {
      v8 = 0LL;
      do
      {
        if ( (unsigned int)v8 >= *((_DWORD *)CurrentContent + 49) )
          break;
        v9 = *((_QWORD *)CurrentContent + 26);
        if ( *(_DWORD *)(v9 + 24 * v8) == 1 )
          v7 = CSimpleHashTable<unsigned __int64,CGridGroup *,CDefaultHashPolicy<unsigned __int64>,CDefaultKeyCompare<unsigned __int64>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_47c1be047ca8fdd13c690c2a4848148c_>(
                 (__int64)&v15,
                 v9 + 8 + 24 * v8,
                 (CGridGroup **)(v9 + 16 + 24 * v8));
        v8 = (unsigned int)(v8 + 1);
      }
      while ( v7 );
    }
    result = v17;
    if ( !v17 )
    {
      CTileView::_SetNameGroupsMode(this, 0);
      return 1;
    }
    return result;
  }
  if ( !*((_BYTE *)this + 1362)
    || (*(unsigned __int8 (__fastcall **)(char *))(*((_QWORD *)this + 1) + 352LL))((char *)this + 8)
    || !CTileView::_GetCurrentContent(this) )
  {
    result = v17;
LABEL_29:
    if ( result || (*((_BYTE *)this + 208) & 8) == 0 || *((_QWORD *)this + 51) )
      return result;
    (*(void (__fastcall **)(char *, _QWORD))(*((_QWORD *)this + 1) + 704LL))((char *)this + 8, 0LL);
    return v17;
  }
  v15 = &v17;
  v16 = &v18;
  v11 = CTileView::_GetCurrentContent(this);
  v12 = 1;
  if ( *((_QWORD *)v11 + 26) )
  {
    v13 = 0LL;
    do
    {
      if ( (unsigned int)v13 >= *((_DWORD *)v11 + 49) )
        break;
      v14 = *((_QWORD *)v11 + 26);
      if ( *(_DWORD *)(v14 + 24 * v13) == 1 )
        v12 = CSimpleHashTable<unsigned __int64,CGridGroup *,CDefaultHashPolicy<unsigned __int64>,CDefaultKeyCompare<unsigned __int64>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_47c1be047ca8fdd13c690c2a4848148c_>(
                (__int64)&v15,
                v14 + 8 + 24 * v13,
                (CGridGroup **)(v14 + 16 + 24 * v13));
      v13 = (unsigned int)(v13 + 1);
    }
    while ( v12 );
  }
  result = v17;
  if ( !v17 )
  {
    if ( *((_QWORD *)this + 51) && a3 )
      CTileView::_DeselectItems((HWND *)this);
    else
      CTileView::_SetEditMode((__int64)this, 0, 0, 4);
    result = 1;
    v17 = 1;
    goto LABEL_29;
  }
  return result;
}
