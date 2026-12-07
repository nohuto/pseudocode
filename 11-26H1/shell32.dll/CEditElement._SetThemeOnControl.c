/*
 * XREFs of ?_SetThemeOnControl@CEditElement@@AEAAXPEAVValue@DirectUI@@@Z
 * Callers:
 *     ?CreateHWND@CEditElement@@MEAAPEAUHWND__@@PEAU2@@Z
 *     ?OnPropertyChanged@CEditElement@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CEditElement::_SetThemeOnControl(CEditElement *this, struct DirectUI::Value *a2)
{
  const wchar_t *String; // rdx

  if ( (unsigned int)DirectUI::Value::GetType((__int64)a2) == 5 )
  {
    String = (const wchar_t *)DirectUI::Value::GetString((__int64)a2);
    if ( !String )
    {
      String = L"GenericPreviewPaneControl";
    }
    (*(void (__fastcall **)(_QWORD, const wchar_t *, _QWORD))(**((_QWORD **)this + 47) + 40LL))(
      *((_QWORD *)this + 47),
      String,
      0LL);
  }
}
