/*
 * XREFs of ?WindowChangedHover@CompactOverlayPositioner@@UEAAJPEAUHWND__@@H@Z @ 0x180174D70
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?end@?$_Tree@V?$_Tmap_traits@KV?$unique_ptr@VSmartCookie@@U?$default_delete@VSmartCookie@@@std@@@std@@U?$less@K@2@V?$allocator@U?$pair@$$CBKV?$unique_ptr@VSmartCookie@@U?$default_delete@VSmartCookie@@@std@@@std@@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKV?$unique_ptr@VSmartCookie@@U?$default_delete@VSmartCookie@@@std@@@std@@@std@@@std@@@std@@@2@XZ @ 0x18002373C (-end@-$_Tree@V-$_Tmap_traits@KV-$unique_ptr@VSmartCookie@@U-$default_delete@VSmartCookie@@@std@@.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DD6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ApplyStyleToView@CompactOverlayPositioner@@AEAAJPEAUIImmersiveMonitor@@PEAUIApplicationView@@W4ViewStyleFlags@@PEAUtagRECT@@@Z @ 0x1800AE444 (-ApplyStyleToView@CompactOverlayPositioner@@AEAAJPEAUIImmersiveMonitor@@PEAUIApplicationView@@W4.c)
 *     std::find_if_std::_List_iterator_std::_List_val_std::_List_simple_types_ViewHWNDPair_______lambda_da42d2ec40d7497697bf42eb911f7d77___ @ 0x18017146C (std--find_if_std--_List_iterator_std--_List_val_std--_List_simple_types_ViewHWNDPair_______lambd.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CompactOverlayPositioner::WindowChangedHover(CompactOverlayPositioner *this, HWND a2, int a3)
{
  _QWORD *v5; // rbx
  _QWORD *v6; // rax
  __int64 v7; // r9
  struct IImmersiveMonitor **v8; // rax
  struct IApplicationView *v9; // rbx
  __int64 (__fastcall *v10)(struct IApplicationView *, struct IImmersiveMonitor **); // rdi
  int v11; // eax
  unsigned int v12; // ebx
  __int64 v13; // rdx
  _QWORD v15[2]; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+28h]
  struct IImmersiveMonitor *v17; // [rsp+70h] [rbp+30h] BYREF
  struct IApplicationView *v18; // [rsp+78h] [rbp+38h] BYREF
  __int64 v19; // [rsp+88h] [rbp+48h] BYREF

  v18 = 0LL;
  v5 = (_QWORD *)((char *)this + 64);
  v6 = std::_Tree<std::_Tmap_traits<unsigned long,std::unique_ptr<SmartCookie>,std::less<unsigned long>,std::allocator<std::pair<unsigned long const,std::unique_ptr<SmartCookie>>>,0>>::end(
         (_QWORD *)this + 8,
         &v19);
  v15[0] = &v18;
  v15[1] = v7;
  std::find_if_std::_List_iterator_std::_List_val_std::_List_simple_types_ViewHWNDPair_______lambda_da42d2ec40d7497697bf42eb911f7d77___(
    &v17,
    *(_QWORD **)*v5,
    (_QWORD *)*v6,
    (__int64)v15);
  v8 = (struct IImmersiveMonitor **)std::_Tree<std::_Tmap_traits<unsigned long,std::unique_ptr<SmartCookie>,std::less<unsigned long>,std::allocator<std::pair<unsigned long const,std::unique_ptr<SmartCookie>>>,0>>::end(
                                      v5,
                                      &v19);
  if ( v17 == *v8 )
    goto LABEL_8;
  v17 = 0LL;
  v9 = v18;
  v10 = *(__int64 (__fastcall **)(struct IApplicationView *, struct IImmersiveMonitor **))(*(_QWORD *)v18 + 80LL);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v17);
  v11 = v10(v9, &v17);
  v12 = v11;
  if ( v11 >= 0 )
  {
    v11 = CompactOverlayPositioner::ApplyStyleToView((__int64)this - 88, v17, v18, a3 != 0 ? 2 : 0, 0LL);
    v12 = v11;
    if ( v11 < 0 )
    {
      v13 = 512LL;
      goto LABEL_6;
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v17);
LABEL_8:
    v12 = 0;
    goto LABEL_9;
  }
  v13 = 509LL;
LABEL_6:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v13,
    (int)"shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
    (const char *)(unsigned int)v11);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v17);
LABEL_9:
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v18);
  return v12;
}
