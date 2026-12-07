/*
 * XREFs of ?OnBeginDrag@CDefView@@UEAAJPEBUtagPOINT@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$make_shared@VDragTrayShellHostHandler@@AEAW4DragTrayDataFlags@@@std@@YA?AV?$shared_ptr@VDragTrayShellHostHandler@@@0@AEAW4DragTrayDataFlags@@@Z
 *     ??2@YAPEAX_K@Z
 *     ??4?$shared_ptr@VComposition@@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DTF_Test@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DTMFFABF_Test@@@details@wil@@QEAA_NXZ
 *     ?_AddZoneToDataObject@CDefView@@AEAAXPEAUIDataObject@@@Z
 *     ?_AttributesFromSelection@CDefView@@AEAAKK@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?_DidDropOnRecycleBin@@YAHPEAUIDataObject@@@Z
 *     ?_FireEvent@CDefView@@AEAAJJPEAUtagVARIANT@@@Z
 *     ?_GetDragHelper@CDefView@@AEAAJAEBU_GUID@@PEAPEAX@Z
 *     ?_GetItems@CDefView@@AEAAJIHAEBU_GUID@@PEAPEAX@Z
 *     ?_IsPositionedView@CDefView@@AEAAHXZ
 *     ?_OnDelayedSelectionChange@CDefView@@AEAAXXZ
 *     ?_ReportDevirtualizationSQMData@CDefView@@AEAAXW4SQM_DEVIRTUALIZATION_SOURCE@@@Z
 *     ?_ZoneCheckFrame@CDefView@@AEAAJKH@Z
 *     ?DataObj_GetDWORD@@YAKPEAUIDataObject@@IK@Z
 *     ?Initialize@DragTrayShellHostHandler@@QEAAXPEAUIDataObject@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     DragTrayShellHostHandler::NotifyDragAsync$_ResumeCoro$1
 *     DragTrayShellHostHandler::NotifyDropAsync$_ResumeCoro$1
 *     SHDoDragDrop
 *     SHInvokeCommandOnDataObject
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CDefView::OnBeginDrag(CDefView *this, const struct tagPOINT *a2)
{
  CDefView *v3; // rbx
  HWND *v4; // rdi
  DWORD v5; // eax
  bool v6; // zf
  _DWORD *v7; // r15
  __int64 *v8; // rax
  std::_Ref_count_base *v9; // rsi
  __int64 v10; // rcx
  char IsEnabled; // al
  __int64 v12; // rdx
  int (__fastcall *v13)(void *, __int64, struct tagPOINT *, IDataObject *); // rax
  __int64 v14; // rcx
  BOOL v15; // eax
  struct IShellFolder *v16; // rdx
  __int64 v17; // rcx
  BOOL v18; // eax
  struct IShellFolder *v19; // rdx
  const char *v21; // r9
  struct _IDA *pdwEffect; // [rsp+20h] [rbp-B8h]
  struct _IDA *pdwEffecta; // [rsp+20h] [rbp-B8h]
  _DWORD *v24; // [rsp+30h] [rbp-A8h]
  _QWORD *v25; // [rsp+30h] [rbp-A8h]
  _QWORD *v26; // [rsp+30h] [rbp-A8h]
  std::_Ref_count_base *v27[2]; // [rsp+38h] [rbp-A0h] BYREF
  __int128 v28; // [rsp+48h] [rbp-90h] BYREF
  CDefView *v29; // [rsp+58h] [rbp-80h]
  HWND *v30; // [rsp+60h] [rbp-78h]
  IDataObject *pdata; // [rsp+68h] [rbp-70h] BYREF
  void *v32; // [rsp+70h] [rbp-68h] BYREF
  DWORD dwEffect; // [rsp+78h] [rbp-60h] BYREF
  struct tagPOINT v34; // [rsp+80h] [rbp-58h] BYREF
  BOOL v35[10]; // [rsp+88h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+0h]

  v3 = this;
  v29 = this;
  v34 = *a2;
  v4 = (HWND *)((char *)this - 344);
  v30 = (HWND *)((char *)this - 344);
  if ( (unsigned int)CDefView::_ZoneCheckFrame((CDefView *)((char *)this - 344), 1, 0) )
  {
    return 2147500037LL;
  }
  CDefView::_OnDelayedSelectionChange(v4);
  if ( (int)CDefView::_FireEvent((CDefView *)v4, 204, 0LL) < 0 )
  {
    return 2147500037LL;
  }
  v5 = CDefView::_AttributesFromSelection((CDefView *)v4, 0x27u);
  dwEffect = v5;
  if ( (v5 & 0x20) != 0 || (v6 = !CDefView::_IsPositionedView((struct IViewSettings **)v4), LOBYTE(v5) = dwEffect, !v6) )
  {
    LOBYTE(v5) = v5 | 2;
  }
  dwEffect = v5 & 7;
  v7 = (_DWORD *)((char *)v3 + 544);
  v24 = (_DWORD *)((char *)v3 + 544);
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
    &v34,
    0LL,
    &v34);
  pdata = 0LL;
  if ( (int)CDefView::_GetItems((CDefView *)v4, 1, 1, &GUID_0000010e_0000_0000_c000_000000000046, (void **)&pdata) >= 0 )
  {
    *(_OWORD *)v27 = 0LL;
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_DTF_Test>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DTF_Test>::GetImpl'::`2'::impl)
      && (unsigned int)IsProcessAnExplorer() )
    {
      try
      {
        v35[0] = wil::details::FeatureImpl<__WilFeatureTraits_Feature_DTMFFABF_Test>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DTMFFABF_Test>::GetImpl'::`2'::impl) != 0;
        v8 = std::make_shared<DragTrayShellHostHandler,enum DragTrayDataFlags &>(&v28, v35);
        std::shared_ptr<Composition>::operator=(v27, v8);
        if ( *((_QWORD *)&v28 + 1) )
        {
          std::_Ref_count_base::_Decref(*((std::_Ref_count_base **)&v28 + 1));
        }
        v9 = v27[0];
        DragTrayShellHostHandler::Initialize(v27[0], pdata);
      }
      catch ( ... )
      {
        v28 = 0LL;
        std::shared_ptr<Composition>::operator=(v27, (__int64 *)&v28);
        if ( *((_QWORD *)&v28 + 1) )
        {
          std::_Ref_count_base::_Decref(*((std::_Ref_count_base **)&v28 + 1));
        }
        wil::details::in1diag3::Log_CaughtException(
          retaddr,
          (void *)0xD22,
          (unsigned int)"shell\\SrcPkg\\FileExplorer\\DefView\\src\\DefView.cpp",
          v21);
        v3 = v29;
        v4 = v30;
        v7 = v24;
        goto LABEL_13;
      }
    }
    else
    {
LABEL_13:
      v9 = v27[0];
    }
    CDefView::_AddZoneToDataObject((CDefView *)v4, pdata);
    v10 = *((_QWORD *)v3 + 73);
    if ( v10 )
    {
      (*(void (__fastcall **)(__int64, __int64, DWORD *, IDataObject *))(*(_QWORD *)v10 + 24LL))(
        v10,
        73LL,
        &dwEffect,
        pdata);
    }
    v32 = 0LL;
    if ( CDefView::_GetDragHelper((CDefView *)v4, &GUID_83e07d0d_0c5f_4163_bf1a_60b274051e40, &v32) >= 0 )
    {
      (*(void (__fastcall **)(void *, __int64))(*(_QWORD *)v32 + 40LL))(v32, 1LL);
      IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_DTF_Test>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DTF_Test>::GetImpl'::`2'::impl);
      v12 = *((_QWORD *)v3 + 48);
      v6 = IsEnabled == 0;
      v13 = *(int (__fastcall **)(void *, __int64, struct tagPOINT *, IDataObject *))(*(_QWORD *)v32 + 32LL);
      if ( v6 )
      {
        if ( v13(v32, v12, &v34, pdata) >= 0
          && SHDoDragDrop(*((HWND *)v3 + 47), pdata, 0LL, dwEffect, &dwEffect) == 262400 )
        {
          v17 = *((_QWORD *)v3 + 73);
          if ( (!v17
             || (*(unsigned int (__fastcall **)(__int64, __int64, _QWORD, IDataObject *))(*(_QWORD *)v17 + 24LL))(
                  v17,
                  36LL,
                  dwEffect,
                  pdata))
            && dwEffect == 2
            && (unsigned int)DataObj_GetDWORD(pdata, word_180723EDE, 0) == 2 )
          {
            v18 = _DidDropOnRecycleBin(pdata);
            SHInvokeCommandOnDataObject(*((const WCHAR **)v3 + 46), v19, pdata, !v18 ? 0x400 : 0, pdwEffecta);
          }
        }
      }
      else if ( v13(v32, v12, &v34, pdata) >= 0 )
      {
        if ( v9 )
        {
          v25 = operator new(0x620uLL);
          v25[195] = v9;
          *v25 = DragTrayShellHostHandler::NotifyDragAsync__ResumeCoro_1;
          *((_DWORD *)v25 + 2) = 65538;
          *((_BYTE *)v25 + 1552) = 0;
          DragTrayShellHostHandler::NotifyDragAsync__ResumeCoro_1((char *)v25);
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
            v15 = _DidDropOnRecycleBin(pdata);
            SHInvokeCommandOnDataObject(*((const WCHAR **)v3 + 46), v16, pdata, !v15 ? 0x400 : 0, pdwEffect);
          }
        }
        if ( v9 )
        {
          v26 = operator new(0x2F0uLL);
          v26[93] = v9;
          *v26 = DragTrayShellHostHandler::NotifyDropAsync__ResumeCoro_1;
          *((_DWORD *)v26 + 2) = 65538;
          *((_BYTE *)v26 + 736) = 0;
          DragTrayShellHostHandler::NotifyDropAsync__ResumeCoro_1((char *)v26);
        }
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)v32 + 16LL))(v32);
    }
    ((void (__fastcall *)(IDataObject *))pdata->lpVtbl->Release)(pdata);
    if ( v27[1] )
    {
      std::_Ref_count_base::_Decref(v27[1]);
    }
  }
  *v7 &= ~1u;
  CDefView::_ReportDevirtualizationSQMData((__int64)v4);
  return 0LL;
}
