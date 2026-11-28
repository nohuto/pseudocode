/*
 * XREFs of ?GetPreferredSizeForView@CompactOverlayPositioner@@UEAAJPEAUIApplicationView@@PEAUtagSIZE@@PEAH@Z @ 0x180172BD0
 * Callers:
 *     <none>
 * Callees:
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z @ 0x18000A97C (-SHIsSameObject@@YAHPEAUIUnknown@@0@Z.c)
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?end@?$_Tree@V?$_Tmap_traits@KV?$unique_ptr@VSmartCookie@@U?$default_delete@VSmartCookie@@@std@@@std@@U?$less@K@2@V?$allocator@U?$pair@$$CBKV?$unique_ptr@VSmartCookie@@U?$default_delete@VSmartCookie@@@std@@@std@@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKV?$unique_ptr@VSmartCookie@@U?$default_delete@VSmartCookie@@@std@@@std@@@std@@@std@@@std@@@2@XZ @ 0x18002373C (-end@-$_Tree@V-$_Tmap_traits@KV-$unique_ptr@VSmartCookie@@U-$default_delete@VSmartCookie@@@std@@.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DD6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??E?$_List_iterator@V?$_List_val@U?$_List_simple_types@UViewSizePair@@@std@@@std@@@std@@QEAAAEAV01@XZ @ 0x18009D9CC (--E-$_List_iterator@V-$_List_val@U-$_List_simple_types@UViewSizePair@@@std@@@std@@@std@@QEAAAEAV.c)
 *     ??C?$_List_iterator@V?$_List_val@U?$_List_simple_types@UViewSizeConstraintsPair@@@std@@@std@@@std@@QEBAPEAUViewSizeConstraintsPair@@XZ @ 0x1800F26FC (--C-$_List_iterator@V-$_List_val@U-$_List_simple_types@UViewSizeConstraintsPair@@@std@@@std@@@st.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CompactOverlayPositioner::GetPreferredSizeForView(
        CompactOverlayPositioner *this,
        struct IUnknown *a2,
        struct tagSIZE *a3,
        int *a4)
{
  _QWORD *v7; // r15
  _QWORD *v8; // rax
  __int64 v9; // r10
  __int64 v10; // r14
  ULONG (__cdecl *AddRef)(IUnknown *__hidden); // rbx
  int v12; // eax
  unsigned int v13; // ebx
  __int64 v14; // rdx
  _QWORD *i; // [rsp+20h] [rbp-10h] BYREF
  __int64 v17; // [rsp+28h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+38h]
  int nNumerator; // [rsp+70h] [rbp+40h] BYREF
  int v20; // [rsp+80h] [rbp+50h] BYREF
  __int64 v21; // [rsp+88h] [rbp+58h] BYREF

  *a4 = 0;
  *a3 = 0LL;
  v7 = (_QWORD *)((char *)this + 64);
  for ( i = (_QWORD *)**((_QWORD **)this + 8);
        !*a4;
        std::_List_iterator<std::_List_val<std::_List_simple_types<ViewSizePair>>>::operator++(&i) )
  {
    v8 = std::_Tree<std::_Tmap_traits<unsigned long,std::unique_ptr<SmartCookie>,std::less<unsigned long>,std::allocator<std::pair<unsigned long const,std::unique_ptr<SmartCookie>>>,0>>::end(
           v7,
           &v17);
    if ( v9 == *v8 )
      break;
    v10 = std::_List_iterator<std::_List_val<std::_List_simple_types<ViewSizeConstraintsPair>>>::operator->((__int64)&i);
    if ( (unsigned int)SHIsSameObject(*(struct IUnknown **)v10, a2) )
    {
      v21 = 0LL;
      AddRef = a2->__vftable[3].AddRef;
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v21);
      v12 = ((__int64 (__fastcall *)(struct IUnknown *, __int64 *))AddRef)(a2, &v21);
      v13 = v12;
      if ( v12 < 0 )
      {
        v14 = 963LL;
        goto LABEL_11;
      }
      nNumerator = 0;
      v20 = 0;
      v12 = (*(__int64 (__fastcall **)(__int64, int *, int *))(*(_QWORD *)v21 + 112LL))(v21, &nNumerator, &v20);
      v13 = v12;
      if ( v12 < 0 )
      {
        v14 = 967LL;
LABEL_11:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v14,
          (int)"shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
          (const char *)(unsigned int)v12);
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v21);
        return v13;
      }
      *a4 = 1;
      a3->cx = MulDiv(*(_DWORD *)(v10 + 8), nNumerator, 96);
      a3->cy = MulDiv(*(_DWORD *)(v10 + 12), v20, 96);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v21);
    }
  }
  return 0LL;
}
