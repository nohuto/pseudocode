/*
 * XREFs of ?GetHandlerCount@CAutoPlayHandlerChooser@@MEAAHXZ @ 0x1800A6CC0
 * Callers:
 *     ?OnInitDialog@CAutoplayDialog@@MEAA_J_K_J@Z @ 0x1800C9070 (-OnInitDialog@CAutoplayDialog@@MEAA_J_K_J@Z.c)
 *     ?OnTimeout@CAutoplayDialog@@MEAAJH@Z @ 0x180166AA0 (-OnTimeout@CAutoplayDialog@@MEAAJH@Z.c)
 *     ?_OnSniffComplete@CAutoplayDialog@@AEAA_JK@Z @ 0x18016903C (-_OnSniffComplete@CAutoplayDialog@@AEAA_JK@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CAutoPlayHandlerChooser::GetHandlerCount(CAutoPlayHandlerChooser *this)
{
  unsigned int v1; // edi
  wchar_t **v2; // r14
  unsigned int i; // esi
  DirectUI::Element *v5; // rbx
  unsigned __int16 v6; // ax
  DirectUI::Element *Descendent; // rax
  DirectUI::Element *v8; // rbx
  _DWORD *Children; // rax
  DirectUI::Value *v10; // rcx
  DirectUI::Value *v12; // [rsp+48h] [rbp+10h] BYREF

  v1 = 0;
  v2 = off_1803D5960;
  for ( i = 0; i < 6; ++i )
  {
    v5 = (DirectUI::Element *)*((_QWORD *)this + 29);
    v6 = StrToID(*v2);
    Descendent = DirectUI::Element::FindDescendent(v5, v6);
    v8 = Descendent;
    if ( Descendent && DirectUI::Element::GetLayoutPos(Descendent) != -3 )
    {
      v12 = 0LL;
      Children = (_DWORD *)DirectUI::Element::GetChildren(v8, &v12);
      if ( Children )
        v1 += *Children & 0xFFFFFFF;
      v10 = v12;
      if ( v12 )
      {
        v12 = 0LL;
        DirectUI::Value::Release(v10);
      }
    }
    ++v2;
  }
  return v1;
}
