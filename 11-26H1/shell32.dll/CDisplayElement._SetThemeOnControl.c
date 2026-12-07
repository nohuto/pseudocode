/*
 * XREFs of ?_SetThemeOnControl@CDisplayElement@@IEAAXPEAVValue@DirectUI@@@Z
 * Callers:
 *     ?_AddDrawControl@CDisplayElement@@IEAAJPEAUIPropertyDescription@@AEBU_GUID@@@Z
 *     ?OnPropertyChanged@CDisplayElement@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CDisplayElement::_SetThemeOnControl(CDisplayElement *this, struct DirectUI::Value *a2)
{
  const wchar_t *String; // rdx

  if ( *((_QWORD *)this + 28) && (unsigned int)DirectUI::Value::GetType((__int64)a2) == 5 )
  {
    String = (const wchar_t *)DirectUI::Value::GetString((__int64)a2);
    if ( !String )
    {
      String = L"GenericPreviewPaneControl";
    }
    (*(void (__fastcall **)(_QWORD, const wchar_t *, _QWORD))(**((_QWORD **)this + 28) + 40LL))(
      *((_QWORD *)this + 28),
      String,
      0LL);
  }
}
