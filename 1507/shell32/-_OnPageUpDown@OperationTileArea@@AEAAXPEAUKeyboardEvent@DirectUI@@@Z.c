/*
 * XREFs of ?_OnPageUpDown@OperationTileArea@@AEAAXPEAUKeyboardEvent@DirectUI@@@Z @ 0x18033E77C
 * Callers:
 *     ?OnInput@OperationTileArea@@UEAAXPEAUInputEvent@DirectUI@@@Z @ 0x1803340B0 (-OnInput@OperationTileArea@@UEAAXPEAUInputEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x1800BD798 (-Release@CValuePtr@@QEAAXXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_NavigateToTile@OperationTileArea@@AEAAPEAVElement@DirectUI@@PEAV23@H0@Z @ 0x18033DF80 (-_NavigateToTile@OperationTileArea@@AEAAPEAVElement@DirectUI@@PEAV23@H0@Z.c)
 *     ?ExecuteSetKeyFocus@CopyTileAnimationUtils@@YAX_NPEAVElement@DirectUI@@@Z @ 0x18042FB30 (-ExecuteSetKeyFocus@CopyTileAnimationUtils@@YAX_NPEAVElement@DirectUI@@@Z.c)
 *     ?_FindAncestorElement@@YAPEAVElement@DirectUI@@PEAV12@PEAUIClassInfo@2@@Z @ 0x18057A5C4 (-_FindAncestorElement@@YAPEAVElement@DirectUI@@PEAV12@PEAUIClassInfo@2@@Z.c)
 */

