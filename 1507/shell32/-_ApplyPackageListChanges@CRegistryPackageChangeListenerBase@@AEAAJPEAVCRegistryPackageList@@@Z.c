/*
 * XREFs of ?_ApplyPackageListChanges@CRegistryPackageChangeListenerBase@@AEAAJPEAVCRegistryPackageList@@@Z @ 0x180106144
 * Callers:
 *     ?Rescan@CRegistryPackageChangeListenerBase@@QEAAJXZ @ 0x1801063B0 (-Rescan@CRegistryPackageChangeListenerBase@@QEAAJXZ.c)
 * Callees:
 *     ?IsProcessShutdownInProgress@@YA_NXZ @ 0x180078554 (-IsProcessShutdownInProgress@@YA_NXZ.c)
 *     DPA_GetPtr @ 0x1800AD390 (DPA_GetPtr.c)
 *     SHChangeNotify @ 0x1800C82D0 (SHChangeNotify.c)
 *     ?_ReconcilePackageListWithStateStore@CRegistryPackageChangeListenerBase@@AEAAJPEAVCRegistryPackageList@@PEAUIAppItemsState@@AEAV?$CDPANewMem@UAppStateUpdateItem@CRegistryPackageChangeListenerBase@@@@@Z @ 0x180106274 (-_ReconcilePackageListWithStateStore@CRegistryPackageChangeListenerBase@@AEAAJPEAVCRegistryPacka.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?Destroy@?$CDPA_Base@UAppStateUpdateItem@CRegistryPackageChangeListenerBase@@VCTContainer_PolicyNewMem@@@@QEAAHXZ @ 0x180129AA8 (-Destroy@-$CDPA_Base@UAppStateUpdateItem@CRegistryPackageChangeListenerBase@@VCTContainer_Policy.c)
 *     DPA_CreateEx @ 0x18014CB80 (DPA_CreateEx.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     Template_q @ 0x180233ED8 (Template_q.c)
 *     Template_zd @ 0x1802455B0 (Template_zd.c)
 *     ?_FireChangeNotifyForAppID@CRegistryPackageChangeListenerBase@@CAJPEBGJ@Z @ 0x1805A55A0 (-_FireChangeNotifyForAppID@CRegistryPackageChangeListenerBase@@CAJPEBGJ@Z.c)
 *     Template_ddq @ 0x1805A5AF0 (Template_ddq.c)
 */

__int64 __fastcall CRegistryPackageChangeListenerBase::_ApplyPackageListChanges(
        CRegistryPackageChangeListenerBase *this,
        struct CRegistryPackageList *a2)
{
  int v2; // r14d
  struct CRegistryPackageList *v3; // rdi
  CRegistryPackageChangeListenerBase *v4; // rbx
  int v5; // r13d
  char v6; // r14
  struct _DPA *v7; // rax
  int v8; // edx
  int v9; // ecx
  int v10; // r8d
  HRESULT Instance; // esi
  struct _DPA *v12; // rbx
  __int64 v13; // r15
  int v15; // eax
  _BYTE *Ptr; // rax
  _BYTE *v17; // r12
  __int64 v18; // rcx
  INT_PTR v19; // rdi
  PCWSTR *v20; // r12
  int v21; // edx
  __int64 v22; // rcx
  HWND WindowW; // rax
  char v24; // [rsp+31h] [rbp-38h]
  int v25; // [rsp+34h] [rbp-35h]
  HDPA hdpa; // [rsp+38h] [rbp-31h] BYREF
  int v27; // [rsp+40h] [rbp-29h]
  UINT *v28; // [rsp+48h] [rbp-21h]
  struct CRegistryPackageList *v29; // [rsp+50h] [rbp-19h]
  __int64 v30; // [rsp+58h] [rbp-11h] BYREF
  BOOL SecuritySet[2]; // [rsp+60h] [rbp-9h] BYREF
  __int16 dwItem1; // [rsp+68h] [rbp-1h] BYREF
  int dwItem1_2; // [rsp+6Ah] [rbp+1h]
  __int16 dwItem1_6; // [rsp+6Eh] [rbp+5h]
  int v35; // [rsp+70h] [rbp+7h]
  _BYTE v36[8]; // [rsp+78h] [rbp+Fh] BYREF

