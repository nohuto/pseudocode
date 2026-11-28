/*
 * XREFs of ?UpdateSaveDialogLabelsWidth@@YAXPEAVElement@DirectUI@@H@Z @ 0x18023FF60
 * Callers:
 *     ?_CreateControls@CSaveControlsModuleInner@@AEAAJXZ @ 0x180167E7C (-_CreateControls@CSaveControlsModuleInner@@AEAAJXZ.c)
 * Callees:
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x1800631C8 (-Release@CValuePtr@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?DUI_SetDescendentElementTextWidth@@YAXPEAVElement@DirectUI@@PEBGH@Z @ 0x1803BCDA8 (-DUI_SetDescendentElementTextWidth@@YAXPEAVElement@DirectUI@@PEBGH@Z.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall UpdateSaveDialogLabelsWidth(struct DirectUI::Element *a1, int a2)
{
  _DWORD *Children; // rax
  const unsigned __int16 *v4; // rdx
  _DWORD *v5; // rdi
  unsigned int v6; // esi
  unsigned int i; // ebx
  _DWORD *v8; // rcx
  struct DirectUI::Element *v9; // rcx
  DirectUI::Value *v10; // [rsp+20h] [rbp-28h] BYREF

  if ( a2 != -1 )
  {
    v10 = 0LL;
    Children = (_DWORD *)DirectUI::Element::GetChildren(a1, &v10);
    v5 = Children;
    if ( Children )
    {
      v6 = *Children & 0xFFFFFFF;
      for ( i = 0; i < v6; ++i )
      {
        if ( (*v5 & 0x10000000) != 0 )
          v8 = (_DWORD *)*((_QWORD *)v5 + 1);
        else
          v8 = v5 + 2;
        v9 = *(struct DirectUI::Element **)&v8[2 * i];
        if ( v9 )
          DUI_SetDescendentElementTextWidth(v9, v4, a2);
      }
    }
    CValuePtr::Release(&v10);
  }
}
