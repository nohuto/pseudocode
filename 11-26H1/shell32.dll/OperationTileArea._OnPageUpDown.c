/*
 * XREFs of ?_OnPageUpDown@OperationTileArea@@AEAAXPEAUKeyboardEvent@DirectUI@@@Z
 * Callers:
 *     ?OnInput@OperationTileArea@@UEAAXPEAUInputEvent@DirectUI@@@Z
 * Callees:
 *     ?_FindAncestorElement@@YAPEAVElement@DirectUI@@PEAV12@PEAUIClassInfo@2@@Z
 *     ?_NavigateToTile@OperationTileArea@@AEAAPEAVElement@DirectUI@@PEAV23@H0@Z
 *     ?ExecuteSetKeyFocus@CopyTileAnimationUtils@@YAX_NPEAVElement@DirectUI@@@Z
 *     ?Release@CValuePtr@@QEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=24
void __fastcall OperationTileArea::_OnPageUpDown(OperationTileArea *this, struct DirectUI::KeyboardEvent *a2)
{
  struct DirectUI::IClassInfo *ClassInfoPtr; // rax
  __int64 ImmediateChild; // rbx
  struct DirectUI::IClassInfo *v6; // rax
  int YOffset; // r12d
  __int64 Extent; // r14
  __int64 Location; // r13
  __int64 v10; // rax
  bool v11; // si
  int v12; // r8d
  __int64 v13; // r8
  __int64 v14; // rax
  __int64 v15; // r14
  __int64 v16; // rbx
  __int64 v17; // rax
  int v18; // ebx
  __int64 Children; // rax
  _DWORD *v20; // r12
  __int64 v21; // r14
  _QWORD *v22; // rax
  _QWORD *v23; // rsi
  __int64 v24; // rsi
  int v25; // r13d
  __int64 v26; // r8
  struct DirectUI::Element *v27; // rbx
  __int64 Layout; // r10
  __int64 v29; // r9
  __int64 v30; // rax
  __int64 v31; // rdi
  __int64 v32; // rdx
  OperationTileArea *v33; // rcx
  int v34; // esi
  _DWORD *v35; // rax
  _DWORD *v36; // r12
  int v37; // ecx
  __int64 v38; // r13
  _QWORD *v39; // rax
  _QWORD *v40; // r14
  __int64 v41; // r14
  __int64 v42; // rdi
  int v43; // r8d
  unsigned int v44; // r8d
  struct DirectUI::Element *v45; // rax
  CopyTileAnimationUtils *v46; // rcx
  struct DirectUI::Element *v47; // r8
  __int64 v48; // [rsp+40h] [rbp-59h]
  struct DirectUI::Element *KeyFocusedElement; // [rsp+48h] [rbp-51h]
  __int64 v50; // [rsp+50h] [rbp-49h] BYREF
  __int64 v51; // [rsp+58h] [rbp-41h] BYREF
  __int64 v52; // [rsp+60h] [rbp-39h] BYREF
  __int64 v53; // [rsp+68h] [rbp-31h] BYREF
  struct DirectUI::Element *AncestorElement; // [rsp+70h] [rbp-29h] BYREF
  __int64 v55; // [rsp+78h] [rbp-21h] BYREF
  __int64 v56; // [rsp+80h] [rbp-19h] BYREF
  __int64 v57; // [rsp+88h] [rbp-11h] BYREF
  __int64 v58; // [rsp+90h] [rbp-9h] BYREF
  __int128 v59; // [rsp+98h] [rbp-1h] BYREF
  __int64 v60; // [rsp+A8h] [rbp+Fh]

  ClassInfoPtr = (struct DirectUI::IClassInfo *)DirectUI::HWNDElement::GetClassInfoPtr();
  _FindAncestorElement(this, ClassInfoPtr);
  KeyFocusedElement = (struct DirectUI::Element *)DirectUI::HWNDElement::GetKeyFocusedElement();
  ImmediateChild = DirectUI::Element::GetImmediateChild((__int64)this, (__int64)KeyFocusedElement);
  if ( !ImmediateChild )
  {
    return;
  }
  v59 = 0LL;
  v60 = 0LL;
  v6 = (struct DirectUI::IClassInfo *)DirectUI::ScrollViewer::GetClassInfoPtr();
  AncestorElement = _FindAncestorElement(this, v6);
  v58 = 0LL;
  v57 = 0LL;
  v56 = 0LL;
  YOffset = DirectUI::BaseScrollViewer::GetYOffset((__int64)AncestorElement);
  LODWORD(v52) = YOffset;
  Extent = DirectUI::Element::GetExtent((__int64)AncestorElement, (__int64)&v56);
  v48 = Extent;
  Location = DirectUI::Element::GetLocation(ImmediateChild, (__int64)&v58);
  v10 = DirectUI::Element::GetExtent(ImmediateChild, (__int64)&v57);
  v50 = v10;
  v11 = 1;
  v12 = *(_DWORD *)(Location + 4);
  if ( v12 >= YOffset )
  {
    if ( v12 + *(_DWORD *)(v10 + 4) <= YOffset + *(_DWORD *)(Extent + 4) )
    {
      DirectUI::NavReference::Init((__int64)&v59, ImmediateChild, 0LL);
      v13 = 14LL;
      if ( *((_WORD *)a2 + 16) != 34 )
      {
        v13 = 12LL;
      }
      v14 = (*(__int64 (__fastcall **)(OperationTileArea *, __int64, __int64, __int128 *, _DWORD))(*(_QWORD *)this
                                                                                                 + 152LL))(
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
        v16 = DirectUI::Element::GetLocation(v14, (__int64)&v53);
        v17 = DirectUI::Element::GetExtent(v15, (__int64)&v51);
        Extent = v48;
        if ( *((_WORD *)a2 + 16) == 34 )
        {
          v11 = *(_DWORD *)(v16 + 4) + *(_DWORD *)(v17 + 4) > YOffset + *(_DWORD *)(v48 + 4);
        }
        else
        {
          v11 = *(_DWORD *)(v16 + 4) < YOffset;
        }
        CValuePtr::Release((CValuePtr *)&v51);
        CValuePtr::Release((CValuePtr *)&v53);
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
    {
      v18 = *(_DWORD *)(Location + 4) + *(_DWORD *)(v10 + 4) + *(_DWORD *)(Extent + 4) + 1;
    }
    else
    {
      v18 = *(_DWORD *)(Location + 4) - *(_DWORD *)(Extent + 4) - 2;
    }
    v55 = 0LL;
    Children = DirectUI::Element::GetChildren((__int64)this, (__int64)&v55);
    v20 = (_DWORD *)Children;
    if ( Children )
    {
      v21 = 0LL;
      v22 = (_QWORD *)(Children + 8);
      while ( (unsigned int)v21 < (*v20 & 0xFFFFFFFu) )
      {
        if ( (*v20 & 0x10000000) != 0 )
        {
          v23 = (_QWORD *)*v22;
        }
        else
        {
          v23 = v22;
        }
        v24 = v23[v21];
        if ( v24 )
        {
          v52 = 0LL;
          v50 = 0LL;
          v25 = *(_DWORD *)(DirectUI::Element::GetLocation(v24, (__int64)&v52) + 4);
          if ( v18 >= v25 && v18 < v25 + *(_DWORD *)(DirectUI::Element::GetExtent(v24, (__int64)&v50) + 4) )
          {
            CValuePtr::Release((CValuePtr *)&v50);
            CValuePtr::Release((CValuePtr *)&v52);
            DirectUI::NavReference::Init((__int64)&v59, v24, 0LL);
            v26 = 12LL;
            if ( *((_WORD *)a2 + 16) != 34 )
            {
              v26 = 14LL;
            }
            v27 = (struct DirectUI::Element *)(*(__int64 (__fastcall **)(OperationTileArea *, __int64, __int64, __int128 *, _DWORD))(*(_QWORD *)this + 152LL))(
                                                this,
                                                v24,
                                                v26,
                                                &v59,
                                                0);
            goto LABEL_34;
          }
          CValuePtr::Release((CValuePtr *)&v50);
          CValuePtr::Release((CValuePtr *)&v52);
        }
        v21 = (unsigned int)(v21 + 1);
        v22 = v20 + 2;
      }
    }
    DirectUI::NavReference::Init((__int64)&v59, (__int64)this, 0LL);
    v53 = 0LL;
    Layout = DirectUI::Element::GetLayout((__int64)this, (__int64)&v53);
    v29 = 12LL;
    if ( *((_WORD *)a2 + 16) != 34 )
    {
      v29 = 14LL;
    }
    v27 = (struct DirectUI::Element *)(*(__int64 (__fastcall **)(__int64, OperationTileArea *, _QWORD, __int64, __int128 *, _DWORD))(*(_QWORD *)Layout + 56LL))(
                                        Layout,
                                        this,
                                        0LL,
                                        v29,
                                        &v59,
                                        0);
    CValuePtr::Release((CValuePtr *)&v53);
LABEL_34:
    if ( v27 )
    {
      v51 = 0LL;
      v50 = 0LL;
      v30 = DirectUI::Element::GetLocation((__int64)v27, (__int64)&v51);
      v31 = v30;
      if ( *((_WORD *)a2 + 16) == 34 )
      {
        if ( *(_DWORD *)(v30 + 4)
           + *(_DWORD *)(DirectUI::Element::GetExtent((__int64)v27, (__int64)&v50) + 4)
           - *(_DWORD *)(v48 + 4) >= 0 )
        {
          v32 = (unsigned int)(*(_DWORD *)(DirectUI::Element::GetExtent((__int64)v27, (__int64)&v50) + 4)
                             + *(_DWORD *)(v31 + 4)
                             - *(_DWORD *)(v48 + 4));
        }
        else
        {
          v32 = 0LL;
        }
      }
      else
      {
        v32 = *(unsigned int *)(v30 + 4);
      }
      DirectUI::BaseScrollViewer::SetYOffset((__int64)AncestorElement, v32);
      CValuePtr::Release((CValuePtr *)&v50);
      CValuePtr::Release((CValuePtr *)&v51);
    }
    CValuePtr::Release((CValuePtr *)&v55);
    goto LABEL_62;
  }
  v27 = 0LL;
  v34 = -1;
  if ( *((_WORD *)a2 + 16) != 34 )
  {
    v34 = 0x7FFFFFFF;
  }
  v51 = 0LL;
  v35 = (_DWORD *)DirectUI::Element::GetChildren((__int64)this, (__int64)&v51);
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
        {
          v40 = (_QWORD *)*v39;
        }
        else
        {
          v40 = v39;
        }
        v41 = v40[v38];
        if ( !v41 )
        {
          goto LABEL_60;
        }
        AncestorElement = 0LL;
        v55 = 0LL;
        v42 = DirectUI::Element::GetLocation(v41, (__int64)&AncestorElement);
        LODWORD(v50) = *(_DWORD *)(v42 + 4);
        if ( (int)v50 >= (int)v52 )
        {
          v43 = v50 + *(_DWORD *)(DirectUI::Element::GetExtent(v41, (__int64)&v55) + 4);
          if ( v43 <= *(_DWORD *)(v48 + 4) + (int)v52 )
          {
            if ( *((_WORD *)a2 + 16) == 34 )
            {
              if ( *(_DWORD *)(v42 + 4) <= v34 )
              {
                goto LABEL_59;
              }
            }
            else if ( *((_WORD *)a2 + 16) != 33 || *(_DWORD *)(v42 + 4) >= v34 )
            {
              goto LABEL_59;
            }
            v27 = (struct DirectUI::Element *)v41;
            v34 = *(_DWORD *)(v42 + 4);
          }
        }
LABEL_59:
        CValuePtr::Release((CValuePtr *)&v55);
        CValuePtr::Release((CValuePtr *)&AncestorElement);
LABEL_60:
        v38 = (unsigned int)(v38 + 1);
        v37 = *v36;
        v39 = v36 + 2;
      }
      while ( (unsigned int)v38 < (*v36 & 0xFFFFFFFu) );
    }
  }
  CValuePtr::Release((CValuePtr *)&v51);
LABEL_62:
  if ( v27 )
  {
    v44 = 14;
    if ( *((_WORD *)a2 + 16) != 34 )
    {
      v44 = 12;
    }
    v45 = OperationTileArea::_NavigateToTile(v33, v27, v44, KeyFocusedElement);
    if ( v45 )
    {
      LOBYTE(v46) = 1;
      CopyTileAnimationUtils::ExecuteSetKeyFocus(v46, v45, v47);
    }
    *((_BYTE *)a2 + 8) = 1;
  }
  CValuePtr::Release((CValuePtr *)&v56);
  CValuePtr::Release((CValuePtr *)&v57);
  CValuePtr::Release((CValuePtr *)&v58);
}
