/*
 * XREFs of ?_DoLoadFile@CRichPreviewBackgroundThreadData@@AEAAXPEAUIStream@@K@Z @ 0x180485340
 * Callers:
 *     ?s_BGWndProc@CRichPreviewBackgroundThreadData@@CA_JPEAUHWND__@@I_K_J@Z @ 0x1804860B0 (-s_BGWndProc@CRichPreviewBackgroundThreadData@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     SHExtCoCreateLocalServerLowIL @ 0x18025EEA8 (SHExtCoCreateLocalServerLowIL.c)
 *     ?AllowPreviewForItem@@YAHPEAUIShellItem@@@Z @ 0x180390624 (-AllowPreviewForItem@@YAHPEAUIShellItem@@@Z.c)
 *     ?_CleanupTempFile@CRichPreviewBackgroundThreadData@@AEAAXXZ @ 0x1804852A0 (-_CleanupTempFile@CRichPreviewBackgroundThreadData@@AEAAXXZ.c)
 *     ?_InitializePreviewer@CRichPreviewBackgroundThreadData@@AEAAJPEAUIShellItem@@K@Z @ 0x180485970 (-_InitializePreviewer@CRichPreviewBackgroundThreadData@@AEAAJPEAUIShellItem@@K@Z.c)
 *     ?_NotifyError@CRichPreviewBackgroundThreadData@@AEAAXJ@Z @ 0x180485E94 (-_NotifyError@CRichPreviewBackgroundThreadData@@AEAAXJ@Z.c)
 *     ?_ResetProcessingEvent@CRichPreviewBackgroundThreadData@@AEAAJPEBG@Z @ 0x180485F18 (-_ResetProcessingEvent@CRichPreviewBackgroundThreadData@@AEAAJPEBG@Z.c)
 *     ?_SetProcessingEvent@CRichPreviewBackgroundThreadData@@AEAAJPEBG@Z @ 0x180485F44 (-_SetProcessingEvent@CRichPreviewBackgroundThreadData@@AEAAJPEBG@Z.c)
 */

void __fastcall CRichPreviewBackgroundThreadData::_DoLoadFile(
        CRichPreviewBackgroundThreadData *this,
        LPSTREAM pStm,
        int a3)
{
  int InterfaceAndReleaseStream; // ebp
  const unsigned __int16 *v5; // rdx
  const unsigned __int16 *v6; // rdx
  __int64 v7; // r8
  __int64 v8; // r9
  IUnknown **v9; // rdi
  __int64 v10; // r14
  IUnknown *v11; // r14
  LPVOID ppv; // [rsp+30h] [rbp-28h] BYREF

  *((_DWORD *)this + 24) = a3;
  InterfaceAndReleaseStream = CoGetInterfaceAndReleaseStream(pStm, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
  if ( InterfaceAndReleaseStream >= 0 )
  {
    if ( !(unsigned int)AllowPreviewForItem((struct IShellItem *)ppv) )
    {
      InterfaceAndReleaseStream = -2147467259;
      goto LABEL_16;
    }
    InterfaceAndReleaseStream = CRichPreviewBackgroundThreadData::_ResetProcessingEvent(this, v5);
    if ( InterfaceAndReleaseStream < 0 )
    {
LABEL_16:
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
      goto LABEL_17;
    }
    v9 = (IUnknown **)((char *)this + 104);
    v10 = *((_QWORD *)this + 13);
    if ( v10 )
    {
      if ( *((_DWORD *)this + 17) )
      {
        (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v10 + 48LL))(*((_QWORD *)this + 13));
        IUnknown_SetSite(*v9, 0LL);
        CRichPreviewBackgroundThreadData::_CleanupTempFile(this);
        *((_DWORD *)this + 17) = 0;
      }
    }
    else
    {
      InterfaceAndReleaseStream = SHExtCoCreateLocalServerLowIL(
                                    (const struct _GUID *)((char *)this + 72),
                                    (__int64)v6,
                                    v7,
                                    v8,
                                    (LPVOID *)this + 13);
      if ( InterfaceAndReleaseStream >= 0 )
        goto LABEL_10;
      CRichPreviewBackgroundThreadData::_NotifyError(this, -2147217662);
    }
    if ( InterfaceAndReleaseStream < 0 )
    {
LABEL_14:
      CRichPreviewBackgroundThreadData::_SetProcessingEvent(this, v6);
      goto LABEL_16;
    }
LABEL_10:
    InterfaceAndReleaseStream = CRichPreviewBackgroundThreadData::_InitializePreviewer(
                                  this,
                                  (struct IShellItem *)ppv,
                                  v7);
    if ( InterfaceAndReleaseStream < 0 )
    {
      v11 = *v9;
      *v9 = 0LL;
      if ( v11 )
        ((void (__fastcall *)(IUnknown *))v11->lpVtbl->Release)(v11);
    }
    else
    {
      IUnknown_SetSite(*v9, (IUnknown *)this + 2);
      *((_DWORD *)this + 17) = 1;
    }
    goto LABEL_14;
  }
LABEL_17:
  PostMessageW(*((HWND *)this + 3), 0x414u, *((unsigned int *)this + 24), InterfaceAndReleaseStream);
}
