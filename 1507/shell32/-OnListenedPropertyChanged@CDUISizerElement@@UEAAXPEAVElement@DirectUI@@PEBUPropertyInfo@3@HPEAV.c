/*
 * XREFs of ?OnListenedPropertyChanged@CDUISizerElement@@UEAAXPEAVElement@DirectUI@@PEBUPropertyInfo@3@HPEAVValue@3@2@Z @ 0x180098C20
 * Callers:
 *     <none>
 * Callees:
 *     ?_Render@CDUISizerElement@@AEAAJXZ @ 0x1800983F8 (-_Render@CDUISizerElement@@AEAAJXZ.c)
 *     ?_ReadVisibleFromPropBag@CDUISizerElement@@AEAAJPEAH@Z @ 0x180098768 (-_ReadVisibleFromPropBag@CDUISizerElement@@AEAAJPEAH@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_AdjustTargetSize@CDUISizerElement@@AEAAJXZ @ 0x180578DB0 (-_AdjustTargetSize@CDUISizerElement@@AEAAJXZ.c)
 */

void __fastcall CDUISizerElement::OnListenedPropertyChanged(
        CDUISizerElement *this,
        struct DirectUI::Element *a2,
        const struct DirectUI::PropertyInfo *a3,
        int a4,
        struct DirectUI::Value *a5,
        struct DirectUI::Value *a6)
{
  DirectUI::Element **v10; // rbp
  DirectUI::Value *Value; // rdi
  bool Bool; // bl
  IUnknown *v13; // rcx
  BOOL v14; // esi
  void *ppvOut; // [rsp+20h] [rbp-28h] BYREF
  int v16; // [rsp+50h] [rbp+8h] BYREF

  if ( *((_QWORD *)this + 10) )
  {
    v10 = (DirectUI::Element **)((char *)this - 224);
    if ( DirectUI::Element::GetRoot((CDUISizerElement *)((char *)this - 224)) )
    {
      if ( !DirectUI::Value::IsEqual(a5, a6) && a3 == DirectUI::Element::ExtentProp() && (*((_DWORD *)a3 + 2) & 3) == a4 )
      {
        if ( a2 != *((struct DirectUI::Element **)this + 10) )
        {
          if ( !*((_QWORD *)this + 11) || a2 != *((struct DirectUI::Element **)this + 11) )
            return;
          if ( a2 != *((struct DirectUI::Element **)this + 10) )
          {
LABEL_9:
            CDUISizerElement::_Render(v10);
            return;
          }
        }
        Value = DirectUI::Element::GetValue(
                  (DirectUI::Element *)v10,
                  (const struct DirectUI::PropertyInfo *)&off_1806096D0,
                  2,
                  0LL);
        Bool = DirectUI::Value::GetBool(Value);
        DirectUI::Value::Release(Value);
        if ( !Bool )
          goto LABEL_9;
        if ( CDUISizerElement::_ReadVisibleFromPropBag((CDUISizerElement *)v10, &v16) < 0 )
          goto LABEL_9;
        if ( !v16 )
          goto LABEL_9;
        v13 = (IUnknown *)*((_QWORD *)this - 2);
        if ( v13 )
        {
          if ( IUnknown_QueryService(v13, &IID_IFileDialogPrivate, &GUID_68a4fdba_a48a_4a86_a329_1b69b9b19e89, &ppvOut) >= 0 )
          {
            v14 = (*(__int64 (__fastcall **)(void *))(*(_QWORD *)ppvOut + 32LL))(ppvOut) == 0;
            (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
            if ( !v14 )
              goto LABEL_9;
          }
        }
        if ( (int)CDUISizerElement::_AdjustTargetSize((CDUISizerElement *)v10) >= 0 )
          goto LABEL_9;
      }
    }
  }
}
