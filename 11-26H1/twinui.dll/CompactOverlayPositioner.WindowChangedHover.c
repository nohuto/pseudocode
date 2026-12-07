/*
 * XREFs of ?WindowChangedHover@CompactOverlayPositioner@@UEAAJPEAUHWND__@@H@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?ApplyStyleToView@CompactOverlayPositioner@@AEAAJPEAUIImmersiveMonitor@@PEAUIApplicationView@@W4ViewStyleFlags@@PEAUtagRECT@@@Z
 *     ?end@?$_Tree@V?$_Tmap_traits@KV?$unique_ptr@VSmartCookie@@U?$default_delete@VSmartCookie@@@std@@@std@@U?$less@K@2@V?$allocator@U?$pair@$$CBKV?$unique_ptr@VSmartCookie@@U?$default_delete@VSmartCookie@@@std@@@std@@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKV?$unique_ptr@VSmartCookie@@U?$default_delete@VSmartCookie@@@std@@@std@@@std@@@std@@@std@@@2@XZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     std::find_if_std::_List_iterator_std::_List_val_std::_List_simple_types_ViewHWNDPair_______lambda_da42d2ec40d7497697bf42eb911f7d77___
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CompactOverlayPositioner::WindowChangedHover(CompactOverlayPositioner *this, HWND a2, __int64 a3)
{
  int v3; // esi
  _QWORD *v5; // rbx
  _QWORD *v6; // rax
  __int64 v7; // r9
  __int64 v8; // r8
  struct IImmersiveMonitor **v9; // rax
  struct IUnknown *v10; // rbx
  ULONG (__cdecl *AddRef)(IUnknown *); // rdi
  int v12; // eax
  unsigned int v13; // ebx
  __int64 v14; // rdx
  _QWORD v16[2]; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+28h]
  struct IImmersiveMonitor *v18; // [rsp+70h] [rbp+30h] BYREF
  struct IUnknown *v19; // [rsp+78h] [rbp+38h] BYREF
  __int64 v20; // [rsp+88h] [rbp+48h] BYREF

  v3 = a3;
  v19 = 0LL;
  v5 = (_QWORD *)((char *)this + 64);
  v6 = std::_Tree<std::_Tmap_traits<unsigned long,std::unique_ptr<SmartCookie>,std::less<unsigned long>,std::allocator<std::pair<unsigned long const,std::unique_ptr<SmartCookie>>>,0>>::end(
         (_QWORD *)this + 8,
         &v20,
         a3);
  v16[0] = &v19;
  v16[1] = v7;
  std::find_if_std::_List_iterator_std::_List_val_std::_List_simple_types_ViewHWNDPair_______lambda_da42d2ec40d7497697bf42eb911f7d77___(
    &v18,
    *(_QWORD **)*v5,
    (_QWORD *)*v6,
    (__int64)v16);
  v9 = (struct IImmersiveMonitor **)std::_Tree<std::_Tmap_traits<unsigned long,std::unique_ptr<SmartCookie>,std::less<unsigned long>,std::allocator<std::pair<unsigned long const,std::unique_ptr<SmartCookie>>>,0>>::end(
                                      v5,
                                      &v20,
                                      v8);
  if ( v18 == *v9 )
  {
    goto LABEL_8;
  }
  v18 = 0LL;
  v10 = v19;
  AddRef = v19->lpVtbl[3].AddRef;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v18);
  v12 = ((__int64 (__fastcall *)(struct IUnknown *, struct IImmersiveMonitor **))AddRef)(v10, &v18);
  v13 = v12;
  if ( v12 >= 0 )
  {
    v12 = CompactOverlayPositioner::ApplyStyleToView((__int64)this - 88, v18, v19, v3 != 0 ? 2 : 0, 0LL);
    v13 = v12;
    if ( v12 < 0 )
    {
      v14 = 512LL;
      goto LABEL_6;
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v18);
LABEL_8:
    v13 = 0;
    goto LABEL_9;
  }
  v14 = 509LL;
LABEL_6:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v14,
    (__int64)"shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
    (const char *)(unsigned int)v12);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v18);
LABEL_9:
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v19);
  return v13;
}
