/*
 * XREFs of ?_Initialize@ConfirmationInterruptElement@@AEAAJAEBVCDUIResourceManager@@PEAUIConfirmationInterrupt@@@Z @ 0x18033C8C0
 * Callers:
 *     ?s_CreateInstance@ConfirmationInterruptElement@@SAJAEBVCDUIResourceManager@@PEAUIConfirmationInterrupt@@PEAVElement@DirectUI@@PEAKPEAPEAV45@@Z @ 0x180344FDC (-s_CreateInstance@ConfirmationInterruptElement@@SAJAEBVCDUIResourceManager@@PEAUIConfirmationInt.c)
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x180031E40 (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_CreateCustomCommandLinks@ConfirmationInterruptElement@@AEAAJPEAUIConfirmationInterrupt@@@Z @ 0x180339008 (-_CreateCustomCommandLinks@ConfirmationInterruptElement@@AEAAJPEAUIConfirmationInterrupt@@@Z.c)
 *     ?_SetButtons@ConfirmationInterruptElement@@AEAAJAEBVCDUIResourceManager@@PEAUIConfirmationInterrupt@@@Z @ 0x180340D58 (-_SetButtons@ConfirmationInterruptElement@@AEAAJAEBVCDUIResourceManager@@PEAUIConfirmationInterr.c)
 *     ?_SetDescription@ConfirmationInterruptElement@@AEAAJPEAUIConfirmationInterrupt@@@Z @ 0x1803411B4 (-_SetDescription@ConfirmationInterruptElement@@AEAAJPEAUIConfirmationInterrupt@@@Z.c)
 *     ?_SetItemDetails@ConfirmationInterruptElement@@AEAAJPEAUIShellItem@@@Z @ 0x180341904 (-_SetItemDetails@ConfirmationInterruptElement@@AEAAJPEAUIShellItem@@@Z.c)
 *     ?_SetItemImage@ConfirmationInterruptElement@@AEAAJPEAUIShellItem@@@Z @ 0x180341A74 (-_SetItemImage@ConfirmationInterruptElement@@AEAAJPEAUIShellItem@@@Z.c)
 *     ?_SetItemName@ConfirmationInterruptElement@@AEAAJPEAUIShellItem@@@Z @ 0x180341B70 (-_SetItemName@ConfirmationInterruptElement@@AEAAJPEAUIShellItem@@@Z.c)
 */

__int64 __fastcall ConfirmationInterruptElement::_Initialize(
        ConfirmationInterruptElement *this,
        const struct CDUIResourceManager *a2,
        struct IConfirmationInterrupt *a3)
{
  int CustomCommandLinks; // edi
  __int64 v6; // rax
  const struct CDUIResourceManager *v7; // rdx
  struct IShellItem *v9; // [rsp+20h] [rbp-38h] BYREF
  int v10; // [rsp+28h] [rbp-30h] BYREF

  CustomCommandLinks = ConfirmationInterruptElement::_SetDescription(this, a3);
  if ( CustomCommandLinks >= 0 )
  {
    if ( (*(int (__fastcall **)(struct IConfirmationInterrupt *, int *))(*(_QWORD *)a3 + 72LL))(a3, &v10) >= 0 && !v10 )
    {
      v6 = *(_QWORD *)a3;
      v9 = 0LL;
      if ( (*(int (__fastcall **)(struct IConfirmationInterrupt *, struct IShellItem **))(v6 + 48))(a3, &v9) >= 0 )
      {
        CustomCommandLinks = ConfirmationInterruptElement::_SetItemImage(this, v9);
        if ( CustomCommandLinks >= 0 )
        {
          CustomCommandLinks = ConfirmationInterruptElement::_SetItemName(this, v9);
          if ( CustomCommandLinks >= 0 )
            CustomCommandLinks = ConfirmationInterruptElement::_SetItemDetails(this, v9);
        }
      }
      ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>(&v9);
    }
    if ( CustomCommandLinks >= 0 )
    {
      CustomCommandLinks = ConfirmationInterruptElement::_CreateCustomCommandLinks(this, a3);
      if ( CustomCommandLinks >= 0 )
        return (unsigned int)ConfirmationInterruptElement::_SetButtons(this, v7, a3);
    }
  }
  return (unsigned int)CustomCommandLinks;
}
