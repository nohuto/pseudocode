/*
 * XREFs of ?_TryShowEdgeHint@CEdgeUiManager@@AEAAJPEAUIEdgeUiInput@@_N1UtagPOINT@@PEA_N@Z @ 0x18000A2A0
 * Callers:
 *     ?MouseHitCornerOrEdge@CEdgeUiManager@@UEAAJPEAUIEdgeUiInput@@_N1UtagPOINT@@PEA_NPEAPEAUIEdgeUiMouseInvocation@@@Z @ 0x1800099D0 (-MouseHitCornerOrEdge@CEdgeUiManager@@UEAAJPEAUIEdgeUiInput@@_N1UtagPOINT@@PEA_NPEAPEAUIEdgeUiMo.c)
 *     ?TouchSwipeStart@CEdgeUiManager@@UEAAJPEAUIEdgeUiInput@@_NUtagPOINT@@PEA_NPEAPEAUIEdgeUiTouchInvocation@@4@Z @ 0x1801CF720 (-TouchSwipeStart@CEdgeUiManager@@UEAAJPEAUIEdgeUiInput@@_NUtagPOINT@@PEA_NPEAPEAUIEdgeUiTouchInv.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180009BAC (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_AcquireInvokerForComponent@CEdgeUiManager@@AEAAJW4EDGEUI_COMPONENT@@AEBU_GUID@@PEAPEAX@Z @ 0x18000A004 (-_AcquireInvokerForComponent@CEdgeUiManager@@AEAAJW4EDGEUI_COMPONENT@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z @ 0x18000A97C (-SHIsSameObject@@YAHPEAUIUnknown@@0@Z.c)
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1800192E0 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@@YAPEAPEAXV-$ComPtrRef@V-$.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DD6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180032210 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?GetTargetApplicationFromPoint@CEdgeUiManager@@UEAAJUtagPOINT@@HPEAPEAUIImmersiveApplication@@@Z @ 0x180057680 (-GetTargetApplicationFromPoint@CEdgeUiManager@@UEAAJUtagPOINT@@HPEAPEAUIImmersiveApplication@@@Z.c)
 *     ??1DuiPVLTrigger@DirectUI@@QEAA@XZ @ 0x1800B26A4 (--1DuiPVLTrigger@DirectUI@@QEAA@XZ.c)
 *     ?_HideHint@CEdgeUiManager@@AEAAX_N@Z @ 0x1800B7A50 (-_HideHint@CEdgeUiManager@@AEAAX_N@Z.c)
 *     ??$GetAsInt32@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAJ@Z @ 0x1801C7D90 (--$GetAsInt32@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropert.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall CEdgeUiManager::_TryShowEdgeHint(
        IUnknown **this,
        struct IEdgeUiInput *a2,
        char a3,
        char a4,
        struct tagPOINT Point,
        struct IUnknown *a6)
{
  bool *v8; // r12
  bool v9; // r14
  HWND v10; // rax
  HRESULT TargetApplicationFromPoint; // eax
  unsigned __int32 v12; // ebx
  __int64 v13; // rdx
  struct IImmersiveApplication *v14; // rbx
  __int64 (__fastcall *v15)(struct IImmersiveApplication *, _QWORD, GUID *, __int64); // rdi
  __int64 v16; // rax
  int v17; // eax
  int v18; // eax
  int (__fastcall *v19)(struct IEdgeUiInput *, struct IUnknown **); // rbx
  int v20; // eax
  __int64 v21; // r9
  int v22; // ebx
  int v23; // eax
  struct IUnknown *v25; // rbx
  struct IImmersiveApplication *v26; // rcx
  int v27; // [rsp+20h] [rbp-60h]
  struct IUnknown *v28; // [rsp+30h] [rbp-50h] BYREF
  struct IImmersiveApplication *v29; // [rsp+38h] [rbp-48h] BYREF
  __int64 v30; // [rsp+40h] [rbp-40h] BYREF
  __int64 v31; // [rsp+48h] [rbp-38h] BYREF
  void *ppvOut; // [rsp+50h] [rbp-30h] BYREF
  __int64 v33; // [rsp+58h] [rbp-28h] BYREF
  __int128 v34; // [rsp+60h] [rbp-20h] BYREF
  int v35; // [rsp+70h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+38h]
  int v37; // [rsp+D0h] [rbp+50h] BYREF
  int v38; // [rsp+D8h] [rbp+58h] BYREF

  LOBYTE(v38) = a4;
  v8 = (bool *)a6;
  LOBYTE(a6->__vftable) = 0;
  v9 = 0;
  v29 = 0LL;
  if ( !a3 )
  {
    v10 = (HWND)(*(__int64 (__fastcall **)(struct IEdgeUiInput *))(*(_QWORD *)a2 + 24LL))(a2);
    ClientToScreen(v10, &Point);
    ppvOut = 0LL;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&ppvOut);
    TargetApplicationFromPoint = IUnknown_QueryService(
                                   this[2],
                                   (const GUID *const)&SID_FullScreenManager,
                                   &GUID_f0093591_bfa3_471f_b9f0_f17f8a979c6d,
                                   &ppvOut);
    v12 = TargetApplicationFromPoint;
    if ( TargetApplicationFromPoint < 0 )
    {
      v13 = 705LL;
LABEL_7:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v13,
        (unsigned int)"shell\\twinui\\edgeui\\lib\\edgeuimanager.cpp",
        (const char *)(unsigned int)TargetApplicationFromPoint,
        v27);
LABEL_20:
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&ppvOut);
LABEL_35:
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v29);
      return v12;
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v29);
    TargetApplicationFromPoint = CEdgeUiManager::GetTargetApplicationFromPoint(
                                   (CEdgeUiManager *)(this + 18),
                                   Point,
                                   1,
                                   &v29);
    v12 = TargetApplicationFromPoint;
    if ( TargetApplicationFromPoint != -2147023728 )
    {
      if ( TargetApplicationFromPoint < 0 )
      {
        v13 = 711LL;
        goto LABEL_7;
      }
      v38 = 0;
      TargetApplicationFromPoint = (*(__int64 (__fastcall **)(void *, struct IImmersiveApplication *, int *))(*(_QWORD *)ppvOut + 64LL))(
                                     ppvOut,
                                     v29,
                                     &v38);
      v12 = TargetApplicationFromPoint;
      if ( TargetApplicationFromPoint < 0 )
      {
        v13 = 716LL;
        goto LABEL_7;
      }
      if ( v38 )
      {
        v31 = 0LL;
        v14 = v29;
        v15 = *(__int64 (__fastcall **)(struct IImmersiveApplication *, _QWORD, GUID *, __int64))(*(_QWORD *)v29 + 48LL);
        v16 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IImmersiveMonitor>>(&v31);
        v17 = v15(v14, 0LL, &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, v16);
        v12 = v17;
        if ( v17 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x2D2,
            (unsigned int)"shell\\twinui\\edgeui\\lib\\edgeuimanager.cpp",
            (const char *)(unsigned int)v17,
            v27);
LABEL_19:
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v31);
          goto LABEL_20;
        }
        v33 = v31;
        if ( v31 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v31 + 8LL))(v31);
        v37 = 0;
        v34 = PKEY_ImmersiveApplication_FullScreenSystemOverlayMode;
        v35 = 11;
        if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetAsInt32<_tagpropertykey>(&v33, &v34, &v37) >= 0
          && v37 == 1 )
        {
          v9 = 1;
          LODWORD(a6) = 0;
          v18 = (*(__int64 (__fastcall **)(struct IEdgeUiInput *, struct IUnknown **))(*(_QWORD *)a2 + 32LL))(a2, &a6);
          v12 = v18;
          if ( v18 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x2DE,
              (unsigned int)"shell\\twinui\\edgeui\\lib\\edgeuimanager.cpp",
              (const char *)(unsigned int)v18,
              v27);
            DirectUI::DuiPVLTrigger::~DuiPVLTrigger((DirectUI::DuiPVLTrigger *)&v33);
            goto LABEL_19;
          }
          v30 = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v30);
          v30 = 0LL;
          if ( (int)CEdgeUiManager::_AcquireInvokerForComponent(
                      (__int64)this,
                      dword_18041B6E0[(int)a6],
                      &GUID_dec04b18_357e_41d8_9b71_b991243bea34,
                      &v30) >= 0 )
            v9 = (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v30 + 24LL))(v30) == 0;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v30);
        }
        DirectUI::DuiPVLTrigger::~DuiPVLTrigger((DirectUI::DuiPVLTrigger *)&v33);
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v31);
      }
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&ppvOut);
  }
  v28 = 0LL;
  v19 = *(int (__fastcall **)(struct IEdgeUiInput *, struct IUnknown **))(*(_QWORD *)a2 + 104LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v28);
  if ( v19(a2, &v28) < 0 )
  {
    v9 = 0;
    goto LABEL_39;
  }
  v20 = SHIsSameObject(this[65], v28);
  v22 = v20;
  if ( this[65] )
  {
    if ( v9 && v20 )
      goto LABEL_39;
    CEdgeUiManager::_HideHint((CEdgeUiManager *)this, 0);
  }
  if ( !v9 || v22 )
  {
LABEL_39:
    v25 = v28;
    goto LABEL_40;
  }
  LOBYTE(v21) = 1;
  v23 = ((__int64 (__fastcall *)(struct IUnknown *, IUnknown *, struct IImmersiveApplication *, __int64))v28->__vftable[1].QueryInterface)(
          v28,
          this[2],
          v29,
          v21);
  v12 = v23;
  if ( v23 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x305,
      (unsigned int)"shell\\twinui\\edgeui\\lib\\edgeuimanager.cpp",
      (const char *)(unsigned int)v23,
      v27);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v28);
    goto LABEL_35;
  }
  v25 = v28;
  if ( this[65] != v28 )
  {
    a6 = v28;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&a6);
    a6 = this[65];
    this[65] = v25;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&a6);
    goto LABEL_39;
  }
LABEL_40:
  *v8 = v9;
  if ( v25 )
  {
    v28 = 0LL;
    ((void (__fastcall *)(struct IUnknown *))v25->Release)(v25);
  }
  v26 = v29;
  if ( v29 )
  {
    v29 = 0LL;
    (*(void (__fastcall **)(struct IImmersiveApplication *))(*(_QWORD *)v26 + 16LL))(v26);
  }
  return 0LL;
}
