/*
 * XREFs of ?_AlignImageElementsForLanguages@CNotificationElement@@AEAAJXZ @ 0x180361B70
 * Callers:
 *     ?ApplyDynamicFormat@CNotificationElement@@QEAAJPEAUIAppSpace@@AEBUTILE_COMMON_TRAITS@@AEBUTILE_METRICS@@W4TILE_BRANDING@@_N4@Z @ 0x18036040C (-ApplyDynamicFormat@CNotificationElement@@QEAAJPEAUIAppSpace@@AEBUTILE_COMMON_TRAITS@@AEBUTILE_M.c)
 * Callees:
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x180131D68 (-Release@CValuePtr@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetElementRect@@YAJPEAVElement@DirectUI@@AEBUELEMENT_RECT@@@Z @ 0x1803568AC (-SetElementRect@@YAJPEAVElement@DirectUI@@AEBUELEMENT_RECT@@@Z.c)
 */

__int64 __fastcall CNotificationElement::_AlignImageElementsForLanguages(CNotificationElement *this)
{
  int v2; // ebx
  unsigned __int16 v3; // ax
  DirectUI::Element *Descendent; // rax
  DirectUI::Element *v5; // r14
  int Height; // esi
  int Width; // edi
  __int64 Children; // r14
  __int64 v9; // r15
  __int64 v10; // rcx
  DirectUI::Element *v11; // r12
  int v12; // esi
  int v13; // ebx
  unsigned int v14; // edi
  unsigned int v15; // eax
  int v16; // edx
  __int128 v18; // [rsp+20h] [rbp-50h] BYREF
  int v19; // [rsp+30h] [rbp-40h]
  __int128 v20; // [rsp+38h] [rbp-38h] BYREF
  int v21; // [rsp+48h] [rbp-28h]
  __int128 v22; // [rsp+50h] [rbp-20h] BYREF
  int v23; // [rsp+60h] [rbp-10h]

  v2 = 0;
  v3 = StrToID(L"Images");
  Descendent = DirectUI::Element::FindDescendent(this, v3);
  v5 = Descendent;
  if ( Descendent )
  {
    Height = DirectUI::Element::GetHeight(Descendent);
    Width = DirectUI::Element::GetWidth(v5);
    v19 = DirectUI::Element::GetWidth(v5);
    DWORD1(v18) = DirectUI::Element::GetY(v5);
    LODWORD(v18) = DirectUI::Element::GetX(v5);
    DWORD2(v18) = Width + v18;
    HIDWORD(v18) = Height + DWORD1(v18);
    v20 = v18;
    v21 = DirectUI::Element::GetWidth(this);
    v2 = SetElementRect(v5, (const struct ELEMENT_RECT *)&v20);
    if ( v2 >= 0 )
    {
      *(_QWORD *)&v18 = 0LL;
      Children = DirectUI::Element::GetChildren(v5, &v18);
      if ( Children )
      {
        v9 = 0LL;
        do
        {
          if ( (unsigned int)v9 >= (*(_DWORD *)Children & 0xFFFFFFFu) )
            break;
          v10 = (*(_DWORD *)Children & 0x10000000) != 0 ? *(_QWORD *)(Children + 8) : Children + 8;
          v11 = *(DirectUI::Element **)(v10 + 8 * v9);
          v12 = DirectUI::Element::GetHeight(v11);
          v13 = DirectUI::Element::GetWidth(v11);
          v14 = DirectUI::Element::GetY(v11);
          v15 = DirectUI::Element::GetX(v11);
          HIDWORD(v20) = v14 + v12;
          v16 = *((_DWORD *)this + 48);
          *(_QWORD *)&v20 = __PAIR64__(v14, v15);
          DWORD2(v20) = v15 + v13;
          v2 = DirectUI::Element::SetDirection(v11, v16);
          if ( v2 >= 0 )
          {
            v23 = v19;
            v22 = v20;
            v2 = SetElementRect(v11, (const struct ELEMENT_RECT *)&v22);
          }
          v9 = (unsigned int)(v9 + 1);
        }
        while ( v2 >= 0 );
      }
      CValuePtr::Release((DirectUI::Value **)&v18);
    }
  }
  return (unsigned int)v2;
}
