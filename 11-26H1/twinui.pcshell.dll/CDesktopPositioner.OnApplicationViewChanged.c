/*
 * XREFs of ?OnApplicationViewChanged@CDesktopPositioner@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z
 *     ??$_Erase_tree@V?$allocator@U?$_Tree_node@U?$pair@QEAUHWND__@@UWindowCloakInfo@CDesktopPositioner@@@std@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAUHWND__@@UWindowCloakInfo@CDesktopPositioner@@@std@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@U?$pair@QEAUHWND__@@UWindowCloakInfo@CDesktopPositioner@@@std@@PEAX@std@@@1@PEAU?$_Tree_node@U?$pair@QEAUHWND__@@UWindowCloakInfo@CDesktopPositioner@@@std@@PEAX@1@@Z
 *     ??$_Freenode@V?$allocator@U?$_Tree_node@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$ComPtr@UIOcclusionBasedApplicationViewPosition@@@23@@std@@PEAX@std@@@std@@@?$_Tree_node@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$ComPtr@UIOcclusionBasedApplicationViewPosition@@@23@@std@@PEAX@std@@SAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$ComPtr@UIOcclusionBasedApplicationViewPosition@@@23@@std@@PEAX@std@@@1@PEAU01@@Z
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ
 *     ?_Extract@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$ComPtr@UIOcclusionBasedApplicationViewPosition@@@23@@std@@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$ComPtr@UIOcclusionBasedApplicationViewPosition@@@23@@std@@PEAX@2@V?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$ComPtr@UIOcclusionBasedApplicationViewPosition@@@23@@std@@@std@@@std@@U_Iterator_base0@2@@2@@Z
 *     ?_Extract@?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAUHWND__@@UWindowCloakInfo@CDesktopPositioner@@@std@@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@QEAUHWND__@@UWindowCloakInfo@CDesktopPositioner@@@std@@PEAX@2@V?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAUHWND__@@UWindowCloakInfo@CDesktopPositioner@@@std@@@std@@@std@@U_Iterator_base0@2@@2@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_OnSizeConstraintsChanged@CDesktopPositioner@@AEAAJPEAUIApplicationView@@@Z
 *     ?_OnViewGainedForeground@CDesktopPositioner@@AEAAJPEAUIApplicationView@@@Z
 *     ?GetWindowForView@ApplicationViewHelpers@@YAPEAUHWND__@@PEAUIApplicationView@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDesktopPositioner::OnApplicationViewChanged(__int64 a1, struct IApplicationView *a2, int a3)
{
  int v5; // r8d
  int v6; // r8d
  int v7; // r8d
  struct IApplicationView **v9; // r14
  struct IApplicationView *v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // rsi
  __int64 *v13; // rax
  __int64 *v14; // rax
  __int64 v15; // rcx
  unsigned __int64 WindowForView; // rcx
  _QWORD *v17; // rbp
  _QWORD *v18; // rdi
  __int64 v19; // r9
  __int64 v20; // rdx
  __int64 v21; // r8
  __int64 *v22; // rax
  __int64 v23; // rax
  _QWORD *v24; // r10
  _QWORD *i; // rsi
  __int64 v26; // rax
  int v27; // eax
  __int64 v28; // r10
  void *v29; // rax
  _QWORD *v30; // [rsp+20h] [rbp-28h] BYREF
  int v31; // [rsp+34h] [rbp-14h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v5 = a3 - 1;
  if ( v5 )
  {
    v6 = v5 - 6;
    if ( v6 && (v7 = v6 - 1) != 0 )
    {
      if ( v7 == 7 )
      {
        CDesktopPositioner::_OnSizeConstraintsChanged((CDesktopPositioner *)(a1 - 168), a2);
      }
    }
    else
    {
      v27 = CDesktopPositioner::_OnViewGainedForeground(
              (CDesktopPositioner *)(a1 - 168),
              (__int64 (__fastcall ***)(ApplicationViewHelpers *, GUID *, __int64 *))a2);
      if ( v27 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          1112LL,
          (__int64)"pcshell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp",
          (const char *)(unsigned int)v27);
      }
    }
  }
  else
  {
    v9 = (struct IApplicationView **)(a1 + 216);
    if ( a2 )
    {
      (*(void (__fastcall **)(struct IApplicationView *))(*(_QWORD *)a2 + 8LL))(a2);
    }
    v10 = *v9;
    v11 = *((_QWORD *)*v9 + 1);
    v31 = 0;
    v12 = (__int64)v10;
    while ( !*(_BYTE *)(v11 + 25) )
    {
      if ( *(_QWORD *)(v11 + 32) >= (unsigned __int64)a2 )
      {
        v12 = v11;
      }
      v13 = (__int64 *)(v11 + 16);
      if ( *(_QWORD *)(v11 + 32) >= (unsigned __int64)a2 )
      {
        v13 = (__int64 *)v11;
      }
      v11 = *v13;
    }
    if ( *(_BYTE *)(v12 + 25) || (unsigned __int64)a2 < *(_QWORD *)(v12 + 32) )
    {
      v12 = (__int64)v10;
    }
    if ( a2 )
    {
      (*(void (__fastcall **)(struct IApplicationView *))(*(_QWORD *)a2 + 16LL))(a2);
    }
    if ( (struct IApplicationView *)v12 != *v9 )
    {
      v14 = std::_Tree_val<std::_Tree_simple_types<std::pair<Microsoft::WRL::ComPtr<IApplicationView> const,Microsoft::WRL::ComPtr<IOcclusionBasedApplicationViewPosition>>>>::_Extract(
              v9,
              v12);
      std::_Tree_node<std::pair<Microsoft::WRL::ComPtr<IApplicationView> const,Microsoft::WRL::ComPtr<IOcclusionBasedApplicationViewPosition>>,void *>::_Freenode<std::allocator<std::_Tree_node<std::pair<Microsoft::WRL::ComPtr<IApplicationView> const,Microsoft::WRL::ComPtr<IOcclusionBasedApplicationViewPosition>>,void *>>>(
        v15,
        v14);
    }
    WindowForView = ApplicationViewHelpers::GetWindowForView(
                      (__int64 (__fastcall ***)(ApplicationViewHelpers *, GUID *, __int64 *))a2,
                      v10);
    if ( WindowForView )
    {
      v17 = (_QWORD *)(a1 + 200);
      v18 = (_QWORD *)*v17;
      v19 = *(_QWORD *)(*v17 + 8LL);
      v31 = 0;
      v20 = (__int64)v18;
      v21 = v19;
      if ( !*(_BYTE *)(v19 + 25) )
      {
        do
        {
          if ( *(_QWORD *)(v21 + 32) >= WindowForView )
          {
            v20 = v21;
          }
          v22 = (__int64 *)(v21 + 16);
          if ( *(_QWORD *)(v21 + 32) >= WindowForView )
          {
            v22 = (__int64 *)v21;
          }
          v21 = *v22;
        }
        while ( !*(_BYTE *)(*v22 + 25) );
      }
      if ( (_QWORD *)v20 != v18 && !*(_BYTE *)(v20 + 25) && WindowForView >= *(_QWORD *)(v20 + 32) )
      {
        v23 = v19;
        v24 = v18;
        for ( i = v18; !*(_BYTE *)(v23 + 25); v23 = *(_QWORD *)v23 )
        {
          if ( *(_QWORD *)(v23 + 32) < WindowForView )
          {
            v23 += 16LL;
          }
          else
          {
            if ( *((_BYTE *)i + 25) && WindowForView < *(_QWORD *)(v23 + 32) )
            {
              i = (_QWORD *)v23;
            }
            v24 = (_QWORD *)v23;
          }
        }
        v26 = v19;
        if ( !*((_BYTE *)i + 25) )
        {
          v26 = *i;
        }
        while ( !*(_BYTE *)(v26 + 25) )
        {
          if ( WindowForView < *(_QWORD *)(v26 + 32) )
          {
            i = (_QWORD *)v26;
            v26 = *(_QWORD *)v26;
          }
          else
          {
            v26 = *(_QWORD *)(v26 + 16);
          }
        }
        v30 = v24;
        if ( v24 == (_QWORD *)*v18 && *((_BYTE *)i + 25) )
        {
          std::_Tree_val<std::_Tree_simple_types<std::pair<HWND__ * const,CDesktopPositioner::WindowCloakInfo>>>::_Erase_tree<std::allocator<std::_Tree_node<std::pair<HWND__ * const,CDesktopPositioner::WindowCloakInfo>,void *>>>(
            (__int64)v17,
            (__int64)v17,
            v19);
          v18[1] = v18;
          *v18 = v18;
          v18[2] = v18;
          v17[1] = 0LL;
        }
        else
        {
          while ( v24 != i )
          {
            std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<Microsoft::WRL::ComPtr<IApplicationView> const,std::shared_ptr<BroadcastDVRActiveAppInfo>>>>,std::_Iterator_base0>::operator++(
              &v30,
              v20);
            v29 = (void *)std::_Tree_val<std::_Tree_simple_types<std::pair<HWND__ * const,CDesktopPositioner::WindowCloakInfo>>>::_Extract(
                            v17,
                            v28);
            std::_Deallocate<16>(v29, (struct std::nothrow_t *)0x30);
            v24 = v30;
          }
        }
      }
    }
  }
  return 0LL;
}
