/*
 * XREFs of ?StartRearrange@CRearrangeBehavior@@MEAAXAEBUCPoint@Geometry@@IW4RearrangeFlags@@@Z @ 0x180250510
 * Callers:
 *     ?StartRearrange@CAppListTileRearrangeBehavior@@MEAAXAEBUCPoint@Geometry@@IW4RearrangeFlags@@@Z @ 0x18025A6A0 (-StartRearrange@CAppListTileRearrangeBehavior@@MEAAXAEBUCPoint@Geometry@@IW4RearrangeFlags@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     ?Stop@SimpleTimer@DirectUI@@QEAA_NXZ @ 0x18011EC20 (-Stop@SimpleTimer@DirectUI@@QEAA_NXZ.c)
 *     ??$element_cast@VTouchButton@DirectUI@@@@YAPEAVTouchButton@DirectUI@@PEAVElement@1@@Z @ 0x18024F32C (--$element_cast@VTouchButton@DirectUI@@@@YAPEAVTouchButton@DirectUI@@PEAVElement@1@@Z.c)
 *     ?_RaiseUiaDragEvents@CRearrangeBehavior@@AEAAXH@Z @ 0x18025084C (-_RaiseUiaDragEvents@CRearrangeBehavior@@AEAAXH@Z.c)
 *     ?DUI_GetElementRootHWND@@YAJPEAVElement@DirectUI@@PEAPEAUHWND__@@@Z @ 0x180378978 (-DUI_GetElementRootHWND@@YAJPEAVElement@DirectUI@@PEAPEAUHWND__@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CRearrangeBehavior::StartRearrange(__int64 *a1, _QWORD *a2, int a3, char a4)
{
  struct DirectUI::Element *v6; // rcx
  __int64 v7; // rax
  __int64 v8; // rax
  __int64 v9; // r8
  __int64 (__fastcall *v10)(__int64 *, HWND *, __int64); // rax
  ULONGLONG TickCount64; // rax
  DirectUI::SimpleTimer *v12; // rbx
  unsigned int v13; // xmm6_4
  int v14; // xmm1_4
  DirectUI::Element *v15; // rcx
  __int64 v16; // rax
  HWND hWnd; // [rsp+28h] [rbp-E0h] BYREF
  int v18; // [rsp+30h] [rbp-D8h] BYREF
  __int128 v19; // [rsp+34h] [rbp-D4h]
  int v20; // [rsp+44h] [rbp-C4h]
  void (__fastcall *v21)(struct GMA_ACTIONINFO *); // [rsp+48h] [rbp-C0h]
  DirectUI::SimpleTimer *v22; // [rsp+50h] [rbp-B8h]
  _QWORD v23[6]; // [rsp+58h] [rbp-B0h] BYREF
  char v24; // [rsp+88h] [rbp-80h]
  char v25; // [rsp+89h] [rbp-7Fh]
  __int64 v26; // [rsp+90h] [rbp-78h]
  int v27; // [rsp+98h] [rbp-70h]
  _BYTE v28[8]; // [rsp+A8h] [rbp-60h] BYREF
  void *v29; // [rsp+B0h] [rbp-58h]
  DirectUI::Element *v30; // [rsp+E0h] [rbp-28h]
  int v31; // [rsp+E8h] [rbp-20h]
  tagRECT Rect; // [rsp+F8h] [rbp-10h] BYREF

  if ( !a3 && (a4 & 1) != 0 )
  {
    v6 = (struct DirectUI::Element *)a1[5];
    hWnd = 0LL;
    Rect = 0LL;
    if ( (int)DUI_GetElementRootHWND(v6, &hWnd) >= 0 )
    {
      if ( GetWindowRect(hWnd, &Rect) )
      {
        *((_BYTE *)a1 + 140) = 1;
        ClipCursor(&Rect);
      }
    }
  }
  v7 = element_cast<DirectUI::TouchButton>(a1[5]);
  if ( v7 )
    DirectUI::TouchButton::CancelClick(v7, 0LL);
  v8 = *a1;
  v9 = a1[5];
  CRearrangeBehavior::s_fIsAnyOtherRearrangeActive = 1;
  *((_BYTE *)a1 + 49) = 1;
  v10 = *(__int64 (__fastcall **)(__int64 *, HWND *, __int64))(v8 + 208);
  *((_WORD *)a1 + 64) = 0;
  a1[14] = *(_QWORD *)v10(a1, &hWnd, v9);
  TickCount64 = GetTickCount64();
  v12 = (DirectUI::SimpleTimer *)a1[4];
  a1[15] = TickCount64;
  v13 = *((_DWORD *)v12 + 4);
  DirectUI::SimpleTimer::Stop(v12);
  v14 = *((_DWORD *)v12 + 4);
  v18 = 40;
  v19 = 0LL;
  HIDWORD(v19) = *((_DWORD *)v12 + 5);
  v21 = DirectUI::SimpleTimer::s_ActionCallback;
  *(_QWORD *)&v19 = v13;
  DWORD2(v19) = v14;
  v20 = -1;
  v22 = v12;
  *(_QWORD *)v12 = CreateAction(&v18);
  v15 = (DirectUI::Element *)a1[5];
  v29 = RearrangeEvent::Rearrange;
  v30 = v15;
  v31 = 2;
  DirectUI::Element::FireEvent(v15, (struct DirectUI::Event *)v28, 1, 0);
  v23[1] = RearrangeEvent::Rearrange;
  v26 = a1[5];
  v23[4] = a1[14];
  v23[5] = *a2;
  v25 = *((_BYTE *)a1 + 48);
  v16 = *a1;
  v27 = 3;
  v24 = 0;
  (*(void (__fastcall **)(__int64 *, _QWORD *))(v16 + 200))(a1, v23);
  CRearrangeBehavior::_RaiseUiaDragEvents((CRearrangeBehavior *)a1, 20026);
}
