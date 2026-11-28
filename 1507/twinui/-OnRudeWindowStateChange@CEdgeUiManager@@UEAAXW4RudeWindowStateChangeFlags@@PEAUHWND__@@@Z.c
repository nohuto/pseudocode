/*
 * XREFs of ?OnRudeWindowStateChange@CEdgeUiManager@@UEAAXW4RudeWindowStateChangeFlags@@PEAUHWND__@@@Z @ 0x180044230
 * Callers:
 *     <none>
 * Callees:
 *     ?GetRelatedFullScreenWindow@CRudeWindowManager@@UEAAJPEAUHWND__@@PEAPEAU2@@Z @ 0x180043B70 (-GetRelatedFullScreenWindow@CRudeWindowManager@@UEAAJPEAUHWND__@@PEAPEAU2@@Z.c)
 *     ?_LayoutEdgeUiInputs@CEdgeUiManager@@AEAAJW4EDGEUI_LAYOUT_REASON@@@Z @ 0x180044B10 (-_LayoutEdgeUiInputs@CEdgeUiManager@@AEAAJW4EDGEUI_LAYOUT_REASON@@@Z.c)
 *     s_ShouldDisableTouchWhenFullscreen @ 0x18006371C (s_ShouldDisableTouchWhenFullscreen.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

int __fastcall CEdgeUiManager::OnRudeWindowStateChange(__int64 a1, char a2, HWND a3)
{
  char v3; // si
  char v4; // r12
  char v6; // r15
  char v8; // r13
  HWND LastActivePopup; // rax
  int result; // eax
  __int64 (__fastcall *v11)(IUnknown **, HWND, HWND *); // rbp
  HWND hwnd; // [rsp+38h] [rbp-250h] BYREF
  WCHAR ClassName[256]; // [rsp+40h] [rbp-248h] BYREF

  v3 = *(_BYTE *)(a1 + 77);
  v4 = *(_BYTE *)(a1 + 76);
  v6 = *(_BYTE *)(a1 + 79);
  v8 = *(_BYTE *)(a1 + 78);
  *(_BYTE *)(a1 + 76) = (unsigned __int8)(a2 & 8) >> 3;
  hwnd = a3;
  if ( (unsigned __int8)(a2 & 8) >> 3 )
  {
    v11 = *(__int64 (__fastcall **)(IUnknown **, HWND, HWND *))(**(_QWORD **)(a1 + 376) + 64LL);
    if ( v11 == CRudeWindowManager::GetRelatedFullScreenWindow )
      CRudeWindowManager::GetRelatedFullScreenWindow(*(IUnknown ***)(a1 + 376), a3, &hwnd);
    else
      v11(*(IUnknown ***)(a1 + 376), a3, &hwnd);
    *(_BYTE *)(a1 + 79) = s_ShouldDisableTouchWhenFullscreen(hwnd);
  }
  else
  {
    *(_BYTE *)(a1 + 79) = 0;
  }
  *(_BYTE *)(a1 + 77) = (unsigned __int8)(a2 & 0x10) >> 4;
  LastActivePopup = GetLastActivePopup(a3);
  result = GetClassNameW(LastActivePopup, ClassName, 256);
  if ( result > 0 )
  {
    result = CompareStringOrdinal(ClassName, -1, L"FSIAWebControlHostClass", -1, 1);
    *(_BYTE *)(a1 + 78) = result == 2;
  }
  if ( *(_BYTE *)(a1 + 77) != v3 || *(_BYTE *)(a1 + 78) != v8 || *(_BYTE *)(a1 + 76) != v4 || *(_BYTE *)(a1 + 79) != v6 )
    return CEdgeUiManager::_LayoutEdgeUiInputs(a1 - 96, 1LL);
  return result;
}
