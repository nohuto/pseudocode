/*
 * XREFs of ?StartRearrange@CRearrangeBehavior@@MEAAXAEBUCPoint@Geometry@@IW4RearrangeFlags@@@Z @ 0x18027ECC0
 * Callers:
 *     ?StartRearrange@CTileRearrangeBehavior@@MEAAXAEBUCPoint@Geometry@@IW4RearrangeFlags@@@Z @ 0x1803446F0 (-StartRearrange@CTileRearrangeBehavior@@MEAAXAEBUCPoint@Geometry@@IW4RearrangeFlags@@@Z.c)
 * Callees:
 *     ?Stop@SimpleTimer@DirectUI@@QEAA_NXZ @ 0x18011E8C4 (-Stop@SimpleTimer@DirectUI@@QEAA_NXZ.c)
 *     ?DUI_GetElementRootHWND@@YAJPEAVElement@DirectUI@@PEAPEAUHWND__@@@Z @ 0x180135E98 (-DUI_GetElementRootHWND@@YAJPEAVElement@DirectUI@@PEAPEAUHWND__@@@Z.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$ElementCast@VTouchButton@DirectUI@@@@YAJPEAVElement@DirectUI@@PEAPEAVTouchButton@1@@Z @ 0x18027DB0C (--$ElementCast@VTouchButton@DirectUI@@@@YAJPEAVElement@DirectUI@@PEAPEAVTouchButton@1@@Z.c)
 *     ?_RaiseUiaDragEvents@CRearrangeBehavior@@AEAAXH@Z @ 0x18027EFC0 (-_RaiseUiaDragEvents@CRearrangeBehavior@@AEAAXH@Z.c)
 */

void __fastcall CRearrangeBehavior::StartRearrange(__int64 *a1, _QWORD *a2, int a3, char a4)
{
  __int64 v6; // rax
  int TickCount64; // eax
  DirectUI::SimpleTimer *v8; // rbx
  int v9; // xmm6_4
  int v10; // eax
  int v11; // xmm1_4
  DirectUI::Element *v12; // rcx
  __int64 v13; // rax
  HWND hWnd; // [rsp+28h] [rbp-E0h] BYREF
  _DWORD v15[6]; // [rsp+30h] [rbp-D8h] BYREF
  void (__fastcall *v16)(struct GMA_ACTIONINFO *); // [rsp+48h] [rbp-C0h]
  DirectUI::SimpleTimer *v17; // [rsp+50h] [rbp-B8h]
  _QWORD v18[6]; // [rsp+58h] [rbp-B0h] BYREF
  char v19; // [rsp+88h] [rbp-80h]
  char v20; // [rsp+89h] [rbp-7Fh]
  __int64 v21; // [rsp+90h] [rbp-78h]
  int v22; // [rsp+98h] [rbp-70h]
  _BYTE v23[8]; // [rsp+A8h] [rbp-60h] BYREF
  __int64 v24; // [rsp+B0h] [rbp-58h]
  DirectUI::Element *v25; // [rsp+E0h] [rbp-28h]
  int v26; // [rsp+E8h] [rbp-20h]
  tagRECT Rect; // [rsp+F8h] [rbp-10h] BYREF

  if ( !a3
    && (a4 & 1) != 0
    && (int)DUI_GetElementRootHWND((struct DirectUI::Element *)a1[5], &hWnd) >= 0
    && GetWindowRect(hWnd, &Rect) )
  {
    *((_BYTE *)a1 + 136) = 1;
    ClipCursor(&Rect);
  }
  if ( (int)ElementCast<DirectUI::TouchButton>(a1[5], (__int64 *)&hWnd) >= 0 )
    DirectUI::TouchButton::CancelClick(hWnd, 0LL);
  v6 = *a1;
  CRearrangeBehavior::s_fIsAnyOtherRearrangeActive = 1;
  *((_BYTE *)a1 + 49) = 1;
  *((_WORD *)a1 + 62) = 0;
  a1[14] = *(_QWORD *)(*(__int64 (__fastcall **)(__int64 *, HWND *, __int64))(v6 + 208))(a1, &hWnd, a1[5]);
  TickCount64 = GetTickCount64();
  v8 = (DirectUI::SimpleTimer *)a1[4];
  *((_DWORD *)a1 + 30) = TickCount64;
  v9 = *((_DWORD *)v8 + 4);
  DirectUI::SimpleTimer::Stop(v8);
  v10 = *((_DWORD *)v8 + 5);
  v11 = *((_DWORD *)v8 + 4);
  v15[5] = -1;
  v15[4] = v10;
  v16 = DirectUI::SimpleTimer::s_ActionCallback;
  v15[1] = v9;
  v15[2] = 0;
  v15[3] = v11;
  v15[0] = 40;
  v17 = v8;
  *(_QWORD *)v8 = CreateAction(v15);
  v12 = (DirectUI::Element *)a1[5];
  v24 = RearrangeEvent::Rearrange;
  v25 = v12;
  v26 = 2;
  DirectUI::Element::FireEvent(v12, (struct DirectUI::Event *)v23, 1, 0);
  v18[1] = RearrangeEvent::Rearrange;
  v21 = a1[5];
  v18[4] = a1[14];
  v18[5] = *a2;
  v20 = *((_BYTE *)a1 + 48);
  v13 = *a1;
  v22 = 3;
  v19 = 0;
  (*(void (__fastcall **)(__int64 *, _QWORD *))(v13 + 200))(a1, v18);
  CRearrangeBehavior::_RaiseUiaDragEvents((CRearrangeBehavior *)a1, 20026);
}
