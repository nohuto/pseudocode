/*
 * XREFs of ?_DoLoadFile@CRichPreviewBackgroundThreadData@@AEAAXPEAUIStream@@K_N@Z @ 0x1801FD838
 * Callers:
 *     ?s_BGWndProc@CRichPreviewBackgroundThreadData@@CA_JPEAUHWND__@@I_K_J@Z @ 0x1804A5490 (-s_BGWndProc@CRichPreviewBackgroundThreadData@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     CfSetThreadExplicitHydrationMode @ 0x1801068AC (CfSetThreadExplicitHydrationMode.c)
 *     ?_ResetProcessingEvent@CRichPreviewBackgroundThreadData@@AEAAJPEBG@Z @ 0x1801E6268 (-_ResetProcessingEvent@CRichPreviewBackgroundThreadData@@AEAAJPEBG@Z.c)
 *     ?_CleanupTempFile@CRichPreviewBackgroundThreadData@@AEAAXXZ @ 0x1801E629C (-_CleanupTempFile@CRichPreviewBackgroundThreadData@@AEAAXXZ.c)
 *     ?_SetProcessingEvent@CRichPreviewBackgroundThreadData@@AEAAJPEBG@Z @ 0x1801E6360 (-_SetProcessingEvent@CRichPreviewBackgroundThreadData@@AEAAJPEBG@Z.c)
 *     ?AllowPreviewForItem@@YA_NPEAUIShellItem@@AEBU_GUID@@@Z @ 0x1801FDA44 (-AllowPreviewForItem@@YA_NPEAUIShellItem@@AEBU_GUID@@@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_EnableFilePreviewForSafePreviewHandlers_63330572@@@details@wil@@QEAA_NXZ @ 0x1801FDE94 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_EnableFilePreviewForSaf.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?_InitializePreviewer@CRichPreviewBackgroundThreadData@@AEAAJPEAUIShellItem@@K@Z @ 0x1804A5120 (-_InitializePreviewer@CRichPreviewBackgroundThreadData@@AEAAJPEAUIShellItem@@K@Z.c)
 *     ?_NotifyError@CRichPreviewBackgroundThreadData@@AEAAXJ@Z @ 0x1804A5378 (-_NotifyError@CRichPreviewBackgroundThreadData@@AEAAXJ@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall CRichPreviewBackgroundThreadData::_DoLoadFile(
        CRichPreviewBackgroundThreadData *this,
        LPSTREAM pStm,
        int a3,
        char a4)
{
  HRESULT InterfaceAndReleaseStream; // ebx
  const unsigned __int16 *v9; // rdx
  GUID *v10; // rdx
  unsigned int v11; // r8d
  IUnknown **v12; // rdi
  __int64 v13; // rcx
  const unsigned __int16 *v14; // rdx
  IUnknown *v15; // r8
  char *v16; // rcx
  int Instance; // eax
  LPVOID ppv; // [rsp+30h] [rbp-38h] BYREF

  CfSetThreadExplicitHydrationMode(1);
  *((_DWORD *)this + 26) = a3;
  ppv = 0LL;
  InterfaceAndReleaseStream = CoGetInterfaceAndReleaseStream(pStm, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
  if ( InterfaceAndReleaseStream >= 0 )
  {
    if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_EnableFilePreviewForSafePreviewHandlers_63330572>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_Servicing_EnableFilePreviewForSafePreviewHandlers_63330572>::GetImpl'::`2'::impl) )
    {
      if ( a4 )
        goto LABEL_10;
      v10 = (GUID *)((char *)this + 72);
    }
    else
    {
      v10 = &GUID_NULL;
    }
    if ( !AllowPreviewForItem((struct IShellItem *)ppv, v10) )
    {
      InterfaceAndReleaseStream = -2147467259;
LABEL_7:
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
      goto LABEL_8;
    }
LABEL_10:
    InterfaceAndReleaseStream = CRichPreviewBackgroundThreadData::_ResetProcessingEvent((HANDLE *)this, v9);
    if ( InterfaceAndReleaseStream < 0 )
      goto LABEL_7;
    v12 = (IUnknown **)((char *)this + 112);
    v13 = *((_QWORD *)this + 14);
    if ( v13 )
    {
      if ( *((_DWORD *)this + 17) )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 48LL))(v13);
        IUnknown_SetSite(*v12, 0LL);
        CRichPreviewBackgroundThreadData::_CleanupTempFile(this);
        *((_DWORD *)this + 17) = 0;
      }
    }
    else
    {
      v16 = (char *)this + 72;
      if ( (*((_DWORD *)this + 22) & 0x4000000) != 0 )
        Instance = SHExtCoCreateInstance(
                     v16,
                     0LL,
                     4LL,
                     2LL,
                     &GUID_8895b1c6_b41f_4c1c_a562_0d564250836f,
                     (char *)this + 112);
      else
        Instance = SHExtCoCreateLocalServerLowIL(
                     v16,
                     0LL,
                     2LL,
                     &GUID_8895b1c6_b41f_4c1c_a562_0d564250836f,
                     (char *)this + 112);
      InterfaceAndReleaseStream = Instance;
      if ( Instance < 0 )
      {
        CRichPreviewBackgroundThreadData::_NotifyError(this, -2147217662);
LABEL_23:
        CRichPreviewBackgroundThreadData::_SetProcessingEvent((HANDLE *)this, v14);
        goto LABEL_7;
      }
    }
    InterfaceAndReleaseStream = CRichPreviewBackgroundThreadData::_InitializePreviewer(
                                  this,
                                  (struct IShellItem *)ppv,
                                  v11);
    v15 = *v12;
    if ( InterfaceAndReleaseStream < 0 )
    {
      *v12 = 0LL;
      if ( v15 )
        ((void (__fastcall *)(IUnknown *))v15->lpVtbl->Release)(v15);
    }
    else
    {
      IUnknown_SetSite(
        *v12,
        (IUnknown *)(((unsigned __int64)this + 16) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64)));
      *((_DWORD *)this + 17) = 1;
    }
    goto LABEL_23;
  }
LABEL_8:
  PostMessageW(*((HWND *)this + 3), 0x414u, *((unsigned int *)this + 26), InterfaceAndReleaseStream);
  CfSetThreadExplicitHydrationMode(0);
}
