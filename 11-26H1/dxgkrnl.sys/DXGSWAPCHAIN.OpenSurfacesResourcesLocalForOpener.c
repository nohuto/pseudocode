/*
 * XREFs of ?OpenSurfacesResourcesLocalForOpener@DXGSWAPCHAIN@@AEAAJPEAUSWAPCHAIN_SURF_INFO@1@HPEAPEAX_NH@Z
 * Callers:
 *     ?AcquireBuffer@DXGSWAPCHAIN@@QEAAJPEAU_D3DKMT_ACQUIRESWAPCHAIN@@PEAIH@Z
 *     ?OpenSurfaceResourcesLocalForSequentialOpener@DXGSWAPCHAIN@@QEAAJPEAU_D3DKMT_OPENSWAPCHAIN@@@Z
 * Callees:
 *     ??0DXGSYNCOBJECTLOCK@@QEAA@QEAVDXGGLOBAL@@_N@Z
 *     ??1DXGSYNCOBJECTLOCK@@QEAA@XZ
 *     ?AcquireExclusive@DXGPUSHLOCK@@QEAAXXZ
 *     ?AcquireShared@DXGSYNCOBJECTLOCK@@QEAAXXZ
 *     ?DestroySwapchainLocalClient@DXGSWAPCHAIN@@AEAAXPEAUSWAPCHAIN_CLIENT_INFO@1@@Z
 *     ?DxgkOpenSyncObjectFromNtHandle2Impl@@YAJPEAU_D3DKMT_OPENSYNCOBJECTFROMNTHANDLE2@@EEEPEAX@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?OpenSyncObject@DXGGLOBAL@@QEAAJIPEAPEAVDXGSYNCOBJECT@@PEAIPEAPEAVDXGADAPTERSYNCOBJECT@@@Z
 *     ?SwitchClient@DXGSWAPCHAIN@@AEAA?AW4SWAPCHAIN_CLIENT_TYPE@1@W421@@Z
 *     DxgkLogInternalTriageEvent
 *     memset
 */

