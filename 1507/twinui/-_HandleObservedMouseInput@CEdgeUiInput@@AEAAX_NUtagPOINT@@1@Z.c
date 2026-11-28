/*
 * XREFs of ?_HandleObservedMouseInput@CEdgeUiInput@@AEAAX_NUtagPOINT@@1@Z @ 0x18000878C
 * Callers:
 *     ?ObservedMouseButtonDown@CEdgeUiInput@@UEAAJUtagPOINT@@W4RAW_INPUT_MOUSE_BUTTON@@@Z @ 0x1800088C0 (-ObservedMouseButtonDown@CEdgeUiInput@@UEAAJUtagPOINT@@W4RAW_INPUT_MOUSE_BUTTON@@@Z.c)
 *     ?ObservedMouseMove@CEdgeUiInput@@UEAAJUtagPOINT@@G0@Z @ 0x1800089F0 (-ObservedMouseMove@CEdgeUiInput@@UEAAJUtagPOINT@@G0@Z.c)
 *     ?ObservedPenInput@CEdgeUiInput@@UEAAJUtagPOINT@@HPEAX@Z @ 0x18024C320 (-ObservedPenInput@CEdgeUiInput@@UEAAJUtagPOINT@@HPEAX@Z.c)
 * Callees:
 *     ?_SetInputObservation@CEdgeUiInput@@AEAAX_N@Z @ 0x180008A24 (-_SetInputObservation@CEdgeUiInput@@AEAAX_N@Z.c)
 *     ?_IsPointInWindow@CEdgeUiInput@@AEAA_NUtagPOINT@@@Z @ 0x180008BC4 (-_IsPointInWindow@CEdgeUiInput@@AEAA_NUtagPOINT@@@Z.c)
 *     ?ObservedMouseButtonDown@CEdgeInvoker@@UEAAJUtagPOINT@@@Z @ 0x180009FB0 (-ObservedMouseButtonDown@CEdgeInvoker@@UEAAJUtagPOINT@@@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$As@UIEdgeUiInputCallback@@@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIEdgeUiInputCallback@@@WRL@Microsoft@@@Details@12@@Z @ 0x1800C2084 (--$As@UIEdgeUiInputCallback@@@-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UI.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

void __fastcall CEdgeUiInput::_HandleObservedMouseInput(
        struct tagPOINT *this,
        char a2,
        struct tagPOINT a3,
        struct tagPOINT a4)
{
  char v5; // al
  CEdgeInvoker *v6; // r14
  __int64 (__fastcall *v7)(CEdgeInvoker *__hidden, struct tagPOINT); // rdi
  __int64 v8; // [rsp+40h] [rbp+8h] BYREF
  struct tagPOINT v9; // [rsp+58h] [rbp+20h]

  v9 = a4;
  if ( this[21].x != a3.x || (v5 = 0, this[21].y != a3.y) )
    v5 = 1;
  v6 = (CEdgeInvoker *)this[11];
  this[21] = a3;
  if ( v6 )
  {
    if ( a2 )
    {
      v7 = *(__int64 (__fastcall **)(CEdgeInvoker *__hidden, struct tagPOINT))(*(_QWORD *)v6 + 48LL);
      if ( v7 == CEdgeInvoker::ObservedMouseButtonDown )
        CEdgeInvoker::ObservedMouseButtonDown(v6, a3);
      else
        ((void (__fastcall *)(_QWORD, _QWORD))v7)(v6, a3);
    }
    else if ( v5 || a4.x || v9.y )
    {
      (*(void (__fastcall **)(CEdgeInvoker *, struct tagPOINT, struct tagPOINT))(*(_QWORD *)v6 + 40LL))(v6, a3, a4);
    }
  }
  else if ( BYTE2(this[16].y) && v5 && !CEdgeUiInput::_IsPointInWindow((CEdgeUiInput *)this, a3) )
  {
    v8 = 0LL;
    if ( (int)Microsoft::WRL::ComPtr<IUnknown>::As<IEdgeUiInputCallback>(&this[1], &v8) >= 0 )
    {
      (*(void (__fastcall **)(__int64, struct tagPOINT *))(*(_QWORD *)v8 + 80LL))(v8, this + 2);
      CEdgeUiInput::_SetInputObservation((CEdgeUiInput *)this, 0);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v8);
  }
}
