/*
 * XREFs of ?UpdateEdgeWindowZorder@CEdgeUiManager@@UEAAJXZ @ 0x180044610
 * Callers:
 *     ?v_Invoke@CTaskbarInvoker@@MEAAJ_NUtagPOINT@@W4RAW_INPUT_TYPE@@@Z @ 0x180007EF0 (-v_Invoke@CTaskbarInvoker@@MEAAJ_NUtagPOINT@@W4RAW_INPUT_TYPE@@@Z.c)
 *     ?DismissedUI@CEdgeUiManager@@UEAAJW4EDGEUI_COMPONENT@@W4DISMISSED_UI_FLAGS@@@Z @ 0x1800448B0 (-DismissedUI@CEdgeUiManager@@UEAAJW4EDGEUI_COMPONENT@@W4DISMISSED_UI_FLAGS@@@Z.c)
 *     ?_LayoutEdgeUiInputs@CEdgeUiManager@@AEAAJW4EDGEUI_LAYOUT_REASON@@@Z @ 0x180044B10 (-_LayoutEdgeUiInputs@CEdgeUiManager@@AEAAJW4EDGEUI_LAYOUT_REASON@@@Z.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180051058 (-ResultFromKnownLastError@@YAJXZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CEdgeUiManager::UpdateEdgeWindowZorder(CEdgeUiManager *this)
{
  CEdgeUiInput *v1; // rdi
  HWND (__fastcall *v3)(CEdgeUiInput *__hidden); // rsi
  __int64 v4; // rax
  CEdgeUiInput *v5; // rdi
  HWND (__fastcall *v6)(CEdgeUiInput *__hidden); // rsi
  __int64 v7; // rax
  CEdgeUiInput *v8; // rdi
  HWND (__fastcall *v9)(CEdgeUiInput *__hidden); // rsi
  __int64 v10; // rax
  CEdgeUiInput *v11; // rdi
  HWND (__fastcall *v12)(CEdgeUiInput *__hidden); // rsi
  __int64 v13; // rax
  CEdgeUiInput *v14; // rdi
  HWND (__fastcall *v15)(CEdgeUiInput *__hidden); // rsi
  __int64 v16; // rax
  CEdgeUiInput *v17; // rdi
  HWND (__fastcall *v18)(CEdgeUiInput *__hidden); // rsi
  __int64 v19; // rax
  CEdgeUiInput *v20; // rbx
  HWND (__fastcall *v21)(CEdgeUiInput *__hidden); // rdi
  __int64 v22; // rax
  HDWP v23; // rbp
  unsigned int v24; // r14d
  unsigned __int64 v25; // rbx
  HWND *v26; // rdi
  HWND *v27; // rsi
  __int64 result; // rax
  __int64 v29; // [rsp+40h] [rbp-78h] BYREF
  _QWORD v30[9]; // [rsp+48h] [rbp-70h] BYREF

  v1 = (CEdgeUiInput *)*((_QWORD *)this + 21);
  if ( !v1 )
    return 2147947423LL;
  v3 = *(HWND (__fastcall **)(CEdgeUiInput *__hidden))(*(_QWORD *)v1 + 24LL);
  if ( v3 == CEdgeUiInput::GetListenerHwnd )
    v4 = *((_QWORD *)v1 + 13);
  else
    v4 = (__int64)v3(v1);
  if ( !v4 )
    return 2147947423LL;
  v5 = (CEdgeUiInput *)*((_QWORD *)this + 26);
  v6 = *(HWND (__fastcall **)(CEdgeUiInput *__hidden))(*(_QWORD *)v5 + 24LL);
  if ( v6 == CEdgeUiInput::GetListenerHwnd )
    v7 = *((_QWORD *)v5 + 13);
  else
    v7 = (__int64)v6(v5);
  v8 = (CEdgeUiInput *)*((_QWORD *)this + 23);
  v29 = v7;
  v30[0] = 0LL;
  v9 = *(HWND (__fastcall **)(CEdgeUiInput *__hidden))(*(_QWORD *)v8 + 24LL);
  if ( v9 == CEdgeUiInput::GetListenerHwnd )
    v10 = *((_QWORD *)v8 + 13);
  else
    v10 = (__int64)v9(v8);
  v11 = (CEdgeUiInput *)*((_QWORD *)this + 24);
  v30[1] = v10;
  v12 = *(HWND (__fastcall **)(CEdgeUiInput *__hidden))(*(_QWORD *)v11 + 24LL);
  if ( v12 == CEdgeUiInput::GetListenerHwnd )
    v13 = *((_QWORD *)v11 + 13);
  else
    v13 = (__int64)v12(v11);
  v14 = (CEdgeUiInput *)*((_QWORD *)this + 28);
  v30[2] = v13;
  v15 = *(HWND (__fastcall **)(CEdgeUiInput *__hidden))(*(_QWORD *)v14 + 24LL);
  if ( v15 == CEdgeUiInput::GetListenerHwnd )
    v16 = *((_QWORD *)v14 + 13);
  else
    v16 = (__int64)v15(v14);
  v17 = (CEdgeUiInput *)*((_QWORD *)this + 27);
  v30[3] = v16;
  v30[4] = 0LL;
  v18 = *(HWND (__fastcall **)(CEdgeUiInput *__hidden))(*(_QWORD *)v17 + 24LL);
  if ( v18 == CEdgeUiInput::GetListenerHwnd )
    v19 = *((_QWORD *)v17 + 13);
  else
    v19 = (__int64)v18(v17);
  v20 = (CEdgeUiInput *)*((_QWORD *)this + 25);
  v30[5] = v19;
  v30[6] = 0LL;
  v21 = *(HWND (__fastcall **)(CEdgeUiInput *__hidden))(*(_QWORD *)v20 + 24LL);
  if ( v21 == CEdgeUiInput::GetListenerHwnd )
    v22 = *((_QWORD *)v20 + 13);
  else
    v22 = (__int64)v21(v20);
  v30[7] = v22;
  v30[8] = 0LL;
  v23 = BeginDeferWindowPos(5);
  if ( v23 )
  {
    v24 = 0;
    v25 = 0LL;
  }
  else
  {
    result = ResultFromKnownLastError();
    v24 = result;
    v25 = 0LL;
    if ( (int)result < 0 )
      return result;
  }
  v26 = (HWND *)&v29;
  v27 = (HWND *)v30;
  while ( v25 < 5 )
  {
    v23 = DeferWindowPos(v23, *v26, *v27, 0, 0, 0, 0, 0x13u);
    if ( v23 )
    {
      ++v25;
      v27 += 2;
      v26 += 2;
      v24 = 0;
    }
    else
    {
      result = ResultFromKnownLastError();
      ++v25;
      v27 += 2;
      v26 += 2;
      v24 = result;
      if ( (int)result < 0 )
        return result;
    }
  }
  if ( v23 )
    EndDeferWindowPos(v23);
  return v24;
}