__int64 __fastcall DXGSWAPCHAIN::OpenSurfacesResourcesLocalForOpener(
        struct _KTHREAD **this,
        struct DXGSWAPCHAIN::SWAPCHAIN_SURF_INFO *a2,
        int a3,
        void **a4,
        bool a5,
        char a6)
{
  int v9; // eax
  unsigned __int64 v10; // rdx
  __int64 v11; // r12
  int v13; // ebx
  __int64 v14; // r15
  unsigned __int64 v15; // rcx
  struct DXGSYNCOBJECT *v16; // rdi
  __int64 CurrentProcess; // rax
  int v18; // eax
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // rdi
  __int64 v22; // rax
  __int64 v23; // rdx
  __int64 v24; // rcx
  __int64 v25; // rax
  void **v26; // rcx
  unsigned __int64 v27; // rdx
  HANDLE *v28; // r12
  __int64 v29; // rax
  int v30; // eax
  HANDLE v31; // rax
  const wchar_t *v32; // r9
  D3DKMT_HANDLE hSyncObject; // r15d
  __int64 v34; // r8
  int v35; // eax
  struct DXGGLOBAL *Global; // rax
  PERESOURCE *v37; // rax
  __int64 v38; // rdx
  __int64 v39; // rcx
  __int64 v40; // rax
  __int64 v41; // rdx
  __int64 v42; // rcx
  __int64 v43; // rax
  struct DXGPROCESS *Current; // rax
  struct DXGPROCESS *v45; // r12
  unsigned int v46; // ecx
  __int64 v47; // r8
  unsigned int v48; // edx
  unsigned __int64 v49; // rbx
  struct DXGADAPTERSYNCOBJECT **v50; // [rsp+20h] [rbp-89h]
  struct DXGADAPTERSYNCOBJECT **v51; // [rsp+20h] [rbp-89h]
  __int64 v52; // [rsp+28h] [rbp-81h]
  __int64 v53; // [rsp+28h] [rbp-81h]
  __int64 v54; // [rsp+30h] [rbp-79h]
  __int64 v55; // [rsp+30h] [rbp-79h]
  __int64 v56; // [rsp+38h] [rbp-71h]
  __int64 v57; // [rsp+38h] [rbp-71h]
  __int64 v58[2]; // [rsp+50h] [rbp-59h] BYREF
  struct _D3DKMT_OPENSYNCOBJECTFROMNTHANDLE2 Destination; // [rsp+60h] [rbp-49h] BYREF
  struct DXGSYNCOBJECT *v60; // [rsp+100h] [rbp+57h] BYREF
  unsigned int v61; // [rsp+110h] [rbp+67h] BYREF
  void **v62; // [rsp+118h] [rbp+6Fh]

  v62 = a4;
  if ( this[3] != KeGetCurrentThread() )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 2367;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"m_SwapChainLock.IsOwner()", 2367LL, 0LL, 0LL, 0LL, 0LL);
  }
  v9 = DXGSWAPCHAIN::SwitchClient((__int64)this, a3 == 0);
  v10 = -(__int64)(v9 != 0) & 0xFFFFFFFFFFFFFFD0uLL;
  v11 = *(__int64 *)((char *)this + v10 + 160);
  v58[0] = v11;
  if ( !v11 )
  {
    return 3221225558LL;
  }
  v13 = *((_DWORD *)this + 18);
  v14 = 6LL * v9;
  v15 = -(__int64)(a3 != 0) & 0xFFFFFFFFFFFFFFD0uLL;
  v16 = (struct DXGSWAPCHAIN::SWAPCHAIN_SURF_INFO *)((char *)a2 + v15 + 152);
  v60 = v16;
  CurrentProcess = PsGetCurrentProcess(v15, v10);
  LOBYTE(v56) = 1;
  LODWORD(v54) = 4;
  LODWORD(v52) = 0;
  LODWORD(v50) = v13;
  v18 = ObDuplicateObject(v11, *((_QWORD *)a2 + v14 + 13), CurrentProcess, (__int64)v16, (__int64)v50, v52, v54, v56);
  v21 = v18;
  if ( v18 < 0 )
  {
    v22 = PsGetCurrentProcess(v20, v19);
    WdLogSingleEntry4(2LL, *((_QWORD *)a2 + v14 + 13), v11, v22, v21);
    WdLogGlobalForLineNumber = 2399;
    v25 = PsGetCurrentProcess(v24, v23);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Failed to dup NT handle 0x%I64x into from creator process 0x%I64x, to process 0x%I64x, status 0x%I64x",
      *((_QWORD *)a2 + v14 + 13),
      v11,
      v25,
      v21,
      0LL);
