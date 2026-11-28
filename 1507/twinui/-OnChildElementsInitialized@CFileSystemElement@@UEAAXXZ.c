/*
 * XREFs of ?OnChildElementsInitialized@CFileSystemElement@@UEAAXXZ @ 0x1803658A0
 * Callers:
 *     <none>
 * Callees:
 *     ??$element_cast@VRichText@DirectUI@@@@YAPEAVRichText@DirectUI@@PEAVElement@1@@Z @ 0x18010F4D8 (--$element_cast@VRichText@DirectUI@@@@YAPEAVRichText@DirectUI@@PEAVElement@1@@Z.c)
 *     ?Assign@?$CSafeElementPtr@VElement@DirectUI@@@@QEAAJPEAVElement@DirectUI@@@Z @ 0x1801104EC (-Assign@-$CSafeElementPtr@VElement@DirectUI@@@@QEAAJPEAVElement@DirectUI@@@Z.c)
 *     ?InitializeSelectionGlyphs@@YAXPEAVElement@DirectUI@@0@Z @ 0x180280BFC (-InitializeSelectionGlyphs@@YAXPEAVElement@DirectUI@@0@Z.c)
 *     ?Assign@?$CSafeElementPtr@VTouchSwitch@DirectUI@@@@QEAAJPEAVTouchSwitch@DirectUI@@@Z @ 0x180413A0C (-Assign@-$CSafeElementPtr@VTouchSwitch@DirectUI@@@@QEAAJPEAVTouchSwitch@DirectUI@@@Z.c)
 */

void __fastcall CFileSystemElement::OnChildElementsInitialized(CFileSystemElement *this)
{
  DirectUI::Element *v2; // rdi
  unsigned __int16 v3; // ax
  DirectUI::Element *Descendent; // rax
  unsigned __int16 v5; // ax
  DirectUI::Element *v6; // rax
  unsigned __int16 v7; // ax
  DirectUI::Element *v8; // rax
  unsigned __int16 v9; // ax
  DirectUI::Element *v10; // rax
  unsigned __int16 v11; // ax
  DirectUI::Element *v12; // rax
  unsigned __int16 v13; // ax
  struct DirectUI::Element *v14; // rax
  __int64 v15; // rax
  unsigned __int16 v16; // ax
  struct DirectUI::Element *v17; // rax
  __int64 v18; // rax
  unsigned __int16 v19; // ax
  struct DirectUI::Element *v20; // rax
  __int64 v21; // rax
  unsigned __int16 v22; // ax
  struct DirectUI::Element *v23; // rax
  __int64 v24; // rax
  unsigned __int16 v25; // ax
  struct DirectUI::Element *v26; // rax
  __int64 v27; // rax
  unsigned __int16 v28; // ax
  struct DirectUI::Element *v29; // rax
  __int64 v30; // rax
  unsigned __int16 v31; // ax
  DirectUI::Element *v32; // rax
  unsigned __int16 v33; // ax
  DirectUI::Element *v34; // rax
  unsigned __int16 v35; // ax
  struct DirectUI::Element *v36; // rbx
  unsigned __int16 v37; // ax
  struct DirectUI::Element *v38; // rax
  unsigned __int16 v39; // ax
  DirectUI::Element *v40; // rax
  unsigned __int16 v41; // ax

  v2 = (CFileSystemElement *)((char *)this - 384);
  v3 = StrToID(L"Thumbnail");
  Descendent = DirectUI::Element::FindDescendent(v2, v3);
  CSafeElementPtr<DirectUI::Element>::Assign((__int64)this + 56, Descendent);
  v5 = StrToID(L"ThumbnailBackground");
  v6 = DirectUI::Element::FindDescendent(v2, v5);
  CSafeElementPtr<DirectUI::Element>::Assign((__int64)this + 72, v6);
  v7 = StrToID(L"FolderNameOverlay");
  v8 = DirectUI::Element::FindDescendent(v2, v7);
  CSafeElementPtr<DirectUI::Element>::Assign((__int64)this + 88, v8);
  v9 = StrToID(L"FolderBackground");
  v10 = DirectUI::Element::FindDescendent(v2, v9);
  CSafeElementPtr<DirectUI::Element>::Assign((__int64)this + 104, v10);
  v11 = StrToID(L"FolderGhost");
  v12 = DirectUI::Element::FindDescendent(v2, v11);
  CSafeElementPtr<DirectUI::Element>::Assign((__int64)this + 152, v12);
  v13 = StrToID(L"FileName");
  v14 = DirectUI::Element::FindDescendent(v2, v13);
  v15 = element_cast<DirectUI::RichText>((__int64)v14);
  CSafeElementPtr<DirectUI::TouchSwitch>::Assign((char *)this + 200, v15);
  v16 = StrToID(L"Prop1");
  v17 = DirectUI::Element::FindDescendent(v2, v16);
  v18 = element_cast<DirectUI::RichText>((__int64)v17);
  CSafeElementPtr<DirectUI::TouchSwitch>::Assign((char *)this + 216, v18);
  v19 = StrToID(L"Prop2");
  v20 = DirectUI::Element::FindDescendent(v2, v19);
  v21 = element_cast<DirectUI::RichText>((__int64)v20);
  CSafeElementPtr<DirectUI::TouchSwitch>::Assign((char *)this + 232, v21);
  v22 = StrToID(L"Prop1Name");
  v23 = DirectUI::Element::FindDescendent(v2, v22);
  v24 = element_cast<DirectUI::RichText>((__int64)v23);
  CSafeElementPtr<DirectUI::TouchSwitch>::Assign((char *)this + 248, v24);
  v25 = StrToID(L"Prop2Name");
  v26 = DirectUI::Element::FindDescendent(v2, v25);
  v27 = element_cast<DirectUI::RichText>((__int64)v26);
  CSafeElementPtr<DirectUI::TouchSwitch>::Assign((char *)this + 264, v27);
  v28 = StrToID(L"ContentProp");
  v29 = DirectUI::Element::FindDescendent(v2, v28);
  v30 = element_cast<DirectUI::RichText>((__int64)v29);
  CSafeElementPtr<DirectUI::TouchSwitch>::Assign((char *)this + 280, v30);
  v31 = StrToID(L"SelectionCheck");
  v32 = DirectUI::Element::FindDescendent(v2, v31);
  CSafeElementPtr<DirectUI::Element>::Assign((__int64)this + 136, v32);
  v33 = StrToID(L"MouseHoverVisual");
  v34 = DirectUI::Element::FindDescendent(v2, v33);
  CSafeElementPtr<DirectUI::Element>::Assign((__int64)this + 184, v34);
  if ( *((_QWORD *)this + 18) )
  {
    v35 = StrToID(L"CheckmarkGlyph");
    v36 = DirectUI::Element::FindDescendent(v2, v35);
    v37 = StrToID(L"TriangleGlyph");
    v38 = DirectUI::Element::FindDescendent(v2, v37);
    InitializeSelectionGlyphs(v38, v36);
  }
  v39 = StrToID(L"PhotoSelection");
  v40 = DirectUI::Element::FindDescendent(v2, v39);
  if ( !v40 )
  {
    v41 = StrToID(L"ListSelection");
    v40 = DirectUI::Element::FindDescendent(v2, v41);
  }
  CSafeElementPtr<DirectUI::Element>::Assign((__int64)this + 120, v40);
  CFileSystemElement::_InitializeBehaviors(v2);
}
