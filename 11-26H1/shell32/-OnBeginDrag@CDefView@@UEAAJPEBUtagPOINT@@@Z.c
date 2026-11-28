/*
 * XREFs of ?OnBeginDrag@CDefView@@UEAAJPEBUtagPOINT@@@Z @ 0x1800B50E0
 * Callers:
 *     <none>
 * Callees:
 *     ?DataObj_GetDWORD@@YAKPEAUIDataObject@@IK@Z @ 0x18003C8E4 (-DataObj_GetDWORD@@YAKPEAUIDataObject@@IK@Z.c)
 *     ?_OnDelayedSelectionChange@CDefView@@AEAAXXZ @ 0x18003E324 (-_OnDelayedSelectionChange@CDefView@@AEAAXXZ.c)
 *     ?_FireEvent@CDefView@@AEAAJJPEAUtagVARIANT@@@Z @ 0x18003E984 (-_FireEvent@CDefView@@AEAAJJPEAUtagVARIANT@@@Z.c)
 *     ?_IsPositionedView@CDefView@@AEAAHXZ @ 0x1800427C0 (-_IsPositionedView@CDefView@@AEAAHXZ.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800549D8 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x18007BB10 (--2@YAPEAX_K@Z.c)
 *     ?_GetDragHelper@CDefView@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800B55C4 (-_GetDragHelper@CDefView@@AEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_AddZoneToDataObject@CDefView@@AEAAXPEAUIDataObject@@@Z @ 0x1800B563C (-_AddZoneToDataObject@CDefView@@AEAAXPEAUIDataObject@@@Z.c)
 *     ?_ReportDevirtualizationSQMData@CDefView@@AEAAXW4SQM_DEVIRTUALIZATION_SOURCE@@@Z @ 0x1800B58F4 (-_ReportDevirtualizationSQMData@CDefView@@AEAAXW4SQM_DEVIRTUALIZATION_SOURCE@@@Z.c)
 *     ?_ZoneCheckFrame@CDefView@@AEAAJKH@Z @ 0x1800B5A8C (-_ZoneCheckFrame@CDefView@@AEAAJKH@Z.c)
 *     ?_AttributesFromSelection@CDefView@@AEAAKK@Z @ 0x1800B5CA8 (-_AttributesFromSelection@CDefView@@AEAAKK@Z.c)
 *     ?_GetItems@CDefView@@AEAAJIHAEBU_GUID@@PEAPEAX@Z @ 0x1800B6370 (-_GetItems@CDefView@@AEAAJIHAEBU_GUID@@PEAPEAX@Z.c)
 *     ??4?$shared_ptr@VComposition@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800EFCE0 (--4-$shared_ptr@VComposition@@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DTF_Test@@@details@wil@@QEAA_NXZ @ 0x1802166FC (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_DTF_Test@@@details@wil@@QEAA_NXZ.c)
 *     ?Initialize@DragTrayShellHostHandler@@QEAAXPEAUIDataObject@@@Z @ 0x18021ECD0 (-Initialize@DragTrayShellHostHandler@@QEAAXPEAUIDataObject@@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     SHDoDragDrop @ 0x1802F6350 (SHDoDragDrop.c)
 *     ??$make_shared@VDragTrayShellHostHandler@@AEAW4DragTrayDataFlags@@@std@@YA?AV?$shared_ptr@VDragTrayShellHostHandler@@@0@AEAW4DragTrayDataFlags@@@Z @ 0x180331480 (--$make_shared@VDragTrayShellHostHandler@@AEAW4DragTrayDataFlags@@@std@@YA-AV-$shared_ptr@VDragT.c)
 *     ?_DidDropOnRecycleBin@@YAHPEAUIDataObject@@@Z @ 0x180348400 (-_DidDropOnRecycleBin@@YAHPEAUIDataObject@@@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DTMFFABF_Test@@@details@wil@@QEAA_NXZ @ 0x18034C91C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_DTMFFABF_Test@@@deta_ea_18034C91C.c)
 *     DragTrayShellHostHandler::NotifyDragAsync$_ResumeCoro$1 @ 0x180495F40 (DragTrayShellHostHandler--NotifyDragAsync$_ResumeCoro$1.c)
 *     DragTrayShellHostHandler::NotifyDropAsync$_ResumeCoro$1 @ 0x1804961A0 (DragTrayShellHostHandler--NotifyDropAsync$_ResumeCoro$1.c)
 *     SHInvokeCommandOnDataObject @ 0x180541568 (SHInvokeCommandOnDataObject.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CDefView::OnBeginDrag(CDefView *this, const struct tagPOINT *a2)
{
  CDefView *v3; // rbx
  HWND *v4; // rdi
  DWORD v5; // eax
  bool v6; // zf
  _DWORD *v7; // r15
  __int64 v8; // rax
  std::_Ref_count_base *v9; // rsi
  __int64 v10; // rcx
  char IsEnabled; // al
  __int64 v12; // rdx
  int (__fastcall *v13)(void *, __int64, struct tagPOINT *, IDataObject *); // rax
  __int64 v14; // rcx
  __int64 v15; // rcx
  const char *v17; // r9
  struct _IDA *pdwEffect; // [rsp+20h] [rbp-B8h]
  struct _IDA *pdwEffecta; // [rsp+20h] [rbp-B8h]
  _DWORD *v20; // [rsp+30h] [rbp-A8h]
  _QWORD *v21; // [rsp+30h] [rbp-A8h]
  _QWORD *v22; // [rsp+30h] [rbp-A8h]
  std::_Ref_count_base *v23[2]; // [rsp+38h] [rbp-A0h] BYREF
  __int128 v24; // [rsp+48h] [rbp-90h] BYREF
  CDefView *v25; // [rsp+58h] [rbp-80h]
  HWND *v26; // [rsp+60h] [rbp-78h]
  IDataObject *pdata; // [rsp+68h] [rbp-70h] BYREF
  void *v28; // [rsp+70h] [rbp-68h] BYREF
  DWORD dwEffect; // [rsp+78h] [rbp-60h] BYREF
  struct tagPOINT v30; // [rsp+80h] [rbp-58h] BYREF
  BOOL v31[10]; // [rsp+88h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+0h]

  v3 = this;
  v25 = this;
  v30 = *a2;
  v4 = (HWND *)((char *)this - 344);
  v26 = (HWND *)((char *)this - 344);
  if ( CDefView::_ZoneCheckFrame((CDefView *)((char *)this - 344), 1u, 0) )
    return 2147500037LL;
  CDefView::_OnDelayedSelectionChange(v4);
  if ( (int)CDefView::_FireEvent((CDefView *)v4, 204, 0LL) < 0 )
    return 2147500037LL;
  v5 = CDefView::_AttributesFromSelection((CDefView *)v4, 0x27u);
  dwEffect = v5;
  if ( (v5 & 0x20) != 0 || (v6 = !CDefView::_IsPositionedView((CDefView *)v4), LOBYTE(v5) = dwEffect, !v6) )
    LOBYTE(v5) = v5 | 2;
  dwEffect = v5 & 7;
  v7 = (_DWORD *)((char *)v3 + 544);
  v20 = (_DWORD *)((char *)v3 + 544);
  *((_DWORD *)v3 + 136) |= 1u;
  *((struct tagPOINT *)v3 + 54) = *a2;
  (*(void (__fastcall **)(_QWORD, __int64, __int64, __int64, __int64))(**((_QWORD **)v3 + 119) + 112LL))(
    *((_QWORD *)v3 + 119),
    1LL,
    (__int64)v3 + 432,
    2LL,
    (__int64)v3 + 432);
  (*(void (__fastcall **)(_QWORD, __int64, struct tagPOINT *, _QWORD, struct tagPOINT *))(**((_QWORD **)v3 + 119) + 112LL))(
    *((_QWORD *)v3 + 119),
    1LL,
    &v30,
    0LL,
    &v30);
  pdata = 0LL;
  if ( (int)CDefView::_GetItems((CDefView *)v4, 1u, 1, &GUID_0000010e_0000_0000_c000_000000000046, (void **)&pdata) >= 0 )
  {
    *(_OWORD *)v23 = 0LL;
    if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_DTF_Test>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_DTF_Test>::GetImpl'::`2'::impl)
      && (unsigned int)IsProcessAnExplorer() )
    {
      try
      {
        v31[0] = (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_DTMFFABF_Test>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_DTMFFABF_Test>::GetImpl'::`2'::impl) != 0;
        v8 = std::make_shared<DragTrayShellHostHandler,enum DragTrayDataFlags &>(&v24, v31);
        std::shared_ptr<Composition>::operator=(v23, v8);
        if ( *((_QWORD *)&v24 + 1) )
          std::_Ref_count_base::_Decref(*((std::_Ref_count_base **)&v24 + 1));
        v9 = v23[0];
        DragTrayShellHostHandler::Initialize(v23[0], pdata);
      }
      catch ( ... )
      {
        v24 = 0LL;
        std::shared_ptr<Composition>::operator=(v23, &v24);
        if ( *((_QWORD *)&v24 + 1) )
          std::_Ref_count_base::_Decref(*((std::_Ref_count_base **)&v24 + 1));
        wil::details::in1diag3::Log_CaughtException(
          retaddr,
          (void *)0xD22,
          (unsigned int)"shell\\SrcPkg\\FileExplorer\\DefView\\src\\DefView.cpp",
          v17);
        v3 = v25;
        v4 = v26;
        v7 = v20;
        goto LABEL_13;
      }
    }
    else
    {
LABEL_13:
      v9 = v23[0];
    }
    CDefView::_AddZoneToDataObject((CDefView *)v4, pdata);
    v10 = *((_QWORD *)v3 + 73);
    if ( v10 )
      (*(void (__fastcall **)(__int64, __int64, DWORD *, IDataObject *))(*(_QWORD *)v10 + 24LL))(
        v10,
        73LL,
        &dwEffect,
        pdata);
    v28 = 0LL;
    if ( (int)CDefView::_GetDragHelper((CDefView *)v4, &GUID_83e07d0d_0c5f_4163_bf1a_60b274051e40, &v28) >= 0 )
    {
      (*(void (__fastcall **)(void *, __int64))(*(_QWORD *)v28 + 40LL))(v28, 1LL);
      IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_DTF_Test>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_DTF_Test>::GetImpl'::`2'::impl);
      v12 = *((_QWORD *)v3 + 48);
      v6 = IsEnabled == 0;
      v13 = *(int (__fastcall **)(void *, __int64, struct tagPOINT *, IDataObject *))(*(_QWORD *)v28 + 32LL);
      if ( v6 )
      {
        if ( v13(v28, v12, &v30, pdata) >= 0
          && SHDoDragDrop(*((HWND *)v3 + 47), pdata, 0LL, dwEffect, &dwEffect) == 262400 )
        {
          v15 = *((_QWORD *)v3 + 73);
          if ( (!v15
             || (*(unsigned int (__fastcall **)(__int64, __int64, _QWORD, IDataObject *))(*(_QWORD *)v15 + 24LL))(
                  v15,
                  36LL,
                  dwEffect,
                  pdata))
            && dwEffect == 2
            && (unsigned int)DataObj_GetDWORD(pdata, word_180723EDE, 0) == 2 )
          {
            _DidDropOnRecycleBin(pdata);
            SHInvokeCommandOnDataObject(*((HWND *)v3 + 46), pdwEffecta);
          }
        }
      }
      else if ( v13(v28, v12, &v30, pdata) >= 0 )
      {
        if ( v9 )
        {
          v21 = operator new(0x620uLL);
          v21[195] = v9;
          *v21 = DragTrayShellHostHandler::NotifyDragAsync__ResumeCoro_1;
          *((_DWORD *)v21 + 2) = 65538;
          *((_BYTE *)v21 + 1552) = 0;
          DragTrayShellHostHandler::NotifyDragAsync__ResumeCoro_1(v21);
        }
        if ( SHDoDragDrop(*((HWND *)v3 + 47), pdata, 0LL, dwEffect, &dwEffect) == 262400 )
        {
          v14 = *((_QWORD *)v3 + 73);
          if ( (!v14
             || (*(unsigned int (__fastcall **)(__int64, __int64, _QWORD, IDataObject *))(*(_QWORD *)v14 + 24LL))(
                  v14,
                  36LL,
                  dwEffect,
                  pdata))
            && dwEffect == 2
            && (unsigned int)DataObj_GetDWORD(pdata, word_180723EDE, 0) == 2 )
          {
            _DidDropOnRecycleBin(pdata);
            SHInvokeCommandOnDataObject(*((HWND *)v3 + 46), pdwEffect);
          }
        }
        if ( v9 )
        {
          v22 = operator new(0x2F0uLL);
          v22[93] = v9;
          *v22 = DragTrayShellHostHandler::NotifyDropAsync__ResumeCoro_1;
          *((_DWORD *)v22 + 2) = 65538;
          *((_BYTE *)v22 + 736) = 0;
          DragTrayShellHostHandler::NotifyDropAsync__ResumeCoro_1(v22);
        }
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)v28 + 16LL))(v28);
    }
    ((void (__fastcall *)(IDataObject *))pdata->lpVtbl->Release)(pdata);
    if ( v23[1] )
      std::_Ref_count_base::_Decref(v23[1]);
  }
  *v7 &= ~1u;
  CDefView::_ReportDevirtualizationSQMData(v4);
  return 0LL;
}
