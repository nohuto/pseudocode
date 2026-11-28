/*
 * XREFs of ?StartWorkItem@CFrameTaskManager@@UEAAJPEAUIFrameWorkItem@@AEBU_GUID@@H@Z @ 0x1800949F0
 * Callers:
 *     ?_StartGetPropertiesWorkItem@CStatusBarModuleInner@@AEAAJ_N@Z @ 0x18002202C (-_StartGetPropertiesWorkItem@CStatusBarModuleInner@@AEAAJ_N@Z.c)
 * Callees:
 *     DSA_Create @ 0x1800390C0 (DSA_Create.c)
 *     ?Release@CRunnableTask@@UEAAKXZ @ 0x18006BBC0 (-Release@CRunnableTask@@UEAAKXZ.c)
 *     ?TrackOperation@@YAXPEAUIUnknown@@PEBGW4TRACKOPERATIONTYPE@@W4TRACKOPERATIONEVENT@@@Z @ 0x18007D9F4 (-TrackOperation@@YAXPEAUIUnknown@@PEBGW4TRACKOPERATIONTYPE@@W4TRACKOPERATIONEVENT@@@Z.c)
 *     ??0CFrameTask@@QEAA@PEAUIStream@@PEAUIFrameWorkItem@@@Z @ 0x180094D78 (--0CFrameTask@@QEAA@PEAUIStream@@PEAUIFrameWorkItem@@@Z.c)
 *     DSA_GetItemPtr @ 0x1800A8CB0 (DSA_GetItemPtr.c)
 *     DSA_InsertItem @ 0x1800A8D60 (DSA_InsertItem.c)
 *     DSA_DeleteItem @ 0x1800ADD10 (DSA_DeleteItem.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18015724C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     CreateDefaultTaskScheduler @ 0x180504688 (CreateDefaultTaskScheduler.c)
 */

__int64 __fastcall CFrameTaskManager::StartWorkItem(
        LPUNKNOWN pUnk,
        struct IFrameWorkItem *a2,
        const struct _GUID *a3,
        char a4)
{
  LPUNKNOWN v4; // r15
  HRESULT Service; // esi
  CFrameTask *v10; // rax
  CRunnableTask *v11; // r14
  int v12; // esi
  struct IUnknownVtbl *lpVtbl; // rax
  int QueryInterface; // esi
  __int128 v15; // xmm0
  struct IUnknownVtbl *v16; // rcx
  __int64 (__fastcall *v17)(CRunnableTask *); // rbx
  struct IUnknownVtbl *v19; // rax
  _QWORD *ItemPtr; // rax
  __int64 v21; // rcx
  LPSTREAM ppStm; // [rsp+38h] [rbp-70h] BYREF
  _QWORD *v23; // [rsp+40h] [rbp-68h]
  struct IFrameWorkItem *pitem; // [rsp+48h] [rbp-60h] BYREF
  __int128 v25; // [rsp+50h] [rbp-58h]

  v4 = pUnk + 4;
  if ( pUnk[4].lpVtbl )
    goto LABEL_35;
  Service = IUnknown_QueryService(
              (IUnknown *)pUnk[2].lpVtbl,
              &IID_IShellTaskScheduler,
              &GUID_3e24a11c_15b2_4f71_b81e_008f77998e9f,
              (void **)&v4->lpVtbl);
  if ( Service < 0 )
    Service = CreateDefaultTaskScheduler(&GUID_3e24a11c_15b2_4f71_b81e_008f77998e9f, v4);
  if ( Service >= 0 )
  {
LABEL_35:
    if ( pUnk[5].lpVtbl || (v19 = (struct IUnknownVtbl *)g_pfn_DSA_Create(24, 1), (pUnk[5].lpVtbl = v19) != 0LL) )
    {
      ppStm = 0LL;
      Service = CoMarshalInterThreadInterfaceInStream(&IID_IFrameTaskManager, pUnk, &ppStm);
      if ( Service >= 0 )
      {
        v10 = (CFrameTask *)operator new(0x58uLL, (const struct std::nothrow_t *)&std::nothrow);
        if ( v10 )
          v11 = CFrameTask::CFrameTask(v10, ppStm, a2);
        else
          v11 = 0LL;
        if ( v11 )
        {
          v12 = 2;
          if ( (a4 & 1) != 0 )
          {
            lpVtbl = pUnk[5].lpVtbl;
            if ( lpVtbl )
              QueryInterface = (int)lpVtbl->QueryInterface;
            else
              QueryInterface = 0;
            while ( --QueryInterface >= 0 )
            {
              ItemPtr = g_pfn_DSA_GetItemPtr((HDSA)pUnk[5].lpVtbl, QueryInterface);
              v23 = ItemPtr;
              v21 = ItemPtr[1] - *(_QWORD *)&a3->Data1;
              if ( !v21 )
                v21 = ItemPtr[2] - *(_QWORD *)a3->Data4;
              if ( !v21 )
              {
                (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)*ItemPtr + 32LL))(*ItemPtr, 0LL);
                (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v23 + 16LL))(*v23);
                g_pfn_DSA_DeleteItem((HDSA)pUnk[5].lpVtbl, QueryInterface);
                TrackOperation((IUnknown *)pUnk[2].lpVtbl, (__int64)L"DUIWorkItem", 0, 1u);
              }
            }
            v12 = 6;
          }
          Service = (*((__int64 (__fastcall **)(struct IUnknownVtbl *, CRunnableTask *, const struct _GUID *, _QWORD, int, int))v4->lpVtbl->QueryInterface
                     + 7))(
                      v4->lpVtbl,
                      v11,
                      a3,
                      0LL,
                      0x10000000,
                      v12);
          if ( Service >= 0 )
          {
            v15 = (__int128)*a3;
            v16 = pUnk[5].lpVtbl;
            pitem = a2;
            v25 = v15;
            if ( DSA_InsertItem((HDSA)v16, 0x7FFFFFFF, &pitem) == -1 )
            {
              Service = -2147024882;
            }
            else
            {
              Service = 0;
              (*(void (__fastcall **)(struct IFrameWorkItem *))(*(_QWORD *)a2 + 8LL))(a2);
              TrackOperation((IUnknown *)pUnk[2].lpVtbl, (__int64)L"DUIWorkItem", 0, 0);
            }
          }
          v17 = *(__int64 (__fastcall **)(CRunnableTask *))(*(_QWORD *)v11 + 16LL);
          if ( v17 == CRunnableTask::Release )
            CRunnableTask::Release(v11);
          else
            v17(v11);
        }
        else
        {
          Service = -2147024882;
        }
        ((void (__fastcall *)(LPSTREAM))ppStm->lpVtbl->Release)(ppStm);
      }
    }
    else
    {
      return (unsigned int)-2147024882;
    }
  }
  return (unsigned int)Service;
}
