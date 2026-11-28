/*
 * XREFs of ?InvalidateTryHarder@CListViewHost@@UEAAJXZ @ 0x18003DC80
 * Callers:
 *     ?_OnItemCountChanged@CDefView@@AEAAJXZ @ 0x18007FC24 (-_OnItemCountChanged@CDefView@@AEAAJXZ.c)
 *     ?_OnCollectionCreated@CDefView@@AEAAJXZ @ 0x180084A30 (-_OnCollectionCreated@CDefView@@AEAAJXZ.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800322C4 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?_GetHost@CListViewHost@@AEAAJPEAPEAUIListControlHost@@@Z @ 0x18003D538 (-_GetHost@CListViewHost@@AEAAJPEAPEAUIListControlHost@@@Z.c)
 *     ?OnGetTryHarderArray@CDefView@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180080F60 (-OnGetTryHarderArray@CDefView@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     TemplateEventDescriptor @ 0x18013D2CC (TemplateEventDescriptor.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_InitLVFooter@CListViewHost@@AEAAJPEAUIListViewFooter@@@Z @ 0x180420AC8 (-_InitLVFooter@CListViewHost@@AEAAJPEAUIListViewFooter@@@Z.c)
 *     ?_ShowTryHarder@CListViewHost@@AEAAJPEAUIListViewFooter@@PEAUIObjectCollection@@I@Z @ 0x1804220A0 (-_ShowTryHarder@CListViewHost@@AEAAJPEAUIListViewFooter@@PEAUIObjectCollection@@I@Z.c)
 */

__int64 __fastcall CListViewHost::InvalidateTryHarder(CListViewHost *this)
{
  int Host; // esi
  CListViewHost *v3; // r14
  __int64 (__fastcall *v4)(CDefView *__hidden, const struct _GUID *, void **); // rdi
  int v5; // eax
  struct IObjectCollection *v7; // [rsp+20h] [rbp-30h] BYREF
  struct IListViewFooter *v8; // [rsp+28h] [rbp-28h] BYREF
  unsigned int v9; // [rsp+30h] [rbp-20h] BYREF
  struct IListControlHost *v10; // [rsp+38h] [rbp-18h] BYREF

  Host = 0;
  if ( (***((int (__fastcall ****)(_QWORD, GUID *, struct IListViewFooter **))this + 29))(
         *((_QWORD *)this + 29),
         &GUID_f0034da8_8a22_4151_8f16_2eba76565bcc,
         &v8) >= 0 )
  {
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x80u) != 0LL )
      TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &ShellTraceId_TryHarder_Draw_All_Start);
    Host = (*(__int64 (__fastcall **)(struct IListViewFooter *))(*(_QWORD *)v8 + 64LL))(v8);
    if ( Host >= 0 )
    {
      v10 = 0LL;
      v3 = (CListViewHost *)((char *)this - 72);
      Host = CListViewHost::_GetHost(v3, &v10);
      if ( Host >= 0 )
      {
        v4 = *(__int64 (__fastcall **)(CDefView *__hidden, const struct _GUID *, void **))(*(_QWORD *)v10 + 144LL);
        v5 = v4 == CDefView::OnGetTryHarderArray
           ? CDefView::OnGetTryHarderArray(v10, &GUID_5632b1a4_e38a_400a_928a_d4cd63230295, (void **)&v7)
           : v4(v10, &GUID_5632b1a4_e38a_400a_928a_d4cd63230295, (void **)&v7);
        Host = v5;
        if ( v5 >= 0 )
        {
          Host = ((__int64 (__fastcall *)(struct IObjectCollection *, unsigned int *))v7->lpVtbl->GetCount)(v7, &v9);
          if ( Host >= 0 )
          {
            if ( v9 )
            {
              Host = CListViewHost::_InitLVFooter(v3, v8);
              if ( Host >= 0 )
                Host = CListViewHost::_ShowTryHarder(v3, v8, v7, v9);
            }
          }
          ((void (__fastcall *)(struct IObjectCollection *))v7->lpVtbl->Release)(v7);
        }
      }
      ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v10);
    }
    (*(void (__fastcall **)(struct IListViewFooter *))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return (unsigned int)Host;
}
