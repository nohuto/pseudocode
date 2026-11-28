/*
 * XREFs of ?ClearImages@CNotificationElement@@QEAAJXZ @ 0x180360C7C
 * Callers:
 *     ?_CopyToCaches@CAppSpaceElement@@IEAAJPEAUITileRenderingData@@AEBUTILE_COMMON_TRAITS@@PEAUIAppSpace@@_N@Z @ 0x180350C58 (-_CopyToCaches@CAppSpaceElement@@IEAAJPEAUITileRenderingData@@AEBUTILE_COMMON_TRAITS@@PEAUIAppSp.c)
 * Callees:
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x180131D68 (-Release@CValuePtr@@QEAAXXZ.c)
 */

__int64 __fastcall CNotificationElement::ClearImages(CNotificationElement *this)
{
  unsigned __int16 v2; // ax
  struct DirectUI::Element *Descendent; // rax
  unsigned int v4; // edi
  _DWORD *Children; // rax
  int *v6; // rsi
  int v7; // ecx
  _QWORD *v8; // r14
  _QWORD *v9; // rcx
  _QWORD *v10; // rbx
  DirectUI::Element *v11; // rbx
  const struct DirectUI::PropertyInfo *v12; // rax
  DirectUI::Value *v14; // [rsp+48h] [rbp+10h] BYREF

  v2 = StrToID(L"Images");
  Descendent = DirectUI::Element::FindDescendent(this, v2);
  v4 = 0;
  if ( Descendent )
  {
    v14 = 0LL;
    Children = (_DWORD *)DirectUI::Element::GetChildren(Descendent, &v14);
    v6 = Children;
    if ( Children )
    {
      v7 = *Children;
      if ( (*Children & 0xFFFFFFF) != 0 )
      {
        v8 = Children + 2;
        do
        {
          if ( (v7 & 0x10000000) != 0 )
            v9 = (_QWORD *)*v8;
          else
            v9 = v8;
          DirectUI::Element::SetVisible((DirectUI::Element *)v9[v4], 0);
          if ( (*v6 & 0x10000000) != 0 )
            v10 = (_QWORD *)*v8;
          else
            v10 = v8;
          v11 = (DirectUI::Element *)v10[v4];
          v12 = DirectUI::Element::ContentProp();
          DirectUI::Element::RemoveLocalValue(v11, v12);
          v7 = *v6;
          ++v4;
        }
        while ( v4 < (*v6 & 0xFFFFFFFu) );
      }
    }
    CValuePtr::Release(&v14);
  }
  return 0LL;
}
