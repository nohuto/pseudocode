/*
 * XREFs of ?_GetTopLevelHWND@ConflictItemElement@@AEAAPEAUHWND__@@XZ
 * Callers:
 *     ?_InvokeDefaultVerb@ConflictItemElement@@AEAA_NXZ
 *     ?_ShowContextMenu@ConflictItemElement@@AEAA_NXZ
 * Callees:
 *     ??$element_cast@VHWNDElement@DirectUI@@@@YAPEAVHWNDElement@DirectUI@@PEAVElement@1@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall ConflictItemElement::_GetTopLevelHWND(ConflictItemElement *this)
{
  __int64 v1; // rbx
  __int64 Root; // rax
  __int64 v3; // rax

  v1 = 0LL;
  Root = DirectUI::Element::GetRoot((__int64)this);
  if ( Root )
  {
    v3 = element_cast<DirectUI::HWNDElement>(Root);
    if ( v3 )
    {
      return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v3 + 360LL))(v3);
    }
  }
  return v1;
}
