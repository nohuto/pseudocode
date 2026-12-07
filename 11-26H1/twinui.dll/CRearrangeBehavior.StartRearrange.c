/*
 * XREFs of ?StartRearrange@CRearrangeBehavior@@MEAAXAEBUCPoint@Geometry@@IW4RearrangeFlags@@@Z
 * Callers:
 *     ?StartRearrange@CAppListTileRearrangeBehavior@@MEAAXAEBUCPoint@Geometry@@IW4RearrangeFlags@@@Z
 * Callees:
 *     ??$element_cast@VTouchButton@DirectUI@@@@YAPEAVTouchButton@DirectUI@@PEAVElement@1@@Z
 *     ?_RaiseUiaDragEvents@CRearrangeBehavior@@AEAAXH@Z
 *     ?DUI_GetElementRootHWND@@YAJPEAVElement@DirectUI@@PEAPEAUHWND__@@@Z
 *     ?Stop@SimpleTimer@DirectUI@@QEAA_NXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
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
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 v17; // rax
  IRawElementProviderSimple *v18; // r8
  HWND hWnd; // [rsp+28h] [rbp-E0h] BYREF
  int v20; // [rsp+30h] [rbp-D8h] BYREF
  __int128 v21; // [rsp+34h] [rbp-D4h]
  int v22; // [rsp+44h] [rbp-C4h]
  void (__fastcall *v23)(struct GMA_ACTIONINFO *); // [rsp+48h] [rbp-C0h]
  DirectUI::SimpleTimer *v24; // [rsp+50h] [rbp-B8h]
  _QWORD v25[6]; // [rsp+58h] [rbp-B0h] BYREF
  char v26; // [rsp+88h] [rbp-80h]
  char v27; // [rsp+89h] [rbp-7Fh]
  __int64 v28; // [rsp+90h] [rbp-78h]
  int v29; // [rsp+98h] [rbp-70h]
  _BYTE v30[8]; // [rsp+A8h] [rbp-60h] BYREF
  void *v31; // [rsp+B0h] [rbp-58h]
  __int64 v32; // [rsp+E0h] [rbp-28h]
  int v33; // [rsp+E8h] [rbp-20h]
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
  {
    DirectUI::TouchButton::CancelClick(v7, 0LL);
  }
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
  v20 = 40;
  v21 = 0LL;
  HIDWORD(v21) = *((_DWORD *)v12 + 5);
  v23 = DirectUI::SimpleTimer::s_ActionCallback;
  *(_QWORD *)&v21 = v13;
  DWORD2(v21) = v14;
  v22 = -1;
  v24 = v12;
  *(_QWORD *)v12 = CreateAction(&v20);
  v15 = a1[5];
  LOBYTE(v16) = 1;
  v31 = RearrangeEvent::Rearrange;
  v32 = v15;
  v33 = 2;
  DirectUI::Element::FireEvent(v15, (__int64)v30, v16, 0LL);
  v25[1] = RearrangeEvent::Rearrange;
  v28 = a1[5];
  v25[4] = a1[14];
  v25[5] = *a2;
  v27 = *((_BYTE *)a1 + 48);
  v17 = *a1;
  v29 = 3;
  v26 = 0;
  (*(void (__fastcall **)(__int64 *, _QWORD *))(v17 + 200))(a1, v25);
  CRearrangeBehavior::_RaiseUiaDragEvents((CRearrangeBehavior *)a1, 20026, v18);
}
