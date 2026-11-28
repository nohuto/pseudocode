/*
 * XREFs of ?_OnTileNavigation@CTileView@@AEAAXW4TILE_NAVIGATION_DIRECTION@@@Z @ 0x1802D880C
 * Callers:
 *     ?_OnAdjacentQuery@CTileView@@AEAAXPEAUAdjacentQueryEvent@@@Z @ 0x1802D6494 (-_OnAdjacentQuery@CTileView@@AEAAXPEAUAdjacentQueryEvent@@@Z.c)
 *     ?_OnKeyboardEvent@CTileView@@AEAAXPEAUKeyboardEvent@DirectUI@@@Z @ 0x1802D6FF0 (-_OnKeyboardEvent@CTileView@@AEAAXPEAUKeyboardEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?_GetCurrentContent@CTileView@@AEBAPEAVCGridContent@@XZ @ 0x18011BE04 (-_GetCurrentContent@CTileView@@AEBAPEAVCGridContent@@XZ.c)
 *     ?_ShowTileFocusVisuals@CTileView@@AEAAX_N@Z @ 0x18011C244 (-_ShowTileFocusVisuals@CTileView@@AEAAX_N@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?GetItem@?$CSimpleHashTable@_KPEAVCGridGroup@@V?$CDefaultHashPolicy@_K@@V?$CDefaultKeyCompare@_K@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEBAJAEB_KAEAPEAVCGridGroup@@@Z @ 0x1802CE628 (-GetItem@-$CSimpleHashTable@_KPEAVCGridGroup@@V-$CDefaultHashPolicy@_K@@V-$CDefaultKeyCompare@_K.c)
 *     ?_IsAnyRearrangeActive@CTileView@@AEBA_NXZ @ 0x1802D5F10 (-_IsAnyRearrangeActive@CTileView@@AEBA_NXZ.c)
 *     Template_dzz @ 0x1802DBF84 (Template_dzz.c)
 *     ?_SetFocusRectVisibility@CGridGroup@@AEAAX_N@Z @ 0x1802E975C (-_SetFocusRectVisibility@CGridGroup@@AEAAX_N@Z.c)
 */

