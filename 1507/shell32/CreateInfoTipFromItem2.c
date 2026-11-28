/*
 * XREFs of CreateInfoTipFromItem2 @ 0x1802259D0
 * Callers:
 *     CreateInfoTipFromItem @ 0x1802259A0 (CreateInfoTipFromItem.c)
 *     ?GetUIObjectOf@CNetFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z @ 0x180303580 (-GetUIObjectOf@CNetFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z.c)
 *     ?_SetItemDetails@ConfirmationInterruptElement@@AEAAJPEAUIShellItem@@@Z @ 0x180341904 (-_SetItemDetails@ConfirmationInterruptElement@@AEAAJPEAUIShellItem@@@Z.c)
 *     ?GetItemAttribs@ConfirmationDlgUtils@@YAJPEAUIShellItem@@PEAPEAG@Z @ 0x1803576E0 (-GetItemAttribs@ConfirmationDlgUtils@@YAJPEAUIShellItem@@PEAPEAG@Z.c)
 *     ?GetUIObjectOf@CControlPanelFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z @ 0x18037A970 (-GetUIObjectOf@CControlPanelFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAP.c)
 *     ?GetUIObjectOf@CTasksFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z @ 0x18038D840 (-GetUIObjectOf@CTasksFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z.c)
 *     ?s_GetQueryInfo@CFSFolder@@SAJPEAV1@PEAUHWND__@@PEAUIBindCtx@@PEBQEFBU_ITEMID_CHILD@@IPEFBUIDFOLDER@@AEBU_GUID@@PEAPEAX@Z @ 0x180407260 (-s_GetQueryInfo@CFSFolder@@SAJPEAV1@PEAUHWND__@@PEAUIBindCtx@@PEBQEFBU_ITEMID_CHILD@@IPEFBUIDFOL.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180060F60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ??0CInfoTip@@QEAA@PEBGPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z @ 0x1802251DC (--0CInfoTip@@QEAA@PEBGPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z.c)
 *     ?Release@CInfoTip@@UEAAKXZ @ 0x180225660 (-Release@CInfoTip@@UEAAKXZ.c)
 */

__int64 __fastcall CreateInfoTipFromItem2(
        struct IShellFolder *a1,
        const ITEMIDLIST *a2,
        __int64 a3,
        LONGLONG a4,
        IID *riid,
        void **ppv)
{
  LONGLONG llVal; // rbx
  unsigned int v9; // ebx
  CInfoTip *v10; // rax
  CInfoTip *v11; // rdi
  VARIANTARG pvarg; // [rsp+20h] [rbp-58h] BYREF

  pvarg.vt = 0;
  llVal = a4;
  *(_QWORD *)&pvarg.decVal.scale = 0LL;
  *ppv = 0LL;
  *(ULONGLONG *)((char *)&pvarg.decVal.Lo64 + 2) = 0LL;
  *(_DWORD *)((char *)&pvarg.decVal + 18) = 0;
  *((_WORD *)&pvarg.decVal + 11) = 0;
  if ( (a4
     || a3
     && a1
     && ((int (__fastcall *)(struct IShellFolder *, const ITEMIDLIST *, __int64, VARIANTARG *))a1->lpVtbl[1].EnumObjects)(
          a1,
          a2,
          a3,
          &pvarg) >= 0
     && pvarg.vt == 8
     && (llVal = pvarg.llVal) != 0)
    && ((llVal & 0xFFFFFFFFFFFF0000uLL) == 0 || *(_WORD *)llVal) )
  {
    v10 = (CInfoTip *)DirectUI::HAllocAndZero((DirectUI *)0x8E0);
    if ( v10 )
      v11 = CInfoTip::CInfoTip(v10, (char *)llVal, a1, a2);
    else
      v11 = 0LL;
    if ( v11 )
    {
      v9 = QISearch(v11, &stru_18062D880, riid, ppv);
      CInfoTip::Release(v11);
    }
    else
    {
      v9 = -2147024882;
    }
  }
  else
  {
    v9 = -2147024809;
  }
  VariantClear(&pvarg);
  return v9;
}
