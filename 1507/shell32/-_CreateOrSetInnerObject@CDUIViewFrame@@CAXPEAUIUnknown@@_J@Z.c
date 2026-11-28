/*
 * XREFs of ?_CreateOrSetInnerObject@CDUIViewFrame@@CAXPEAUIUnknown@@_J@Z @ 0x180095DC0
 * Callers:
 *     ?DUI_WalkIUnknownElements@@YAXPEAVElement@DirectUI@@P6AXPEAUIUnknown@@_J@Z2@Z @ 0x1800974C0 (-DUI_WalkIUnknownElements@@YAXPEAVElement@DirectUI@@P6AXPEAUIUnknown@@_J@Z2@Z.c)
 * Callees:
 *     ?CreateInnerObject@CPreviewThumbnail@@UEAAJPEAPEAUIUnknown@@@Z @ 0x18001F970 (-CreateInnerObject@CPreviewThumbnail@@UEAAJPEAPEAUIUnknown@@@Z.c)
 *     ?Search@?$CDSA_Base@UMODULEENTRY@@@@QEBAJPEBUMODULEENTRY@@HP6AH00_J@Z1IPEAH@Z @ 0x180095B9C (-Search@-$CDSA_Base@UMODULEENTRY@@@@QEBAJPEBUMODULEENTRY@@HP6AH00_J@Z1IPEAH@Z.c)
 *     ?SetInnerObject@CFrameModule@@UEAAJPEAUIUnknown@@@Z @ 0x180097130 (-SetInnerObject@CFrameModule@@UEAAJPEAUIUnknown@@@Z.c)
 *     ?GetModuleID@CFrameModule@@UEAAJPEAPEAG@Z @ 0x180097260 (-GetModuleID@CFrameModule@@UEAAJPEAPEAG@Z.c)
 *     ?CreateInnerObject@CProperTreeModule@@UEAAJPEAPEAUIUnknown@@@Z @ 0x180099080 (-CreateInnerObject@CProperTreeModule@@UEAAJPEAPEAUIUnknown@@@Z.c)
 *     ?CreateInnerObject@CInfoBarHostModule@@UEAAJPEAPEAUIUnknown@@@Z @ 0x180099180 (-CreateInnerObject@CInfoBarHostModule@@UEAAJPEAPEAUIUnknown@@@Z.c)
 *     ?CreateInnerObject@CCommandModule@@UEAAJPEAPEAUIUnknown@@@Z @ 0x1800992C0 (-CreateInnerObject@CCommandModule@@UEAAJPEAPEAUIUnknown@@@Z.c)
 *     DSA_GetItemPtr @ 0x1800A8CB0 (DSA_GetItemPtr.c)
 *     DSA_InsertItem @ 0x1800A8D60 (DSA_InsertItem.c)
 *     DSA_DeleteItem @ 0x1800ADD10 (DSA_DeleteItem.c)
 *     ?_ModuleEntryClearCB@CDUIViewFrame@@CAHPEAUMODULEENTRY@@PEAX@Z @ 0x1800C3B80 (-_ModuleEntryClearCB@CDUIViewFrame@@CAHPEAUMODULEENTRY@@PEAX@Z.c)
 *     ?Release@ElementWrapper@@UEAAKXZ @ 0x1800F03D0 (-Release@ElementWrapper@@UEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

void __fastcall CDUIViewFrame::_CreateOrSetInnerObject(struct IUnknown *a1, __int64 a2)
{
  int (*v3)(CFrameModule *__hidden, unsigned __int16 **); // rdi
  int ModuleID; // eax
  __int64 v5; // r8
  __int64 v6; // r9
  HDSA *v7; // r15
  __int64 v8; // r8
  __int64 v9; // r9
  int (*v10)(CProperTreeModule *__hidden, struct IUnknown **); // rbx
  int v11; // eax
  int (*v12)(CFrameModule *__hidden, struct IUnknown *); // rdi
  ULONG (__stdcall *Release)(IUnknown *); // rdi
  _QWORD *ItemPtr; // rsi
  __int64 v15; // [rsp+20h] [rbp-60h]
  __int64 v16; // [rsp+20h] [rbp-60h]
  __int64 v17; // [rsp+28h] [rbp-58h]
  __int64 v18; // [rsp+28h] [rbp-58h]
  IUnknown *punk; // [rsp+40h] [rbp-40h] BYREF
  CFrameModule *v20; // [rsp+48h] [rbp-38h] BYREF
  LPCWSTR psz[2]; // [rsp+50h] [rbp-30h] BYREF
  IUnknown *ppunk[2]; // [rsp+60h] [rbp-20h] BYREF

  if ( ((__int64 (__fastcall *)(struct IUnknown *, GUID *, CFrameModule **))a1->lpVtbl->QueryInterface)(
         a1,
         &GUID_60ce96bb_b6f9_42dc_b84e_5e5d9c370a6f,
         &v20) >= 0 )
  {
    *(_OWORD *)psz = 0LL;
    v3 = *(int (**)(CFrameModule *__hidden, unsigned __int16 **))(*(_QWORD *)v20 + 40LL);
    if ( v3 == CFrameModule::GetModuleID )
      ModuleID = CFrameModule::GetModuleID(v20, (unsigned __int16 **)psz);
    else
      ModuleID = ((__int64 (__fastcall *)(CFrameModule *, LPCWSTR *))v3)(v20, psz);
    if ( ModuleID >= 0 )
    {
      v7 = (HDSA *)(a2 + 232);
      if ( (int)CDSA_Base<MODULEENTRY>::Search(
                  (HDSA *)(a2 + 232),
                  (const struct MODULEENTRY *)psz,
                  v5,
                  v6,
                  v15,
                  v17,
                  (int *)&punk) >= 0 )
      {
        ItemPtr = g_pfn_DSA_GetItemPtr(*v7, (int)punk);
        (*(void (__fastcall **)(CFrameModule *, _QWORD))(*(_QWORD *)v20 + 32LL))(v20, ItemPtr[1]);
        DSA_InsertItem(*(HDSA *)(a2 + 224), 0x7FFFFFFF, ItemPtr);
        g_pfn_DSA_DeleteItem(*v7, (int)punk);
      }
      else if ( (int)CDSA_Base<MODULEENTRY>::Search(
                       (HDSA *)(a2 + 224),
                       (const struct MODULEENTRY *)psz,
                       v8,
                       v9,
                       v16,
                       v18,
                       (int *)&punk) < 0 )
      {
        v10 = *(int (**)(CProperTreeModule *__hidden, struct IUnknown **))(*(_QWORD *)v20 + 24LL);
        if ( v10 == CInfoBarHostModule::CreateInnerObject )
        {
          v11 = CInfoBarHostModule::CreateInnerObject(v20, &punk);
        }
        else if ( v10 == CCommandModule::CreateInnerObject )
        {
          v11 = CCommandModule::CreateInnerObject(v20, &punk);
        }
        else if ( (char *)v10 == (char *)CPreviewThumbnail::CreateInnerObject )
        {
          v11 = CPreviewThumbnail::CreateInnerObject(v20, &punk);
        }
        else
        {
          v11 = v10 == CProperTreeModule::CreateInnerObject
              ? CProperTreeModule::CreateInnerObject(v20, &punk)
              : ((__int64 (__fastcall *)(CFrameModule *, IUnknown **))v10)(v20, &punk);
        }
        if ( v11 >= 0 )
        {
          v12 = *(int (**)(CFrameModule *__hidden, struct IUnknown *))(*(_QWORD *)v20 + 32LL);
          if ( v12 == CFrameModule::SetInnerObject )
            CFrameModule::SetInnerObject(v20, punk);
          else
            ((void (__fastcall *)(CFrameModule *, IUnknown *))v12)(v20, punk);
          *(_OWORD *)ppunk = 0LL;
          IUnknown_Set(&ppunk[1], punk);
          if ( SHStrDupW(psz[0], (LPWSTR *)ppunk) >= 0 && DSA_InsertItem(*(HDSA *)(a2 + 224), 0x7FFFFFFF, ppunk) != -1 )
            *(_OWORD *)ppunk = 0LL;
          CDUIViewFrame::_ModuleEntryClearCB(ppunk, 0LL);
          Release = punk->lpVtbl->Release;
          if ( (char *)Release == (char *)ElementWrapper::Release )
            ElementWrapper::Release((ElementWrapper *)punk);
          else
            ((void (__fastcall *)(IUnknown *))Release)(punk);
        }
      }
      CDUIViewFrame::_ModuleEntryClearCB(psz, 0LL);
    }
    (*(void (__fastcall **)(CFrameModule *))(*(_QWORD *)v20 + 16LL))(v20);
  }
}
