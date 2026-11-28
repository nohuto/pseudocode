/*
 * XREFs of ?RegisterOperationTile@COperationStatusService@@UEAAJPEAUHWND__@@KPEAUIOperationDataReader@@AEBU_GUID@@PEAPEAX@Z @ 0x180336540
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800322C4 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ??0AgileGitPtr@@QEAA@AEBV0@@Z @ 0x1800A20F0 (--0AgileGitPtr@@QEAA@AEBV0@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?Set@COperationStatusServiceTimer@@QEAAJXZ @ 0x180336AEC (-Set@COperationStatusServiceTimer@@QEAAJXZ.c)
 *     ?_CompleteRemoveStatusTiles@COperationStatusService@@AEAAXXZ @ 0x180338890 (-_CompleteRemoveStatusTiles@COperationStatusService@@AEAAXXZ.c)
 *     ?_EnsureStatusView@COperationStatusService@@AEAAJXZ @ 0x18033A7CC (-_EnsureStatusView@COperationStatusService@@AEAAJXZ.c)
 *     ?_ReserveEmptySlotsForPendingTilesRemoval@COperationStatusService@@AEAAXXZ @ 0x18034085C (-_ReserveEmptySlotsForPendingTilesRemoval@COperationStatusService@@AEAAXXZ.c)
 *     ?s_CreateInstance@COperationStatusServiceTimer@@SAJPEAUHWND__@@PEAPEAV1@@Z @ 0x180344DA4 (-s_CreateInstance@COperationStatusServiceTimer@@SAJPEAUHWND__@@PEAPEAV1@@Z.c)
 *     ?s_CreateInstance@COperationStatusTile@@SAJPEAVElement@DirectUI@@PEAUHWND__@@KKKPEAUIOperationDataReader@@PEAVCTileNotificationsBase@@PEAVCAnimationCoordinator@CopyTileAnimationUtils@@1AEBU_GUID@@PEAPEAX@Z @ 0x180344E24 (-s_CreateInstance@COperationStatusTile@@SAJPEAVElement@DirectUI@@PEAUHWND__@@KKKPEAUIOperationDa.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUAssociationElement@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUAssociationElement@@@@V?$CSimpleArrayStandardCompareHelper@PEAUAssociationElement@@@@V?$CSimpleArrayStandardMergeHelper@PEAUAssociationElement@@@@@@QEAAJ_K0@Z @ 0x1805CFA20 (-_EnsureCapacity@-$CTSimpleArray@PEAUAssociationElement@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUAss.c)
 */

__int64 __fastcall COperationStatusService::RegisterOperationTile(
        unsigned __int64 this,
        HWND a2,
        unsigned int a3,
        struct IOperationDataReader *a4,
        const struct _GUID *a5,
        void **a6)
{
  struct COperationStatusServiceTimer **v6; // rbp
  int Instance; // ebx
  HWND v9; // rax
  struct CopyTileAnimationUtils::CAnimationCoordinator *v10; // r13
  struct CTileNotificationsBase *v11; // r12
  unsigned int v12; // edi
  unsigned int v13; // esi
  HWND HWND; // rbx
  __int64 v15; // rdx
  unsigned __int16 v16; // ax
  struct DirectUI::Element *Descendent; // rax
  __int64 v18; // rdx
  AgileGitPtr *v19; // rcx
  const struct _GUID *v21; // [rsp+48h] [rbp-A0h]
  IUnknown *punk; // [rsp+88h] [rbp-60h] BYREF

  v6 = (struct COperationStatusServiceTimer **)(this - 48);
  *a6 = 0LL;
  COperationStatusService::_CompleteRemoveStatusTiles((COperationStatusService *)(this - 48));
  Instance = COperationStatusService::_EnsureStatusView((COperationStatusService *)v6);
  if ( Instance >= 0 )
  {
    if ( v6[31]
      || (v9 = DirectUI::NativeHWNDHost::GetHWND((DirectUI::NativeHWNDHost *)v6),
          Instance = COperationStatusServiceTimer::s_CreateInstance(v9, v6 + 31),
          Instance >= 0) )
    {
      Instance = CTSimpleArray<AssociationElement *,4294967294,CTPolicyCoTaskMem<AssociationElement *>,CSimpleArrayStandardCompareHelper<AssociationElement *>,CSimpleArrayStandardMergeHelper<AssociationElement *>>::_EnsureCapacity(
                   this + 96,
                   10LL);
      if ( Instance >= 0 )
      {
        punk = 0LL;
        v10 = (struct CopyTileAnimationUtils::CAnimationCoordinator *)(this + 64);
        if ( v6 )
        {
          v11 = (struct CTileNotificationsBase *)(this + 56);
        }
        else
        {
          v10 = 0LL;
          v11 = 0LL;
        }
        v12 = *(_DWORD *)(this + 168);
        v13 = *(_DWORD *)(this + 172);
        *(_DWORD *)(this + 168) = v12 + 1;
        *(_DWORD *)(this + 172) = v13 + 1;
        HWND = DirectUI::NativeHWNDHost::GetHWND((DirectUI::NativeHWNDHost *)v6);
        v16 = StrToID(L"eltTileArea", v15);
        Descendent = DirectUI::Element::FindDescendent(*(DirectUI::Element **)(this + 184), v16);
        Instance = COperationStatusTile::s_CreateInstance(
                     Descendent,
                     a2,
                     v12,
                     v13,
                     a3,
                     a4,
                     v11,
                     v10,
                     HWND,
                     v21,
                     (void **)&punk);
        if ( Instance >= 0 )
        {
          v18 = *(_QWORD *)(this + 104);
          Instance = 0;
          if ( v18 != *(_QWORD *)(this + 120)
            || (Instance = CTSimpleArray<AssociationElement *,4294967294,CTPolicyCoTaskMem<AssociationElement *>,CSimpleArrayStandardCompareHelper<AssociationElement *>,CSimpleArrayStandardMergeHelper<AssociationElement *>>::_EnsureCapacity(
                             this + 96,
                             v18 + 1),
                Instance >= 0) )
          {
            v19 = (AgileGitPtr *)(*(_QWORD *)(this + 96) + 8 * (*(_QWORD *)(this + 104))++);
            if ( v19 )
              AgileGitPtr::AgileGitPtr(v19, (const struct AgileGitPtr *)&punk);
          }
          if ( Instance >= 0 )
          {
            COperationStatusService::_ReserveEmptySlotsForPendingTilesRemoval((COperationStatusService *)v6);
            Instance = COperationStatusServiceTimer::Set(*(COperationStatusServiceTimer **)(this + 200));
            if ( Instance >= 0 )
            {
              Instance = ((__int64 (__fastcall *)(IUnknown *, const struct _GUID *, void **))punk->lpVtbl->QueryInterface)(
                           punk,
                           a5,
                           a6);
              if ( Instance >= 0 )
                IUnknown_SetSite(punk, (IUnknown *)(this & -(__int64)(v6 != 0LL)));
            }
          }
        }
        ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&punk);
      }
    }
  }
  return (unsigned int)Instance;
}
