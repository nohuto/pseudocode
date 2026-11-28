/*
 * XREFs of ?_OnPageUpDown@OperationTileArea@@AEAAXPEAUKeyboardEvent@DirectUI@@@Z @ 0x1803FBF2C
 * Callers:
 *     ?OnInput@OperationTileArea@@UEAAXPEAUInputEvent@DirectUI@@@Z @ 0x1801E50D0 (-OnInput@OperationTileArea@@UEAAXPEAUInputEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x1800631C8 (-Release@CValuePtr@@QEAAXXZ.c)
 *     ?_FindAncestorElement@@YAPEAVElement@DirectUI@@PEAV12@PEAUIClassInfo@2@@Z @ 0x1801B074C (-_FindAncestorElement@@YAPEAVElement@DirectUI@@PEAV12@PEAUIClassInfo@2@@Z.c)
 *     ?ExecuteSetKeyFocus@CopyTileAnimationUtils@@YAX_NPEAVElement@DirectUI@@@Z @ 0x1801D2120 (-ExecuteSetKeyFocus@CopyTileAnimationUtils@@YAX_NPEAVElement@DirectUI@@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?_NavigateToTile@OperationTileArea@@AEAAPEAVElement@DirectUI@@PEAV23@H0@Z @ 0x1803FB9A8 (-_NavigateToTile@OperationTileArea@@AEAAPEAVElement@DirectUI@@PEAV23@H0@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=24
void __fastcall OperationTileArea::_OnPageUpDown(OperationTileArea *this, struct DirectUI::KeyboardEvent *a2)
{
  struct DirectUI::IClassInfo *ClassInfoPtr; // rax
  DirectUI::Element *ImmediateChild; // rbx
  struct DirectUI::IClassInfo *v6; // rax
  LONG YOffset; // r12d
  const struct tagSIZE *Extent; // r14
  const struct tagPOINT *Location; // r13
  const struct tagSIZE *v10; // rax
  bool v11; // si
  LONG y; // r8d
  __int64 v13; // r8
  DirectUI::Element *v14; // rax
  DirectUI::Element *v15; // r14
  const struct tagPOINT *v16; // rbx
  const struct tagSIZE *v17; // rax
  int v18; // ebx
  __int64 Children; // rax
  _DWORD *v20; // r12
  __int64 v21; // r14
  _QWORD *v22; // rax
  _QWORD *v23; // rsi
  DirectUI::Element *v24; // rsi
  LONG v25; // r13d
  __int64 v26; // r8
  DirectUI::Element *v27; // rbx
  struct DirectUI::Layout *Layout; // r10
  __int64 v29; // r9
  const struct tagPOINT *v30; // rax
  const struct tagPOINT *v31; // rdi
  int v32; // edx
  OperationTileArea *v33; // rcx
  int v34; // esi
  _DWORD *v35; // rax
  _DWORD *v36; // r12
  int v37; // ecx
  __int64 v38; // r13
  _QWORD *v39; // rax
  _QWORD *v40; // r14
  DirectUI::Element *v41; // r14
  const struct tagPOINT *v42; // rdi
  int v43; // r8d
  unsigned int v44; // r8d
  struct DirectUI::Element *v45; // rax
  CopyTileAnimationUtils *v46; // rcx
  struct DirectUI::Element *v47; // r8
  const struct tagSIZE *v48; // [rsp+40h] [rbp-59h]
  struct DirectUI::Element *KeyFocusedElement; // [rsp+48h] [rbp-51h]
  const struct tagSIZE *v50; // [rsp+50h] [rbp-49h] BYREF
  struct DirectUI::Value *v51; // [rsp+58h] [rbp-41h] BYREF
  struct DirectUI::Value *v52; // [rsp+60h] [rbp-39h] BYREF
  struct DirectUI::Value *v53; // [rsp+68h] [rbp-31h] BYREF
  struct DirectUI::Value *AncestorElement; // [rsp+70h] [rbp-29h] BYREF
  DirectUI::Value *v55; // [rsp+78h] [rbp-21h] BYREF
  struct DirectUI::Value *v56; // [rsp+80h] [rbp-19h] BYREF
  struct DirectUI::Value *v57; // [rsp+88h] [rbp-11h] BYREF
  struct DirectUI::Value *v58; // [rsp+90h] [rbp-9h] BYREF
  __int128 v59; // [rsp+98h] [rbp-1h] BYREF
  __int64 v60; // [rsp+A8h] [rbp+Fh]

  ClassInfoPtr = (struct DirectUI::IClassInfo *)DirectUI::HWNDElement::GetClassInfoPtr();
  _FindAncestorElement(this, ClassInfoPtr);
  KeyFocusedElement = (struct DirectUI::Element *)DirectUI::HWNDElement::GetKeyFocusedElement();
  ImmediateChild = DirectUI::Element::GetImmediateChild(this, KeyFocusedElement);
  if ( !ImmediateChild )
    return;
  v59 = 0LL;
  v60 = 0LL;
  v6 = (struct DirectUI::IClassInfo *)DirectUI::ScrollViewer::GetClassInfoPtr();
  AncestorElement = _FindAncestorElement(this, v6);
  v58 = 0LL;
  v57 = 0LL;
  v56 = 0LL;
  YOffset = DirectUI::BaseScrollViewer::GetYOffset(AncestorElement);
  LODWORD(v52) = YOffset;
  Extent = DirectUI::Element::GetExtent(AncestorElement, &v56);
  v48 = Extent;
  Location = DirectUI::Element::GetLocation(ImmediateChild, &v58);
  v10 = DirectUI::Element::GetExtent(ImmediateChild, &v57);
  v50 = v10;
  v11 = 1;
  y = Location->y;
  if ( y >= YOffset )
  {
    if ( y + v10->cy <= YOffset + Extent->cy )
    {
      DirectUI::NavReference::Init((DirectUI::NavReference *)&v59, ImmediateChild, 0LL);
      v13 = 14LL;
      if ( *((_WORD *)a2 + 16) != 34 )
        v13 = 12LL;
      v14 = (DirectUI::Element *)(*(__int64 (__fastcall **)(OperationTileArea *, DirectUI::Element *, __int64, __int128 *, _DWORD))(*(_QWORD *)this + 152LL))(
                                   this,
                                   ImmediateChild,
                                   v13,
                                   &v59,
                                   0);
      v15 = v14;
      if ( v14 )
      {
        v53 = 0LL;
        v51 = 0LL;
        v16 = DirectUI::Element::GetLocation(v14, &v53);
        v17 = DirectUI::Element::GetExtent(v15, &v51);
        Extent = v48;
        if ( *((_WORD *)a2 + 16) == 34 )
          v11 = v16->y + v17->cy > YOffset + v48->cy;
        else
          v11 = v16->y < YOffset;
        CValuePtr::Release(&v51);
        CValuePtr::Release(&v53);
      }
      else
      {
        Extent = v48;
      }
    }
    v10 = v50;
  }
  if ( v11 )
  {
    if ( *((_WORD *)a2 + 16) == 34 )
      v18 = Location->y + v10->cy + Extent->cy + 1;
    else
      v18 = Location->y - Extent->cy - 2;
    v55 = 0LL;
    Children = DirectUI::Element::GetChildren(this, &v55);
    v20 = (_DWORD *)Children;
    if ( Children )
    {
      v21 = 0LL;
      v22 = (_QWORD *)(Children + 8);
      while ( (unsigned int)v21 < (*v20 & 0xFFFFFFFu) )
      {
        if ( (*v20 & 0x10000000) != 0 )
          v23 = (_QWORD *)*v22;
        else
          v23 = v22;
        v24 = (DirectUI::Element *)v23[v21];
        if ( v24 )
        {
          v52 = 0LL;
          v50 = 0LL;
          v25 = DirectUI::Element::GetLocation(v24, &v52)->y;
          if ( v18 >= v25 && v18 < v25 + DirectUI::Element::GetExtent(v24, (struct DirectUI::Value **)&v50)->cy )
          {
            CValuePtr::Release((DirectUI::Value **)&v50);
            CValuePtr::Release(&v52);
            DirectUI::NavReference::Init((DirectUI::NavReference *)&v59, v24, 0LL);
            v26 = 12LL;
            if ( *((_WORD *)a2 + 16) != 34 )
              v26 = 14LL;
            v27 = (DirectUI::Element *)(*(__int64 (__fastcall **)(OperationTileArea *, DirectUI::Element *, __int64, __int128 *, _DWORD))(*(_QWORD *)this + 152LL))(
                                         this,
                                         v24,
                                         v26,
                                         &v59,
                                         0);
            goto LABEL_34;
          }
          CValuePtr::Release((DirectUI::Value **)&v50);
          CValuePtr::Release(&v52);
        }
        v21 = (unsigned int)(v21 + 1);
        v22 = v20 + 2;
      }
    }
    DirectUI::NavReference::Init((DirectUI::NavReference *)&v59, this, 0LL);
    v53 = 0LL;
    Layout = DirectUI::Element::GetLayout(this, &v53);
    v29 = 12LL;
    if ( *((_WORD *)a2 + 16) != 34 )
      v29 = 14LL;
    v27 = (DirectUI::Element *)(*(__int64 (__fastcall **)(struct DirectUI::Layout *, OperationTileArea *, _QWORD, __int64, __int128 *, _DWORD))(*(_QWORD *)Layout + 56LL))(
                                 Layout,
                                 this,
                                 0LL,
                                 v29,
                                 &v59,
                                 0);
    CValuePtr::Release(&v53);
LABEL_34:
    if ( v27 )
    {
      v51 = 0LL;
      v50 = 0LL;
      v30 = DirectUI::Element::GetLocation(v27, &v51);
      v31 = v30;
      if ( *((_WORD *)a2 + 16) == 34 )
      {
        if ( v30->y + DirectUI::Element::GetExtent(v27, (struct DirectUI::Value **)&v50)->cy - v48->cy >= 0 )
          v32 = DirectUI::Element::GetExtent(v27, (struct DirectUI::Value **)&v50)->cy + v31->y - v48->cy;
        else
          v32 = 0;
      }
      else
      {
        v32 = v30->y;
      }
      DirectUI::BaseScrollViewer::SetYOffset(AncestorElement, v32);
      CValuePtr::Release((DirectUI::Value **)&v50);
      CValuePtr::Release(&v51);
    }
    CValuePtr::Release(&v55);
    goto LABEL_62;
  }
  v27 = 0LL;
  v34 = -1;
  if ( *((_WORD *)a2 + 16) != 34 )
    v34 = 0x7FFFFFFF;
  v51 = 0LL;
  v35 = (_DWORD *)DirectUI::Element::GetChildren(this, &v51);
  v36 = v35;
  if ( v35 )
  {
    v37 = *v35;
    if ( (*v35 & 0xFFFFFFF) != 0 )
    {
      v38 = 0LL;
      v39 = v35 + 2;
      do
      {
        if ( (v37 & 0x10000000) != 0 )
          v40 = (_QWORD *)*v39;
        else
          v40 = v39;
        v41 = (DirectUI::Element *)v40[v38];
        if ( !v41 )
          goto LABEL_60;
        AncestorElement = 0LL;
        v55 = 0LL;
        v42 = DirectUI::Element::GetLocation(v41, &AncestorElement);
        LODWORD(v50) = v42->y;
        if ( (int)v50 >= (int)v52 )
        {
          v43 = (_DWORD)v50 + DirectUI::Element::GetExtent(v41, &v55)->cy;
          if ( v43 <= v48->cy + (int)v52 )
          {
            if ( *((_WORD *)a2 + 16) == 34 )
            {
              if ( v42->y <= v34 )
                goto LABEL_59;
            }
            else if ( *((_WORD *)a2 + 16) != 33 || v42->y >= v34 )
            {
              goto LABEL_59;
            }
            v27 = v41;
            v34 = v42->y;
          }
        }
LABEL_59:
        CValuePtr::Release(&v55);
        CValuePtr::Release(&AncestorElement);
LABEL_60:
        v38 = (unsigned int)(v38 + 1);
        v37 = *v36;
        v39 = v36 + 2;
      }
      while ( (unsigned int)v38 < (*v36 & 0xFFFFFFFu) );
    }
  }
  CValuePtr::Release(&v51);
LABEL_62:
  if ( v27 )
  {
    v44 = 14;
    if ( *((_WORD *)a2 + 16) != 34 )
      v44 = 12;
    v45 = OperationTileArea::_NavigateToTile(v33, v27, v44, KeyFocusedElement);
    if ( v45 )
    {
      LOBYTE(v46) = 1;
      CopyTileAnimationUtils::ExecuteSetKeyFocus(v46, v45, v47);
    }
    *((_BYTE *)a2 + 8) = 1;
  }
  CValuePtr::Release(&v56);
  CValuePtr::Release(&v57);
  CValuePtr::Release(&v58);
}