  v3 = a2;
  v29 = a2;
  v4 = this;
  v28 = (UINT *)this;
  v5 = 0;
  do
  {
    v6 = 0;
    v7 = DPA_CreateEx(4, 0LL);
    hdpa = v7;
    if ( v7 )
    {
      Instance = CoCreateInstance(
                   &CLSID_AppItemsState,
                   0LL,
                   3u,
                   &GUID_65088add_98dd_14c7_ca72_41d30620c9b1,
                   (LPVOID *)SecuritySet);
      if ( Instance >= 0 )
      {
        Instance = CRegistryPackageChangeListenerBase::_ReconcilePackageListWithStateStore(
                     v4,
                     v3,
                     *(_QWORD *)SecuritySet,
                     &hdpa);
        if ( Instance >= 0 )
        {
          v12 = hdpa;
          v13 = hdpa ? *(unsigned int *)hdpa : 0LL;
          if ( (int)v13 > 0 )
          {
            Instance = (*(__int64 (__fastcall **)(_QWORD, _QWORD, GUID *, __int64 *))(**(_QWORD **)SecuritySet + 40LL))(
                         *(_QWORD *)SecuritySet,
                         0LL,
                         &GUID_67d6231f_bd6c_4850_a44d_54e3f10875d6,
                         &v30);
            if ( Instance >= 0 )
            {
              LOBYTE(v2) = 0;
              v15 = 0;
              v25 = v2;
              v24 = 0;
              v27 = 0;
              while ( Instance >= 0 )
              {
                Ptr = DPA_GetPtr(v12, v15);
                v17 = Ptr;
                if ( Ptr[33] )
                  (*(void (__fastcall **)(UINT *, _QWORD, _QWORD))(*(_QWORD *)v28 + 96LL))(
                    v28,
                    *(_QWORD *)Ptr,
                    *((unsigned int *)Ptr + 7));
                if ( v17[32] )
                {
                  v24 = 1;
                  v2 = v25;
                  Instance = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v30 + 80LL))(
                               v30,
                               *(_QWORD *)v17,
                               *((unsigned int *)v17 + 6));
                  if ( Instance >= 0 )
                  {
                    v2 = (unsigned __int8)v25;
                    if ( !*((_DWORD *)v17 + 6) )
                      v2 = 1;
                    v25 = v2;
                  }
                }
                v15 = v27 + 1;
                v27 = v15;
                if ( v15 >= (int)v13 )
                {
                  if ( Instance >= 0 )
                  {
                    Instance = (*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v30 + 144LL))(v30, v36);
                    if ( Instance < 0 )
                    {
                      if ( ++v5 < 10 )
                      {
                        Instance = 0;
                        v6 = 1;
                        Sleep(0x13Du);
                        goto LABEL_43;
                      }
                      if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x40) != 0 )
                        Template_q(v18, &DataLayer_AppItemsStateModifyCommitFailure, (unsigned int)Instance);
                    }
                    else
                    {
                      if ( v24 )
                      {
                        dwItem1_6 = 0;
                        v35 = 0;
                        dwItem1_2 = 24;
                        dwItem1 = 10;
                        SHChangeNotify(0x4000000, 0x3000u, &dwItem1, 0LL);
                      }
                      v19 = 0LL;
                      do
                      {
                        v20 = (PCWSTR *)DPA_GetPtr(v12, v19);
                        CRegistryPackageChangeListenerBase::_FireChangeNotifyForAppID(*v20, v21);
                        if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
                          Template_zd(v22, &Shell32_RegistryPackageChangeListener_ApplyChange_Info, *v20, 0x2000LL);
                        ++v19;
                        --v13;
                      }
                      while ( v13 );
                      v2 = v25;
                      if ( (_BYTE)v25 )
                      {
                        WindowW = FindWindowW(0LL, L"StartGrid_CollectionDispatcherWnd");
                        if ( WindowW )
                          PostMessageW(WindowW, v28[4], 0LL, 2LL);
                      }
                    }
                  }
                  break;
                }
              }
              v6 = 0;
LABEL_43:
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v30 + 16LL))(v30);
            }
          }
        }
        (*(void (__fastcall **)(_QWORD))(**(_QWORD **)SecuritySet + 16LL))(*(_QWORD *)SecuritySet);
        v4 = (CRegistryPackageChangeListenerBase *)v28;
        v3 = v29;
      }
      CDPA_Base<CRegistryPackageChangeListenerBase::AppStateUpdateItem,CTContainer_PolicyNewMem>::Destroy(&hdpa);
      v7 = hdpa;
    }
    else
    {
      Instance = -2147024882;
    }
    if ( v7 && !IsProcessShutdownInProgress() )
      CDPA_Base<CRegistryPackageChangeListenerBase::AppStateUpdateItem,CTContainer_PolicyNewMem>::Destroy(&hdpa);
  }
  while ( v6 );
  if ( v5 > 0 && (Microsoft_Windows_Shell_CoreEnableBits & 0x1000000) != 0 )
    Template_ddq(v9, v8, v10, v5, Instance);
  return (unsigned int)Instance;
}
