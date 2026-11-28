/*
 * XREFs of ?EnsureCompactOverlayWindowStored@CompactOverlayPositioner@@AEAAJPEAUIApplicationView@@PEAUHWND__@@@Z @ 0x1801725F0
 * Callers:
 *     ?ControlGainedHelper@CompactOverlayPositioner@@AEAAJPEAUIApplicationView@@0@Z @ 0x180171EB0 (-ControlGainedHelper@CompactOverlayPositioner@@AEAAJPEAUIApplicationView@@0@Z.c)
 *     ?HandleRecoveryForView@CompactOverlayPositioner@@UEAAJPEAUIApplicationView@@@Z @ 0x1801730E0 (-HandleRecoveryForView@CompactOverlayPositioner@@UEAAJPEAUIApplicationView@@@Z.c)
 * Callees:
 *     ?end@?$_Tree@V?$_Tmap_traits@KV?$unique_ptr@VSmartCookie@@U?$default_delete@VSmartCookie@@@std@@@std@@U?$less@K@2@V?$allocator@U?$pair@$$CBKV?$unique_ptr@VSmartCookie@@U?$default_delete@VSmartCookie@@@std@@@std@@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKV?$unique_ptr@VSmartCookie@@U?$default_delete@VSmartCookie@@@std@@@std@@@std@@@std@@@std@@@2@XZ @ 0x18002373C (-end@-$_Tree@V-$_Tmap_traits@KV-$unique_ptr@VSmartCookie@@U-$default_delete@VSmartCookie@@@std@@.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DD6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     wil::ResultFromException__lambda_c22b70040a9b293f14cf8b47587696cf___ @ 0x180170E80 (wil--ResultFromException__lambda_c22b70040a9b293f14cf8b47587696cf___.c)
 *     std::find_if_std::_List_iterator_std::_List_val_std::_List_simple_types_ViewHWNDPair_______lambda_e275f278fbe8face39ed9c92c7621759___ @ 0x1801714B4 (std--find_if_std--_List_iterator_std--_List_val_std--_List_simple_types_ViewHWNDPai_ea_1801714B4.c)
 *     ??0_lambda_e71153b4466264dd044f9579b1f36c18_@@QEAA@PEAV?$SimpleVectorView@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@V?$Vector@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@U?$DefaultEqualityPredicate@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@2Collections@Foundation@5@U?$DefaultLifetimeTraits@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@2785@U?$VectorOptions@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@$00$00$0A@@2785@@2Collections@Foundation@5@U?$DefaultLifetimeTraits@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@2785@UIntVersionTag@XWinRT@@$00@Internal@Collections@Foundation@Windows@@AEAIAEAPEAPEAUIContactActionControlItem@2Contacts@ApplicationModel@5@@Z @ 0x18017152C (--0_lambda_e71153b4466264dd044f9579b1f36c18_@@QEAA@PEAV-$SimpleVectorView@PEAUIContactActionCont.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CompactOverlayPositioner::EnsureCompactOverlayWindowStored(
        CompactOverlayPositioner *this,
        struct IApplicationView *a2,
        HWND a3)
{
  _QWORD *v4; // rax
  _QWORD ***v5; // r10
  __int64 v6; // r8
  _QWORD *v7; // r10
  _QWORD *v8; // rax
  _QWORD *v9; // rax
  int v10; // ebx
  __int64 v11; // rdx
  _QWORD v13[7]; // [rsp+20h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  __int64 v15; // [rsp+60h] [rbp+8h] BYREF
  struct IApplicationView *v16; // [rsp+68h] [rbp+10h] BYREF
  HWND v17; // [rsp+70h] [rbp+18h] BYREF
  __int64 v18; // [rsp+78h] [rbp+20h] BYREF

  v17 = a3;
  v16 = a2;
  v4 = std::_Tree<std::_Tmap_traits<unsigned long,std::unique_ptr<SmartCookie>,std::less<unsigned long>,std::allocator<std::pair<unsigned long const,std::unique_ptr<SmartCookie>>>,0>>::end(
         (_QWORD *)this + 19,
         &v18);
  std::find_if_std::_List_iterator_std::_List_val_std::_List_simple_types_ViewHWNDPair_______lambda_e275f278fbe8face39ed9c92c7621759___(
    &v15,
    **v5,
    (_QWORD *)*v4,
    v6);
  v8 = std::_Tree<std::_Tmap_traits<unsigned long,std::unique_ptr<SmartCookie>,std::less<unsigned long>,std::allocator<std::pair<unsigned long const,std::unique_ptr<SmartCookie>>>,0>>::end(
         v7,
         &v18);
  if ( v15 == *v8 )
  {
    v9 = _lambda_e71153b4466264dd044f9579b1f36c18_::_lambda_e71153b4466264dd044f9579b1f36c18_(
           v13,
           (__int64)this,
           (__int64)&v16,
           (__int64)&v17);
    v10 = wil::ResultFromException__lambda_c22b70040a9b293f14cf8b47587696cf___((__int64)v9);
    if ( v10 < 0 )
    {
      v11 = 1454LL;
LABEL_4:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v11,
        (int)"shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
        (const char *)(unsigned int)v10);
      return (unsigned int)v10;
    }
  }
  v10 = (*(__int64 (__fastcall **)(_QWORD, bool))(**((_QWORD **)this + 15) + 24LL))(
          *((_QWORD *)this + 15),
          *((_QWORD *)this + 20) != 0LL);
  if ( v10 < 0 )
  {
    v11 = 1458LL;
    goto LABEL_4;
  }
  return 0LL;
}
