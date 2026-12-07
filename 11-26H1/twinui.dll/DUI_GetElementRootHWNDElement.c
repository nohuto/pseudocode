/*
 * XREFs of ?DUI_GetElementRootHWNDElement@@YAJPEAVElement@DirectUI@@PEAPEAVHWNDElement@2@@Z
 * Callers:
 *     ?DUI_GetElementRootHWND@@YAJPEAVElement@DirectUI@@PEAPEAUHWND__@@@Z
 *     ?DUI_GetElementScreenBounds@@YAJPEAVElement@DirectUI@@PEAUtagRECT@@@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall DUI_GetElementRootHWNDElement(struct DirectUI::Element *a1, struct DirectUI::HWNDElement **a2)
{
  __int64 TopLevel; // rax
  struct DirectUI::HWNDElement *v4; // rsi
  __int64 v5; // rdi
  unsigned __int8 (__fastcall *v6)(__int64, __int64); // rbx
  __int64 ClassInfoPtr; // rax
  __int64 result; // rax

  *a2 = 0LL;
  TopLevel = DirectUI::Element::GetTopLevel((__int64)a1);
  v4 = (struct DirectUI::HWNDElement *)TopLevel;
  if ( TopLevel
    && (v5 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)TopLevel + 280LL))(TopLevel),
        v6 = *(unsigned __int8 (__fastcall **)(__int64, __int64))(*(_QWORD *)v5 + 80LL),
        ClassInfoPtr = DirectUI::HWNDElement::GetClassInfoPtr(),
        v6(v5, ClassInfoPtr)) )
  {
    result = 0LL;
  }
  else
  {
    result = 2147500037LL;
    v4 = 0LL;
  }
  *a2 = v4;
  return result;
}
