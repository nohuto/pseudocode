/*
 * XREFs of ?PrepareForDragOperation@CDefView@@UEAAJPEAKPEAPEAUIDataObject@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$make_shared@VDragTrayShellHostHandler@@AEAW4DragTrayDataFlags@@@std@@YA?AV?$shared_ptr@VDragTrayShellHostHandler@@@0@AEAW4DragTrayDataFlags@@@Z
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ??4?$shared_ptr@VComposition@@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DTMFFABF_Test@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DTV2_Test@@@details@wil@@QEAA_NXZ
 *     ?_AddZoneToDataObject@CDefView@@AEAAXPEAUIDataObject@@@Z
 *     ?_AttributesFromSelection@CDefView@@AEAAKK@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?_FireEvent@CDefView@@AEAAJJPEAUtagVARIANT@@@Z
 *     ?_GetItems@CDefView@@AEAAJIHAEBU_GUID@@PEAPEAX@Z
 *     ?_OnDelayedSelectionChange@CDefView@@AEAAXXZ
 *     ?_ZoneCheckFrame@CDefView@@AEAAJKH@Z
 *     ?Initialize@DragTrayShellHostHandler@@QEAAXPEAUIDataObject@@@Z
 *     ?reset@?$com_ptr_t@UICreateObject@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     DragTrayShellHostHandler::NotifyDragAsync$_ResumeCoro$1
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CDefView::PrepareForDragOperation(CDefView *this, unsigned int *a2, struct IDataObject **a3)
{
  HWND *v6; // rdi
  char v7; // al
  char v8; // si
  int Items; // eax
  unsigned int v10; // ebx
  unsigned int v11; // esi
  struct IDataObject *v12; // rcx
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 *v15; // rax
  DragTrayShellHostHandler **v16; // rbx
  DragTrayShellHostHandler *v17; // rbx
  _QWORD *v18; // rax
  const char *v20; // r9
  __int64 v22; // [rsp+38h] [rbp-80h] BYREF
  std::_Ref_count_base *v23; // [rsp+40h] [rbp-78h]
  struct IDataObject *v24; // [rsp+48h] [rbp-70h] BYREF
  _OWORD v25[2]; // [rsp+50h] [rbp-68h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]

  *a3 = 0LL;
  *a2 = 0;
  v6 = (HWND *)((char *)this - 464);
  if ( (unsigned int)CDefView::_ZoneCheckFrame((CDefView *)((char *)this - 464), 1, 0) )
  {
    return 2147500037LL;
  }
  CDefView::_OnDelayedSelectionChange(v6);
  if ( (int)CDefView::_FireEvent((CDefView *)v6, 204, 0LL) < 0 )
  {
    return 2147500037LL;
  }
  v7 = CDefView::_AttributesFromSelection((CDefView *)v6, 0x27u);
  v8 = v7 | 2;
  if ( (v7 & 0x20) == 0 )
  {
    v8 = v7;
  }
  *((_DWORD *)this + 106) |= 1u;
  v24 = 0LL;
  wil::com_ptr_t<ICreateObject,wil::err_returncode_policy>::reset((IUnknown *)&v24);
  Items = CDefView::_GetItems((CDefView *)v6, 1, 1, &GUID_0000010e_0000_0000_c000_000000000046, (void **)&v24);
  v10 = Items;
  if ( Items >= 0 )
  {
    v11 = v8 & 7;
    CDefView::_AddZoneToDataObject((CDefView *)v6, v24);
    v12 = v24;
    if ( v24 )
    {
      *a3 = v24;
      ((void (__fastcall *)(struct IDataObject *))v12->lpVtbl->AddRef)(v12);
    }
    else
    {
      *a3 = 0LL;
    }
    *a2 = v11;
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_DTV2_Test>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DTV2_Test>::GetImpl'::`2'::impl)
      && (unsigned int)IsProcessAnExplorer(v14, v13) )
    {
      try
      {
        LODWORD(v25[0]) = wil::details::FeatureImpl<__WilFeatureTraits_Feature_DTMFFABF_Test>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DTMFFABF_Test>::GetImpl'::`2'::impl) != 0;
        v15 = std::make_shared<DragTrayShellHostHandler,enum DragTrayDataFlags &>(&v22, (int *)v25);
        v16 = (DragTrayShellHostHandler **)((char *)this + 1616);
        std::shared_ptr<Composition>::operator=((_QWORD *)this + 202, v15);
        if ( v23 )
        {
          std::_Ref_count_base::_Decref(v23);
        }
        DragTrayShellHostHandler::Initialize(*v16, v24);
        v17 = *v16;
        v18 = operator new(0x620uLL);
        *(_QWORD *)&v25[0] = v18;
        v18[195] = v17;
        *v18 = DragTrayShellHostHandler::NotifyDragAsync__ResumeCoro_1;
        *((_DWORD *)v18 + 2) = 65538;
        *((_BYTE *)v18 + 1552) = 0;
        DragTrayShellHostHandler::NotifyDragAsync__ResumeCoro_1((char *)v18);
      }
      catch ( ... )
      {
        v25[0] = 0LL;
        std::shared_ptr<Composition>::operator=((_QWORD *)this + 202, (__int64 *)v25);
        if ( *((_QWORD *)&v25[0] + 1) )
        {
          std::_Ref_count_base::_Decref(*((std::_Ref_count_base **)&v25[0] + 1));
        }
        wil::details::in1diag3::Log_CaughtException(
          retaddr,
          (void *)0x4A6B,
          (__int64)"shell\\SrcPkg\\FileExplorer\\DefView\\src\\DefView.cpp",
          v20);
      }
    }
    v10 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      19023LL,
      (__int64)"shell\\SrcPkg\\FileExplorer\\DefView\\src\\DefView.cpp",
      (const char *)(unsigned int)Items);
  }
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v24);
  return v10;
}
