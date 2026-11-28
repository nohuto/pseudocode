/*
 * XREFs of ?_RecalculateLayout@CImmersiveLauncherApps@@AEAAXAEBUCRect@Geometry@@@Z @ 0x1802948A0
 * Callers:
 *     ?Initialize@CImmersiveLauncherApps@@UEAAJUtagRECT@@@Z @ 0x18028E470 (-Initialize@CImmersiveLauncherApps@@UEAAJUtagRECT@@@Z.c)
 *     ?_OnSized@CImmersiveLauncherApps@@AEAAXAEBUtagRECT@@@Z @ 0x1802946FC (-_OnSized@CImmersiveLauncherApps@@AEAAXAEBUtagRECT@@@Z.c)
 *     ?_OnScaleChanged@CHostElement@@AEAAJXZ @ 0x18029C704 (-_OnScaleChanged@CHostElement@@AEAAJXZ.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

void __fastcall CImmersiveLauncherApps::_RecalculateLayout(
        CImmersiveLauncherApps *this,
        const struct Geometry::CRect *a2)
{
  DirectUI::Element *v3; // rbx
  int v5; // edi
  unsigned __int16 v6; // ax
  DirectUI::Element *Descendent; // rax
  int v8; // edi
  DirectUI::Element *v9; // rbx
  unsigned __int16 v10; // ax
  DirectUI::Element *v11; // rax
  const unsigned __int16 *v12; // rbx
  int v13; // ecx
  int v14; // eax
  bool v15; // sf
  bool v16; // of
  DirectUI::Element *v17; // rcx
  bool v18; // di
  const unsigned __int16 *v19; // rdx
  DirectUI::Element *v20; // rcx
  DirectUI::Element *v21; // rcx
  char *v22; // rax
  DirectUI::Element *v23; // rbx

  v3 = (DirectUI::Element *)*((_QWORD *)this + 67);
  v5 = *((_DWORD *)a2 + 3) - *((_DWORD *)a2 + 1);
  v6 = StrToID(L"startpage");
  Descendent = DirectUI::Element::FindDescendent(v3, v6);
  DirectUI::Element::SetHeight(Descendent, v5);
  v8 = *((_DWORD *)a2 + 3) - *((_DWORD *)a2 + 1);
  v9 = (DirectUI::Element *)*((_QWORD *)this + 67);
  v10 = StrToID(L"appspage");
  v11 = DirectUI::Element::FindDescendent(v9, v10);
  DirectUI::Element::SetHeight(v11, v8);
  (*(void (__fastcall **)(_QWORD, const struct Geometry::CRect *))(**((_QWORD **)this + 82) + 24LL))(
    *((_QWORD *)this + 82),
    a2);
  v12 = L"landscapeorientation";
  v13 = *((_DWORD *)a2 + 2) - *(_DWORD *)a2;
  v14 = *((_DWORD *)a2 + 3) - *((_DWORD *)a2 + 1);
  v16 = __OFSUB__(v13, v14);
  v15 = v13 - v14 < 0;
  v17 = (DirectUI::Element *)*((_QWORD *)this + 28);
  v18 = v15 == v16;
  if ( v17 )
  {
    v19 = L"landscapeorientation";
    if ( v15 != v16 )
      v19 = L"portraitorientation";
    DirectUI::Element::SetClass(v17, v19);
  }
  v20 = (DirectUI::Element *)*((_QWORD *)this + 36);
  if ( v20 )
  {
    if ( !v18 )
      v12 = L"portraitorientation";
    DirectUI::Element::SetClass(v20, v12);
    v21 = (DirectUI::Element *)*((_QWORD *)this + 52);
    if ( v21 && *((_QWORD *)this + 38) )
    {
      v22 = (char *)this + 296;
      if ( !v18 )
        v22 = (char *)this + 280;
      v23 = (DirectUI::Element *)*((_QWORD *)v22 + 1);
      if ( DirectUI::Element::GetParent(v21) != v23 )
        DirectUI::Element::Add(v23, *((struct DirectUI::Element **)this + 52));
    }
  }
}
