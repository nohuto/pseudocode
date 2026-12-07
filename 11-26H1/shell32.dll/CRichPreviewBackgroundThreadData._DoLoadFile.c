/*
 * XREFs of ?_DoLoadFile@CRichPreviewBackgroundThreadData@@AEAAXPEAUIStream@@K_N@Z
 * Callers:
 *     ?s_BGWndProc@CRichPreviewBackgroundThreadData@@CA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_EnableFilePreviewForSafePreviewHandlers_63330572@@@details@wil@@QEAA_NXZ
 *     ?_CleanupTempFile@CRichPreviewBackgroundThreadData@@AEAAXXZ
 *     ?_InitializePreviewer@CRichPreviewBackgroundThreadData@@AEAAJPEAUIShellItem@@K@Z
 *     ?_NotifyError@CRichPreviewBackgroundThreadData@@AEAAXJ@Z
 *     ?_ResetProcessingEvent@CRichPreviewBackgroundThreadData@@AEAAJPEBG@Z
 *     ?_SetProcessingEvent@CRichPreviewBackgroundThreadData@@AEAAJPEBG@Z
 *     ?AllowPreviewForItem@@YA_NPEAUIShellItem@@AEBU_GUID@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     CfSetThreadExplicitHydrationMode
 */

// Hidden C++ exception states: #wind=2
void __fastcall CRichPreviewBackgroundThreadData::_DoLoadFile(
        CRichPreviewBackgroundThreadData *this,
        LPSTREAM pStm,
        int a3,
        char a4)
{
  int InterfaceAndReleaseStream; // ebx
  const unsigned __int16 *v9; // rdx
  GUID *v10; // rdx
  IUnknown **v11; // rdi
  __int64 v12; // rcx
  const unsigned __int16 *v13; // rdx
  IUnknown *v14; // r8
  char *v15; // rcx
  int Instance; // eax
  LPVOID ppv; // [rsp+30h] [rbp-38h] BYREF

  CfSetThreadExplicitHydrationMode(1);
  *((_DWORD *)this + 26) = a3;
  ppv = 0LL;
  InterfaceAndReleaseStream = CoGetInterfaceAndReleaseStream(pStm, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
  if ( InterfaceAndReleaseStream >= 0 )
  {
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_EnableFilePreviewForSafePreviewHandlers_63330572>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Servicing_EnableFilePreviewForSafePreviewHandlers_63330572>::GetImpl'::`2'::impl) )
    {
      if ( a4 )
      {
        goto LABEL_10;
      }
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
    {
      goto LABEL_7;
    }
    v11 = (IUnknown **)((char *)this + 112);
    v12 = *((_QWORD *)this + 14);
    if ( v12 )
    {
      if ( *((_DWORD *)this + 17) )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 48LL))(v12);
        IUnknown_SetSite(*v11, 0LL);
        CRichPreviewBackgroundThreadData::_CleanupTempFile(this);
        *((_DWORD *)this + 17) = 0;
      }
    }
    else
    {
      v15 = (char *)this + 72;
      if ( (*((_DWORD *)this + 22) & 0x4000000) != 0 )
      {
        Instance = SHExtCoCreateInstance(
                     (__int64)v15,
                     0LL,
                     4LL,
                     2LL,
                     (__int64)&GUID_8895b1c6_b41f_4c1c_a562_0d564250836f,
                     (__int64)this + 112);
      }
      else
      {
        Instance = SHExtCoCreateLocalServerLowIL((__int64)v15, 0LL, 2LL);
      }
      InterfaceAndReleaseStream = Instance;
      if ( Instance < 0 )
      {
        CRichPreviewBackgroundThreadData::_NotifyError(this, -2147217662);
LABEL_23:
        CRichPreviewBackgroundThreadData::_SetProcessingEvent((HANDLE *)this, v13);
        goto LABEL_7;
      }
    }
    InterfaceAndReleaseStream = CRichPreviewBackgroundThreadData::_InitializePreviewer(this, (struct IShellItem *)ppv);
    v14 = *v11;
    if ( InterfaceAndReleaseStream < 0 )
    {
      *v11 = 0LL;
      if ( v14 )
      {
        ((void (__fastcall *)(IUnknown *))v14->lpVtbl->Release)(v14);
      }
    }
    else
    {
      IUnknown_SetSite(
        *v11,
        (IUnknown *)(((unsigned __int64)this + 16) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64)));
      *((_DWORD *)this + 17) = 1;
    }
    goto LABEL_23;
  }
LABEL_8:
  PostMessageW(*((HWND *)this + 3), 0x414u, *((unsigned int *)this + 26), InterfaceAndReleaseStream);
  CfSetThreadExplicitHydrationMode(0);
}