LABEL_28:
    DXGSWAPCHAIN::DestroySwapchainLocalClient(
      this,
      (struct DXGSWAPCHAIN::SWAPCHAIN_CLIENT_INFO *)((char *)this + (a3 != 0 ? 144LL : 96LL)));
    return (unsigned int)v21;
  }
  v26 = v62;
  if ( v62 )
  {
    *v62 = *(void **)v60;
  }
  v61 = 0;
  if ( *((_DWORD *)this + 59) )
  {
    v27 = -(__int64)(a3 != 0) & 0xFFFFFFFFFFFFFFD0uLL;
    v28 = (HANDLE *)((char *)a2 + v27 + 136);
    v29 = PsGetCurrentProcess(v26, v27);
    LOBYTE(v57) = 1;
    LODWORD(v55) = 6;
    LODWORD(v53) = 0;
    LODWORD(v51) = 0;
    v30 = ObDuplicateObject(v58[0], *((_QWORD *)a2 + v14 + 11), v29, (__int64)v28, (__int64)v51, v53, v55, v57);
    v21 = v30;
    if ( v30 < 0 )
    {
      WdLogSingleEntry2(2LL, *((_QWORD *)a2 + v14 + 11), v30);
      v31 = (HANDLE)*((_QWORD *)a2 + v14 + 11);
      v32 = L"Failed to duplicate Surface Nt handle 0x%I64x, error 0x%I64x";
      WdLogGlobalForLineNumber = 2424;
LABEL_12:
      DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v32, (__int64)v31, v21, 0LL, 0LL, 0LL);
      return (unsigned int)v21;
    }
    if ( a5 )
    {
      hSyncObject = *((_DWORD *)a2 + 7);
    }
    else
    {
      memset(&Destination, 0, sizeof(Destination));
      LOBYTE(v34) = a6;
      Destination.hNtHandle = *v28;
      Destination.Flags.Value = 131;
      Destination.hDevice = *(_DWORD *)((char *)this + (a3 != 0 ? 0x30 : 0) + 96);
      v35 = DxgkOpenSyncObjectFromNtHandle2Impl(&Destination, 0, v34, a6);
      v21 = v35;
      if ( v35 < 0 )
      {
        WdLogSingleEntry2(2LL, (__int64)*v28, v35);
        v31 = *v28;
        v32 = L"Failed to open Fence Nt handle 0x%I64x, error 0x%I64x";
        WdLogGlobalForLineNumber = 2445;
        goto LABEL_12;
      }
      hSyncObject = Destination.hSyncObject;
    }
  }
  else
  {
    Global = DXGGLOBAL::GetGlobal();
    DXGSYNCOBJECTLOCK::DXGSYNCOBJECTLOCK((DXGSYNCOBJECTLOCK *)v58, Global, 0);
    DXGSYNCOBJECTLOCK::AcquireShared((DXGSYNCOBJECTLOCK *)v58);
    v37 = (PERESOURCE *)DXGGLOBAL::GetGlobal();
    LODWORD(v21) = DXGGLOBAL::OpenSyncObject(v37, *((_DWORD *)a2 + 7), &v60, &v61, 0LL);
    if ( (int)v21 < 0 )
    {
      v40 = PsGetCurrentProcess(v39, v38);
      WdLogSingleEntry2(2LL, *((unsigned int *)a2 + 7), v40);
      WdLogGlobalForLineNumber = 2460;
      v43 = PsGetCurrentProcess(v42, v41);
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Failed to open GPU fence 0x%I64x in process 0x%I64x",
        *((unsigned int *)a2 + 7),
        v43,
        0LL,
        0LL,
        0LL);
      DXGSYNCOBJECTLOCK::~DXGSYNCOBJECTLOCK((DXGSYNCOBJECTLOCK *)v58);
      goto LABEL_28;
    }
    Current = DXGPROCESS::GetCurrent(v39, v38);
    hSyncObject = v61;
    v45 = Current;
    DXGPUSHLOCK::AcquireExclusive((struct DXGPROCESS *)((char *)Current + 248));
    v46 = (hSyncObject >> 6) & 0xFFFFFF;
    if ( v46 < *((_DWORD *)v45 + 74) )
    {
      v47 = *((_QWORD *)v45 + 35);
      v48 = *(_DWORD *)(v47 + 16LL * v46 + 8);
      if ( hSyncObject >> 30 == ((v48 >> 5) & 3) && (v48 & 0x1F) != 0 )
      {
        v49 = 16 * (((unsigned __int64)hSyncObject >> 6) & 0xFFFFFF);
        if ( (*(_DWORD *)(v49 + v47 + 8) & 0x2000) == 0 )
        {
          WdLogSingleEntry0(1LL);
          WdLogGlobalForLineNumber = 224;
          DxgkLogInternalTriageEvent(
            0LL,
            262146LL,
            0xFFFFFFFFLL,
            L"m_pEntryTable[GetIndex(hObject)].Destroyed",
            224LL,
            0LL,
            0LL,
            0LL,
            0LL);
        }
        *(_DWORD *)(*((_QWORD *)v45 + 35) + v49 + 8) &= ~0x2000u;
      }
    }
    *((_QWORD *)v45 + 32) = 0LL;
    ExReleasePushLockExclusiveEx((PULONG_PTR)v45 + 31, 0);
    KeLeaveCriticalRegion();
    DXGSYNCOBJECTLOCK::~DXGSYNCOBJECTLOCK((DXGSYNCOBJECTLOCK *)v58);
  }
  *(_DWORD *)((char *)a2 + (-(__int64)(a3 != 0) & 0xFFFFFFFFFFFFFFD0uLL) + 128) = hSyncObject;
  *((_BYTE *)a2 + (-(__int64)(a3 != 0) & 0xFFFFFFFFFFFFFFD0uLL) + 112) = 1;
  if ( (int)v21 < 0 )
  {
    goto LABEL_28;
  }
  return (unsigned int)v21;
}
