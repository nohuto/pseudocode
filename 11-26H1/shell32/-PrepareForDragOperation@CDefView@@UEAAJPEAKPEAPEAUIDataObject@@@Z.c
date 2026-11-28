/*
 * XREFs of ?PrepareForDragOperation@CDefView@@UEAAJPEAKPEAPEAUIDataObject@@@Z @ 0x18021EAB0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013754 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_OnDelayedSelectionChange@CDefView@@AEAAXXZ @ 0x18003E324 (-_OnDelayedSelectionChange@CDefView@@AEAAXXZ.c)
 *     ?_FireEvent@CDefView@@AEAAJJPEAUtagVARIANT@@@Z @ 0x18003E984 (-_FireEvent@CDefView@@AEAAJJPEAUtagVARIANT@@@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800549D8 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180060750 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ??2@YAPEAX_K@Z @ 0x18007BB10 (--2@YAPEAX_K@Z.c)
 *     ?_AddZoneToDataObject@CDefView@@AEAAXPEAUIDataObject@@@Z @ 0x1800B563C (-_AddZoneToDataObject@CDefView@@AEAAXPEAUIDataObject@@@Z.c)
 *     ?_ZoneCheckFrame@CDefView@@AEAAJKH@Z @ 0x1800B5A8C (-_ZoneCheckFrame@CDefView@@AEAAJKH@Z.c)
 *     ?_AttributesFromSelection@CDefView@@AEAAKK@Z @ 0x1800B5CA8 (-_AttributesFromSelection@CDefView@@AEAAKK@Z.c)
 *     ?_GetItems@CDefView@@AEAAJIHAEBU_GUID@@PEAPEAX@Z @ 0x1800B6370 (-_GetItems@CDefView@@AEAAJIHAEBU_GUID@@PEAPEAX@Z.c)
 *     ??4?$shared_ptr@VComposition@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800EFCE0 (--4-$shared_ptr@VComposition@@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?reset@?$com_ptr_t@UICreateObject@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ @ 0x1800F6E2C (-reset@-$com_ptr_t@UICreateObject@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ.c)
 *     ?Initialize@DragTrayShellHostHandler@@QEAAXPEAUIDataObject@@@Z @ 0x18021ECD0 (-Initialize@DragTrayShellHostHandler@@QEAAXPEAUIDataObject@@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ??$make_shared@VDragTrayShellHostHandler@@AEAW4DragTrayDataFlags@@@std@@YA?AV?$shared_ptr@VDragTrayShellHostHandler@@@0@AEAW4DragTrayDataFlags@@@Z @ 0x180331480 (--$make_shared@VDragTrayShellHostHandler@@AEAW4DragTrayDataFlags@@@std@@YA-AV-$shared_ptr@VDragT.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DTMFFABF_Test@@@details@wil@@QEAA_NXZ @ 0x18034C91C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_DTMFFABF_Test@@@deta_ea_18034C91C.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DTV2_Test@@@details@wil@@QEAA_NXZ @ 0x18034C980 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_DTV2_Test@@@details@wil@@QEAA_NXZ.c)
 *     DragTrayShellHostHandler::NotifyDragAsync$_ResumeCoro$1 @ 0x180495F40 (DragTrayShellHostHandler--NotifyDragAsync$_ResumeCoro$1.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CDefView::PrepareForDragOperation(CDefView *this, unsigned int *a2, struct IDataObject **a3)
{
  HWND *v6; // rdi
  char v7; // al
  char v8; // si
  int Items; // eax
  unsigned int v10; // ebx
  int v11; // esi
  struct IDataObject *v12; // rcx
  __int64 *v13; // rax
  DragTrayShellHostHandler **v14; // rbx
  DragTrayShellHostHandler *v15; // rbx
  _QWORD *v16; // rax
  const char *v18; // r9
  _BYTE v20[8]; // [rsp+38h] [rbp-80h] BYREF
  std::_Ref_count_base *v21; // [rsp+40h] [rbp-78h]
  struct IDataObject *v22; // [rsp+48h] [rbp-70h] BYREF
  _OWORD v23[2]; // [rsp+50h] [rbp-68h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]

  *a3 = 0LL;
  *a2 = 0;
  v6 = (HWND *)((char *)this - 464);
  if ( (unsigned int)CDefView::_ZoneCheckFrame((CDefView *)((char *)this - 464), 1u, 0) )
    return 2147500037LL;
  CDefView::_OnDelayedSelectionChange(v6);
  if ( (int)CDefView::_FireEvent((CDefView *)v6, 204, 0LL) < 0 )
    return 2147500037LL;
  v7 = CDefView::_AttributesFromSelection((CDefView *)v6, 0x27u);
  v8 = v7 | 2;
  if ( (v7 & 0x20) == 0 )
    v8 = v7;
  *((_DWORD *)this + 106) |= 1u;
  v22 = 0LL;
  wil::com_ptr_t<ICreateObject,wil::err_returncode_policy>::reset((__int64 *)&v22);
  Items = CDefView::_GetItems((CDefView *)v6, 1, 1, &GUID_0000010e_0000_0000_c000_000000000046, (void **)&v22);
  v10 = Items;
  if ( Items >= 0 )
  {
    v11 = v8 & 7;
    CDefView::_AddZoneToDataObject((CDefView *)v6, v22);
    v12 = v22;
    if ( v22 )
    {
      *a3 = v22;
      ((void (__fastcall *)(struct IDataObject *))v12->lpVtbl->AddRef)(v12);
    }
    else
    {
      *a3 = 0LL;
    }
    *a2 = v11;
    if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_DTV2_Test>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_DTV2_Test>::GetImpl'::`2'::impl)
      && (unsigned int)IsProcessAnExplorer() )
    {
      try
      {
        LODWORD(v23[0]) = (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_DTMFFABF_Test>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_DTMFFABF_Test>::GetImpl'::`2'::impl) != 0;
        v13 = (__int64 *)std::make_shared<DragTrayShellHostHandler,enum DragTrayDataFlags &>(v20, v23);
        v14 = (DragTrayShellHostHandler **)((char *)this + 1616);
        std::shared_ptr<Composition>::operator=((_QWORD *)this + 202, v13);
        if ( v21 )
          std::_Ref_count_base::_Decref(v21);
        DragTrayShellHostHandler::Initialize(*v14, v22);
        v15 = *v14;
        v16 = operator new(0x620uLL);
        *(_QWORD *)&v23[0] = v16;
        v16[195] = v15;
        *v16 = DragTrayShellHostHandler::NotifyDragAsync__ResumeCoro_1;
        *((_DWORD *)v16 + 2) = 65538;
        *((_BYTE *)v16 + 1552) = 0;
        DragTrayShellHostHandler::NotifyDragAsync__ResumeCoro_1(v16);
      }
      catch ( ... )
      {
        v23[0] = 0LL;
        std::shared_ptr<Composition>::operator=((_QWORD *)this + 202, (__int64 *)v23);
        if ( *((_QWORD *)&v23[0] + 1) )
          std::_Ref_count_base::_Decref(*((std::_Ref_count_base **)&v23[0] + 1));
        wil::details::in1diag3::Log_CaughtException(
          retaddr,
          (void *)0x4A6B,
          (int)"shell\\SrcPkg\\FileExplorer\\DefView\\src\\DefView.cpp",
          v18);
      }
    }
    v10 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x4A4F,
      (int)"shell\\SrcPkg\\FileExplorer\\DefView\\src\\DefView.cpp",
      (const char *)(unsigned int)Items);
  }
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v22);
  return v10;
}
