/*
 * XREFs of ?OnPropertyChanged@CheckButton@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z @ 0x18044BAE0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsEqual@PropNotify@DirectUI@@SA_NPEBUPropertyInfo@2@HP6APEBU32@XZ@Z @ 0x1800B0E70 (-IsEqual@PropNotify@DirectUI@@SA_NPEBUPropertyInfo@2@HP6APEBU32@XZ@Z.c)
 *     ??$ElementWalkChildren@V_lambda_222f7981f423c661f2c4ff33566c335c_@@@@YAXPEAVElement@DirectUI@@AEBV_lambda_222f7981f423c661f2c4ff33566c335c_@@@Z @ 0x18044A86C (--$ElementWalkChildren@V_lambda_222f7981f423c661f2c4ff33566c335c_@@@@YAXPEAVElement@DirectUI@@AE.c)
 *     ??$ElementWalkChildren@V_lambda_f91cd82c916d8e008da8614320e050c5_@@@@YAXPEAVElement@DirectUI@@AEBV_lambda_f91cd82c916d8e008da8614320e050c5_@@@Z @ 0x18044A8FC (--$ElementWalkChildren@V_lambda_f91cd82c916d8e008da8614320e050c5_@@@@YAXPEAVElement@DirectUI@@AE.c)
 */

void __fastcall CheckButton::OnPropertyChanged(
        CheckButton *this,
        const struct DirectUI::PropertyInfo *a2,
        int a3,
        struct DirectUI::Value *a4,
        struct DirectUI::Value *a5)
{
  if ( DirectUI::PropNotify::IsEqual(
         a2,
         a3,
         (__int64 (__fastcall *)(const struct DirectUI::PropertyInfo *(*)(void)))DirectUI::Element::KeyFocusedProp) )
  {
    if ( DirectUI::Value::GetBool(a4) || !DirectUI::Value::GetBool(a5) )
    {
      if ( DirectUI::Value::GetBool(a4) && !DirectUI::Value::GetBool(a5) )
        ElementWalkChildren<_lambda_f91cd82c916d8e008da8614320e050c5_>((__int64)this);
    }
    else
    {
      ElementWalkChildren<_lambda_222f7981f423c661f2c4ff33566c335c_>((__int64)this);
    }
  }
  DirectUI::AccessibleButton::OnPropertyChanged(this, a2, a3, a4, a5);
}