void __fastcall OperationTileArea::_OnPageUpDown(OperationTileArea *this, struct DirectUI::KeyboardEvent *a2)
{
  struct DirectUI::IClassInfo *ClassInfoPtr; // rax
  DirectUI::Element *ImmediateChild; // r12
  DirectUI::Element *v6; // rsi
  struct DirectUI::IClassInfo *v7; // rax
  LONG YOffset; // r13d
  const struct tagSIZE *Extent; // rdi
  const struct tagPOINT *Location; // rbx
  const struct tagSIZE *v11; // rax
  LONG y; // edx
  unsigned int v13; // edi
  DirectUI::Element *v14; // rax
  DirectUI::Element *v15; // rdi
  const struct tagPOINT *v16; // rbx
  const struct tagSIZE *v17; // rax
  bool v18; // bl
  int v19; // ebx
  _DWORD *Children; // rax
  _DWORD *v21; // r12
  int v22; // ecx
  __int64 v23; // rdi
  _QWORD *v24; // rax
  _QWORD *v25; // r14
  DirectUI::Element *v26; // r14
  const struct tagPOINT *v27; // rcx
  LONG v28; // edi
  const struct tagSIZE *v29; // rax
  int v30; // eax
  bool v31; // cf
  DirectUI::Value **v32; // rcx
  int v33; // ebx
  _DWORD *v34; // rax
  _DWORD *v35; // rdi
  int v36; // ecx
  __int64 v37; // r12
  _DWORD *v38; // rsi
  DirectUI::Element *v39; // rsi
  const struct tagSIZE *v40; // rax
  unsigned int v41; // esi
  struct DirectUI::Layout *Layout; // rax
  const struct tagPOINT *v43; // rax
  const struct tagPOINT *v44; // rbx
  int v45; // edx
  unsigned int v46; // edi
  unsigned int v47; // r8d
  struct DirectUI::Element *v48; // rax
  CopyTileAnimationUtils *v49; // rcx
  struct DirectUI::Element *v50; // r8
  const struct tagSIZE *v51; // [rsp+30h] [rbp-59h]
  DirectUI::BaseScrollViewer *AncestorElement; // [rsp+38h] [rbp-51h]
  struct DirectUI::Element *KeyFocusedElement; // [rsp+40h] [rbp-49h]
  struct DirectUI::Value *v54; // [rsp+48h] [rbp-41h] BYREF
  const struct tagPOINT *v55; // [rsp+50h] [rbp-39h] BYREF
  struct DirectUI::Value *v56; // [rsp+58h] [rbp-31h] BYREF
  struct DirectUI::Value *v57; // [rsp+60h] [rbp-29h] BYREF
  const struct tagSIZE *v58; // [rsp+68h] [rbp-21h] BYREF
  struct DirectUI::Value *v59; // [rsp+70h] [rbp-19h] BYREF
  struct DirectUI::Value *v60; // [rsp+78h] [rbp-11h] BYREF
  struct DirectUI::Value *v61; // [rsp+80h] [rbp-9h] BYREF
  _BYTE v62[24]; // [rsp+88h] [rbp-1h] BYREF

  ClassInfoPtr = (struct DirectUI::IClassInfo *)DirectUI::HWNDElement::GetClassInfoPtr();
  _FindAncestorElement(this, ClassInfoPtr);
  KeyFocusedElement = (struct DirectUI::Element *)DirectUI::HWNDElement::GetKeyFocusedElement();
  ImmediateChild = DirectUI::Element::GetImmediateChild(this, KeyFocusedElement);
  if ( !ImmediateChild )
    return;
  v6 = 0LL;
  v7 = (struct DirectUI::IClassInfo *)DirectUI::ScrollViewer::GetClassInfoPtr();
  AncestorElement = _FindAncestorElement(this, v7);
  v61 = 0LL;
  v59 = 0LL;
  v60 = 0LL;
  YOffset = DirectUI::BaseScrollViewer::GetYOffset(AncestorElement);
  LODWORD(v56) = YOffset;
  Extent = DirectUI::Element::GetExtent(AncestorElement, &v60);
  v51 = Extent;
  Location = DirectUI::Element::GetLocation(ImmediateChild, &v61);
  v55 = Location;
  v11 = DirectUI::Element::GetExtent(ImmediateChild, &v59);
  y = Location->y;
  v58 = v11;
  if ( y >= YOffset && y + v11->cy <= YOffset + Extent->cy )
  {
    DirectUI::NavReference::Init((DirectUI::NavReference *)v62, ImmediateChild, 0LL);
    v13 = 12;
    if ( *((_WORD *)a2 + 16) == 34 )
      v13 = 14;
    v14 = (DirectUI::Element *)(*(__int64 (__fastcall **)(OperationTileArea *, DirectUI::Element *, _QWORD, _BYTE *, _DWORD))(*(_QWORD *)this + 152LL))(
                                 this,
                                 ImmediateChild,
                                 v13,
                                 v62,
                                 0);
    v15 = v14;
    if ( v14 )
    {
      v57 = 0LL;
      v54 = 0LL;
      v16 = DirectUI::Element::GetLocation(v14, &v57);
      v17 = DirectUI::Element::GetExtent(v15, &v54);
      Extent = v51;
      if ( *((_WORD *)a2 + 16) == 34 )
        v18 = v16->y + v17->cy > YOffset + v51->cy;
      else
        v18 = v16->y < YOffset;
      CValuePtr::Release(&v54);
      CValuePtr::Release(&v57);
      if ( !v18 )
      {
        v19 = 0x7FFFFFFF;
        if ( *((_WORD *)a2 + 16) == 34 )
          v19 = -1;
        v55 = 0LL;
        Children = (_DWORD *)DirectUI::Element::GetChildren(this, &v55);
        v21 = Children;
        if ( Children )
        {
          v22 = *Children;
          v23 = 0LL;
          LODWORD(v54) = 0;
          if ( (v22 & 0xFFFFFFF) != 0 )
          {
            v24 = Children + 2;
            do
            {
              if ( (v22 & 0x10000000) != 0 )
                v25 = (_QWORD *)*v24;
              else
                v25 = v24;
              v26 = (DirectUI::Element *)v25[v23];
              if ( v26 )
              {
                v58 = 0LL;
                v57 = 0LL;
                v27 = DirectUI::Element::GetLocation(v26, (struct DirectUI::Value **)&v58);
                if ( v27->y >= (int)v56 )
                {
                  v28 = v27->y;
                  v29 = DirectUI::Element::GetExtent(v26, &v57);
                  if ( v28 + v29->cy <= v51->cy + (int)v56
                    && (*((_WORD *)a2 + 16) == 34 && v28 > v19 || *((_WORD *)a2 + 16) == 33 && v28 < v19) )
                  {
                    v6 = v26;
                    v19 = v28;
                  }
                  LODWORD(v23) = (_DWORD)v54;
                }
                CValuePtr::Release(&v57);
                CValuePtr::Release((DirectUI::Value **)&v58);
              }
              v22 = *v21;
              v23 = (unsigned int)(v23 + 1);
              v30 = *v21;
              LODWORD(v54) = v23;
              v31 = (unsigned int)v23 < (v30 & 0xFFFFFFFu);
              v24 = v21 + 2;
            }
            while ( v31 );
          }
        }
        v32 = (DirectUI::Value **)&v55;
        goto LABEL_60;
      }
    }
    else
    {
      Extent = v51;
    }
    v11 = v58;
    Location = v55;
  }
  if ( *((_WORD *)a2 + 16) == 34 )
    v33 = Location->y + v11->cy + Extent->cy + 1;
  else
    v33 = Location->y - Extent->cy - 2;
  v57 = 0LL;
  v34 = (_DWORD *)DirectUI::Element::GetChildren(this, &v57);
  v35 = v34;
  if ( !v34 || (v36 = *v34, v37 = 0LL, (*v34 & 0xFFFFFFF) == 0) )
  {
LABEL_46:
    DirectUI::NavReference::Init((DirectUI::NavReference *)v62, this, 0LL);
    v58 = 0LL;
    v41 = 14;
    if ( *((_WORD *)a2 + 16) == 34 )
      v41 = 12;
    Layout = DirectUI::Element::GetLayout(this, (struct DirectUI::Value **)&v58);
    v6 = (DirectUI::Element *)(*(__int64 (__fastcall **)(struct DirectUI::Layout *, OperationTileArea *, _QWORD, _QWORD, _BYTE *, _DWORD))(*(_QWORD *)Layout + 56LL))(
                                Layout,
                                this,
                                0LL,
                                v41,
                                v62,
                                0);
    CValuePtr::Release((DirectUI::Value **)&v58);
    goto LABEL_49;
  }
  while ( 1 )
  {
    if ( (v36 & 0x10000000) != 0 )
      v38 = (_DWORD *)*((_QWORD *)v35 + 1);
    else
      v38 = v35 + 2;
    v39 = *(DirectUI::Element **)&v38[2 * v37];
    if ( !v39 )
      goto LABEL_45;
    v54 = 0LL;
    v56 = 0LL;
    v55 = DirectUI::Element::GetLocation(v39, &v54);
    if ( v33 >= v55->y )
    {
      v40 = DirectUI::Element::GetExtent(v39, &v56);
      if ( v33 < v55->y + v40->cy )
        break;
    }
    CValuePtr::Release(&v56);
    CValuePtr::Release(&v54);
LABEL_45:
    v36 = *v35;
    v37 = (unsigned int)(v37 + 1);
    if ( (unsigned int)v37 >= (*v35 & 0xFFFFFFFu) )
      goto LABEL_46;
  }
  CValuePtr::Release(&v56);
  CValuePtr::Release(&v54);
  DirectUI::NavReference::Init((DirectUI::NavReference *)v62, v39, 0LL);
  v46 = 14;
  if ( *((_WORD *)a2 + 16) == 34 )
    v46 = 12;
  v6 = (DirectUI::Element *)(*(__int64 (__fastcall **)(OperationTileArea *, DirectUI::Element *, _QWORD, _BYTE *, _DWORD))(*(_QWORD *)this + 152LL))(
                              this,
                              v39,
                              v46,
                              v62,
                              0);
LABEL_49:
  if ( v6 )
  {
    v55 = 0LL;
    v56 = 0LL;
    v43 = DirectUI::Element::GetLocation(v6, (struct DirectUI::Value **)&v55);
    v44 = v43;
    if ( *((_WORD *)a2 + 16) == 34 )
    {
      if ( v43->y + DirectUI::Element::GetExtent(v6, &v56)->cy - v51->cy >= 0 )
        v45 = v44->y + DirectUI::Element::GetExtent(v6, &v56)->cy - v51->cy;
      else
        v45 = 0;
    }
    else
    {
      v45 = v43->y;
    }
    DirectUI::BaseScrollViewer::SetYOffset(AncestorElement, v45);
    CValuePtr::Release(&v56);
    CValuePtr::Release((DirectUI::Value **)&v55);
  }
  v32 = &v57;
LABEL_60:
  CValuePtr::Release(v32);
  if ( v6 )
  {
    v47 = 12;
    if ( *((_WORD *)a2 + 16) == 34 )
      v47 = 14;
    v48 = OperationTileArea::_NavigateToTile((OperationTileArea *)0xE, v6, v47, KeyFocusedElement);
    if ( v48 )
    {
      LOBYTE(v49) = 1;
      CopyTileAnimationUtils::ExecuteSetKeyFocus(v49, (bool)v48, v50);
    }
    *((_BYTE *)a2 + 8) = 1;
  }
  CValuePtr::Release(&v60);
  CValuePtr::Release(&v59);
  CValuePtr::Release(&v61);
}
