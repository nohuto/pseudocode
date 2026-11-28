/*
 * XREFs of ?OnListenedPropertyChanged@CViewSwitchButtonManager@@UEAAXPEAVElement@DirectUI@@PEBUPropertyInfo@3@HPEAVValue@3@2@Z @ 0x1802F20C0
 * Callers:
 *     <none>
 * Callees:
 *     ?_AdjustButtonVisibility@CViewSwitchButtonManager@@AEAAX_N@Z @ 0x180130D94 (-_AdjustButtonVisibility@CViewSwitchButtonManager@@AEAAX_N@Z.c)
 *     ?IsEqual@PropNotify@DirectUI@@SA_NPEBUPropertyInfo@2@HP6APEBU32@XZ@Z @ 0x1801EE414 (-IsEqual@PropNotify@DirectUI@@SA_NPEBUPropertyInfo@2@HP6APEBU32@XZ@Z.c)
 */

void __fastcall CViewSwitchButtonManager::OnListenedPropertyChanged(
        struct DirectUI::Element **this,
        struct DirectUI::Element *a2,
        const struct DirectUI::PropertyInfo *a3,
        int a4,
        struct DirectUI::Value *a5,
        struct DirectUI::Value *a6)
{
  int v10; // edi
  char *v11; // rbx

  if ( DirectUI::PropNotify::IsEqual(
         a3,
         a4,
         (__int64 (__fastcall *)(const struct DirectUI::PropertyInfo *(*)(void)))DirectUI::Element::KeyFocusedProp) )
  {
    v10 = 2;
  }
  else
  {
    if ( !DirectUI::PropNotify::IsEqual(
            a3,
            a4,
            (__int64 (__fastcall *)(const struct DirectUI::PropertyInfo *(*)(void)))DirectUI::Element::MouseWithinProp) )
      return;
    v10 = 4;
  }
  if ( a2 == this[2] )
  {
    v11 = (char *)this + 76;
  }
  else
  {
    if ( a2 != this[4] )
      return;
    v11 = (char *)(this + 10);
  }
  if ( v11 )
  {
    if ( DirectUI::Value::GetBool(a6) )
      *(_DWORD *)v11 |= v10;
    else
      *(_DWORD *)v11 &= ~v10;
    CViewSwitchButtonManager::_AdjustButtonVisibility((CViewSwitchButtonManager *)this, 0);
  }
}
