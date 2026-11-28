/*
 * XREFs of ?OnPropertyChanged@OperationTileElement@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z @ 0x180334C40
 * Callers:
 *     <none>
 * Callees:
 *     ?IsEqual@PropNotify@DirectUI@@SA_NPEBUPropertyInfo@2@HP6APEBU32@XZ@Z @ 0x1800B0E70 (-IsEqual@PropNotify@DirectUI@@SA_NPEBUPropertyInfo@2@HP6APEBU32@XZ@Z.c)
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x1800BD798 (-Release@CValuePtr@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_GetProgressHWND@OperationTileElement@@AEAAPEAUHWND__@@XZ @ 0x18033B8F0 (-_GetProgressHWND@OperationTileElement@@AEAAPEAUHWND__@@XZ.c)
 *     ?_SetTileAccName@OperationTileElement@@AEAAJPEBG0@Z @ 0x18034257C (-_SetTileAccName@OperationTileElement@@AEAAJPEBG0@Z.c)
 */

void __fastcall OperationTileElement::OnPropertyChanged(
        DirectUI::Element **this,
        const struct DirectUI::PropertyInfo *a2,
        int a3,
        struct DirectUI::Value *a4,
        struct DirectUI::Value *a5)
{
  __int64 v9; // rdx
  unsigned __int16 v10; // ax
  DirectUI::Element *Descendent; // rbx
  const unsigned __int16 *String; // rbx
  const unsigned __int16 *AccName; // rax
  WPARAM Int; // rbx
  HWND ProgressHWND; // rax
  struct DirectUI::Value *v16; // [rsp+30h] [rbp-48h] BYREF

  if ( DirectUI::PropNotify::IsEqual(
         a2,
         a3,
         (__int64 (__fastcall *)(const struct DirectUI::PropertyInfo *(*)(void)))OperationTileElement::SummaryProp) )
  {
    v10 = StrToID(L"eltSummary", v9);
    Descendent = DirectUI::Element::FindDescendent((DirectUI::Element *)this, v10);
    DirectUI::Element::SetValue(
      Descendent,
      (const struct DirectUI::PropertyInfo *(*)(void))DirectUI::Element::ContentProp,
      1,
      a5);
    DirectUI::Element::SetValue(Descendent, DirectUI::Element::AccDescProp, 1, a5);
    v16 = 0LL;
    String = DirectUI::Value::GetString(a5);
    AccName = DirectUI::Element::GetAccName(this[25], &v16);
    OperationTileElement::_SetTileAccName((OperationTileElement *)this, AccName, String);
    CValuePtr::Release(&v16);
  }
  else if ( DirectUI::PropNotify::IsEqual(
              a2,
              a3,
              (__int64 (__fastcall *)(const struct DirectUI::PropertyInfo *(*)(void)))OperationTileElement::ProgressPositionProp) )
  {
    Int = (int)DirectUI::Value::GetInt(a5);
    ProgressHWND = OperationTileElement::_GetProgressHWND((OperationTileElement *)this);
    SendMessageW(ProgressHWND, 0x402u, Int, 0LL);
  }
  DirectUI::Element::OnPropertyChanged((DirectUI::Element *)this, a2, a3, a4, a5);
}
