/*
 * XREFs of ?GetHandlerCount@CAutoPlayHandlerChooser@@MEAAHXZ
 * Callers:
 *     ?_OnSniffComplete@CAutoplayDialog@@AEAA_JK@Z
 *     ?OnInitDialog@CAutoplayDialog@@MEAA_J_K_J@Z
 *     ?OnTimeout@CAutoplayDialog@@MEAAJH@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall CAutoPlayHandlerChooser::GetHandlerCount(CAutoPlayHandlerChooser *this)
{
  unsigned int v1; // edi
  __int64 *v2; // r14
  unsigned int i; // esi
  __int64 v5; // rbx
  unsigned __int16 v6; // ax
  __int64 Descendent; // rax
  __int64 v8; // rbx
  _DWORD *Children; // rax
  __int64 v10; // rcx
  __int64 v12; // [rsp+48h] [rbp+10h] BYREF

  v1 = 0;
  v2 = (__int64 *)off_1803D5960;
  for ( i = 0; i < 6; ++i )
  {
    v5 = *((_QWORD *)this + 29);
    v6 = StrToID(*v2);
    Descendent = DirectUI::Element::FindDescendent(v5, v6);
    v8 = Descendent;
    if ( Descendent && (unsigned int)DirectUI::Element::GetLayoutPos(Descendent) != -3 )
    {
      v12 = 0LL;
      Children = (_DWORD *)DirectUI::Element::GetChildren(v8, (__int64)&v12);
      if ( Children )
      {
        v1 += *Children & 0xFFFFFFF;
      }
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