void __fastcall CTileView::_OnTileNavigation(__int64 a1, unsigned int a2)
{
  unsigned int v4; // r15d
  __int64 v5; // rdi
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // rdi
  struct CGridContent *v9; // rax
  __int64 v10; // rdi
  __int64 v11; // rcx
  CGridGroup *CurrentContent; // [rsp+30h] [rbp-59h] BYREF
  unsigned int v13; // [rsp+38h] [rbp-51h] BYREF
  int v14; // [rsp+40h] [rbp-49h] BYREF
  _QWORD v15[2]; // [rsp+48h] [rbp-41h] BYREF
  int v16; // [rsp+58h] [rbp-31h]
  int v17; // [rsp+5Ch] [rbp-2Dh]
  int v18; // [rsp+60h] [rbp-29h]
  int v19; // [rsp+64h] [rbp-25h]
  int v20; // [rsp+68h] [rbp-21h]
  int v21; // [rsp+6Ch] [rbp-1Dh]
  __int64 v22; // [rsp+70h] [rbp-19h]
  int v23; // [rsp+78h] [rbp-11h] BYREF
  __int64 v24; // [rsp+80h] [rbp-9h]
  __int64 v25; // [rsp+88h] [rbp-1h]
  int v26; // [rsp+90h] [rbp+7h]
  int v27; // [rsp+94h] [rbp+Bh]
  int v28; // [rsp+98h] [rbp+Fh]
  int v29; // [rsp+9Ch] [rbp+13h]
  int v30; // [rsp+A0h] [rbp+17h]
  int v31; // [rsp+A4h] [rbp+1Bh]
  __int64 v32; // [rsp+A8h] [rbp+1Fh]
  LPVOID v33; // [rsp+100h] [rbp+77h] BYREF
  LPVOID pv; // [rsp+108h] [rbp+7Fh] BYREF

  if ( a2 && !CTileView::_IsAnyRearrangeActive((CTileView *)a1) && CTileView::_GetCurrentContent((CTileView *)a1) )
  {
    v4 = *(_DWORD *)(a1 + 380);
    v5 = *(_QWORD *)(a1 + 272);
    v33 = 0LL;
    CoTaskMemFree(0LL);
    (*(void (__fastcall **)(__int64, _QWORD, LPVOID *))(*(_QWORD *)v5 + 32LL))(v5, v4, &v33);
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
      Template_dzz(v7, &Grid_View_OnTileNavigation_Start, a2, v33, 0LL);
    LOBYTE(v6) = 1;
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)(a1 + 8) + 312LL))(a1 + 8, v6);
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 240) + 368LL))(*(_QWORD *)(a1 + 240));
    CurrentContent = CTileView::_GetCurrentContent((CTileView *)a1);
    v13 = 0;
    DirectUI::Element::StartDefer(CurrentContent, &v13);
    (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 240) + 40LL))(*(_QWORD *)(a1 + 240), a2);
    if ( v13 )
      DirectUI::Element::EndDefer(CurrentContent, v13);
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 240) + 376LL))(*(_QWORD *)(a1 + 240));
    (*(void (__fastcall **)(__int64))(*(_QWORD *)(a1 + 16) + 88LL))(a1 + 16);
    if ( (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)(a1 + 8) + 352LL))(a1 + 8) )
    {
      v8 = *(_QWORD *)(a1 + 248);
      v28 = -1;
      v27 = 1;
      v31 = 1;
      v17 = 1;
      v21 = 1;
      v29 = -1;
      v18 = -1;
      v19 = -1;
      v23 = 0;
      v24 = 0LL;
      v25 = 0LL;
      v26 = 0;
      v30 = 0;
      v32 = 0LL;
      v14 = 0;
      v15[0] = 0LL;
      v15[1] = 0LL;
      v16 = 0;
      v20 = 0;
      v22 = 0LL;
      if ( (*(int (__fastcall **)(__int64, _QWORD, _QWORD, int *, _QWORD, _QWORD))(*(_QWORD *)v8 + 32LL))(
             v8,
             v4,
             0LL,
             &v23,
             0LL,
             0LL) >= 0
        && (*(int (__fastcall **)(_QWORD, _QWORD, _QWORD, int *, _QWORD, _QWORD))(**(_QWORD **)(a1 + 248) + 32LL))(
             *(_QWORD *)(a1 + 248),
             *(unsigned int *)(a1 + 380),
             0LL,
             &v14,
             0LL,
             0LL) >= 0
        && v24 == v15[0] )
      {
        CurrentContent = 0LL;
        v9 = CTileView::_GetCurrentContent((CTileView *)a1);
        if ( (int)CSimpleHashTable<unsigned __int64,CGridGroup *,CDefaultHashPolicy<unsigned __int64>,CDefaultKeyCompare<unsigned __int64>,CDefaultResizePolicy,CDefaultRehashPolicy>::GetItem(
                    (__int64)v9 + 192,
                    (__int64)v15,
                    &CurrentContent) >= 0 )
          CGridGroup::_SetFocusRectVisibility(CurrentContent, 1);
      }
    }
    else if ( v4 == *(_DWORD *)(a1 + 380) )
    {
      CTileView::_ShowTileFocusVisuals((CTileView *)a1, 1);
    }
    v10 = *(_QWORD *)(a1 + 272);
    pv = 0LL;
    CoTaskMemFree(0LL);
    (*(void (__fastcall **)(__int64, _QWORD, LPVOID *))(*(_QWORD *)v10 + 32LL))(v10, *(unsigned int *)(a1 + 380), &pv);
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
      Template_dzz(v11, &Grid_View_OnTileNavigation_Stop, a2, v33, pv);
    CoTaskMemFree(pv);
    CoTaskMemFree(v33);
  }
}
