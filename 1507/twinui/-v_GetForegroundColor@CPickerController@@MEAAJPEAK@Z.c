/*
 * XREFs of ?v_GetForegroundColor@CPickerController@@MEAAJPEAK@Z @ 0x180420690
 * Callers:
 *     ?v_GetForegroundColor@CFilePickerController@@EEAAJPEAK@Z @ 0x18042E4F0 (-v_GetForegroundColor@CFilePickerController@@EEAAJPEAK@Z.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall CPickerController::v_GetForegroundColor(CPickerController *this, unsigned int *a2)
{
  int v2; // edi
  DirectUI::Element *v3; // rbx
  __int64 v4; // rdx
  unsigned int v5; // ebx
  __int64 v6; // r9
  unsigned __int16 v8; // ax
  DirectUI *Descendent; // rbx
  struct DirectUI::Element *v10; // rax
  int ColorFromProperty; // eax
  unsigned int *v12; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *a2 = -1;
  v2 = (int)a2;
  v3 = (DirectUI::Element *)*((_QWORD *)this + 70);
  if ( !v3 )
  {
    v4 = 791LL;
LABEL_3:
    v5 = -2147418113;
    v6 = 2147549183LL;
LABEL_4:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v4,
      (__int64)"shell\\twinui\\picker\\controller.cpp",
      (const char *)v6);
    return v5;
  }
  v8 = StrToID(L"LocationTitle");
  Descendent = DirectUI::Element::FindDescendent(v3, v8);
  if ( !Descendent )
  {
    v4 = 793LL;
    goto LABEL_3;
  }
  v10 = (struct DirectUI::Element *)DirectUI::Element::ForegroundProp();
  ColorFromProperty = DirectUI::GetColorFromProperty(Descendent, v10, (const struct DirectUI::PropertyInfo *)2, v2, v12);
  v5 = ColorFromProperty;
  if ( ColorFromProperty < 0 )
  {
    v6 = (unsigned int)ColorFromProperty;
    v4 = 794LL;
    goto LABEL_4;
  }
  return 0LL;
}
