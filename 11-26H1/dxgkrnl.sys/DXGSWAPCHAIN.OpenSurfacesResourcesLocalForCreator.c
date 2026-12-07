/*
 * XREFs of ?OpenSurfacesResourcesLocalForCreator@DXGSWAPCHAIN@@AEAAJPEAUSWAPCHAIN_SURF_INFO@1@PEAUSWAPCHAIN_CLIENT_SURF_INFO@1@PEAXH_N@Z
 * Callers:
 *     ?AddSurface@DXGSWAPCHAIN@@QEAAJPEAVDXGDEVICE@@HPEAXPEAI@Z
 * Callees:
 *     ??0DXGSYNCOBJECTLOCK@@QEAA@QEAVDXGGLOBAL@@_N@Z
 *     ??1DXGSYNCOBJECTLOCK@@QEAA@XZ
 *     ?AcquireExclusive@DXGPUSHLOCK@@QEAAXXZ
 *     ?AcquireShared@DXGSYNCOBJECTLOCK@@QEAAXXZ
 *     ?DxgkOpenSyncObjectFromNtHandle2Impl@@YAJPEAU_D3DKMT_OPENSYNCOBJECTFROMNTHANDLE2@@EEEPEAX@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?OpenSyncObject@DXGGLOBAL@@QEAAJIPEAPEAVDXGSYNCOBJECT@@PEAIPEAPEAVDXGADAPTERSYNCOBJECT@@@Z
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0pqp_EtwWriteTransfer
 *     memset
 */

__int64 __fastcall DXGSWAPCHAIN::OpenSurfacesResourcesLocalForCreator(
        struct _KTHREAD **this,
        struct DXGSWAPCHAIN::SWAPCHAIN_SURF_INFO *a2,
        struct DXGSWAPCHAIN::SWAPCHAIN_CLIENT_SURF_INFO *a3,
        void *a4,
        int a5,
        bool a6)
{
  NTSTATUS v10; // eax
  __int64 v11; // r8
  __int64 v12; // rdi
  const wchar_t *v13; // r9
  PVOID v14; // rbx
  __int64 v15; // rax
  _QWORD *v16; // rax
  __int64 v17; // rcx
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 CurrentProcess; // rbx
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // rax
  int v24; // eax
  __int64 v25; // rdx
  __int64 v26; // rcx
  __int64 v27; // rax
  __int64 v28; // rdi
  __int64 *v29; // r12
  __int64 v30; // rbx
  __int64 v31; // rdx
  __int64 v32; // rcx
  __int64 v33; // rax
  int v34; // eax
  D3DKMT_HANDLE hSyncObject; // ebx
  void *v36; // rax
  bool v37; // cf
  __int64 v38; // r8
  int v39; // eax
  struct DXGGLOBAL *Global; // rax
  PERESOURCE *v41; // rax
  __int64 v42; // rdx
  __int64 v43; // rcx
  __int64 v44; // rax
  __int64 v45; // rdx
  __int64 v46; // rcx
  __int64 v47; // rax
  struct DXGPROCESS *Current; // rax
  struct DXGPROCESS *v49; // r14
  unsigned __int64 *v50; // r12
  unsigned int v51; // ecx
  __int64 v52; // r8
  unsigned int v53; // edx
  unsigned __int64 v54; // rsi
  PVOID *Object; // [rsp+20h] [rbp-99h]
  PVOID *Objecta; // [rsp+20h] [rbp-99h]
  PVOID *Objectb; // [rsp+20h] [rbp-99h]
  POBJECT_HANDLE_INFORMATION HandleInformation; // [rsp+28h] [rbp-91h]
  POBJECT_HANDLE_INFORMATION HandleInformationa; // [rsp+28h] [rbp-91h]
  __int64 v61; // [rsp+30h] [rbp-89h]
  __int64 v62; // [rsp+30h] [rbp-89h]
  __int64 v63; // [rsp+38h] [rbp-81h]
  __int64 v64; // [rsp+38h] [rbp-81h]
  struct DXGSYNCOBJECT *v65; // [rsp+50h] [rbp-69h] BYREF
  _BYTE v66[24]; // [rsp+58h] [rbp-61h] BYREF
  _D3DKMT_OPENSYNCOBJECTFROMNTHANDLE2 Destination; // [rsp+70h] [rbp-49h] BYREF
  PVOID v68; // [rsp+110h] [rbp+57h] BYREF
  __int64 v69; // [rsp+118h] [rbp+5Fh] BYREF

  if ( this[3] != KeGetCurrentThread() )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 2220;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"m_SwapChainLock.IsOwner()", 2220LL, 0LL, 0LL, 0LL, 0LL);
  }
  *(_QWORD *)a2 = 0LL;
  v68 = 0LL;
  v10 = ObReferenceObjectByHandle(a4, 0x20000u, g_pDxgkSharedAllocationObjectType, 1, &v68, 0LL);
  v12 = v10;
  if ( v10 < 0 )
  {
    WdLogSingleEntry2(2LL, (__int64)a4, v10);
    v13 = L"Failed to verify Surface Nt handle 0x%I64x, error 0x%I64x";
    WdLogGlobalForLineNumber = 2237;
LABEL_5:
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v13, (__int64)a4, v12, 0LL, 0LL, 0LL);
    return (unsigned int)v12;
  }
  v14 = v68;
  if ( v68 )
  {
    v15 = *((_QWORD *)v68 + 2);
    if ( v15 )
    {
      v16 = (_QWORD *)(v15 + 136);
      v17 = (_QWORD *)*v16 == v16 ? 0LL : *(_QWORD *)(*v16 - 40LL);
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x40000000000LL) != 0 )
      {
        LODWORD(Object) = -858993459 * ((a2 - this[8]) >> 5);
        McTemplateK0pqp_EtwWriteTransfer(v17, 0xCCCCCCCCCCCCCCCDuLL, v11, this, Object, v17);
      }
    }
  }
  ObfDereferenceObject(v14);
  v69 = 0LL;
  CurrentProcess = PsGetCurrentProcess(v19, v18);
  v23 = PsGetCurrentProcess(v22, v21);
  LOBYTE(v63) = 1;
  LODWORD(v61) = 6;
  LODWORD(HandleInformation) = 0;
  LODWORD(Object) = 0;
  v24 = ObDuplicateObject(
          v23,
          (__int64)a4,
          CurrentProcess,
          (__int64)&v69,
          (__int64)Object,
          (__int64)HandleInformation,
          v61,
          v63);
  v12 = v24;
  if ( v24 < 0 )
  {
    WdLogSingleEntry2(2LL, (__int64)a4, v24);
    WdLogGlobalForLineNumber = 2268;
LABEL_16:
    v13 = L"Failed to duplicate Surface Nt handle 0x%I64x, error 0x%I64x";
    goto LABEL_5;
  }
  *((_QWORD *)a3 + 5) = v69;
  *((_QWORD *)a3 + 4) = a4;
  LODWORD(v68) = 0;
  if ( *((_DWORD *)this + 59) )
  {
    v27 = PsGetCurrentProcess(v26, v25);
    v28 = *((_QWORD *)a2 + 5);
    v29 = (__int64 *)((char *)a3 + 24);
    v30 = v27;
    v33 = PsGetCurrentProcess(v32, v31);
    LOBYTE(v64) = 1;
    LODWORD(v62) = 6;
    LODWORD(HandleInformationa) = 0;
    LODWORD(Objecta) = 0;
    v34 = ObDuplicateObject(v33, v28, v30, (__int64)a3 + 24, (__int64)Objecta, (__int64)HandleInformationa, v62, v64);
    v12 = v34;
    if ( v34 < 0 )
    {
      WdLogSingleEntry2(2LL, (__int64)a4, v34);
      WdLogGlobalForLineNumber = 2291;
      goto LABEL_16;
    }
    if ( a6 )
    {
      hSyncObject = *((_DWORD *)a2 + 7);
LABEL_34:
      *((_DWORD *)a3 + 4) = hSyncObject;
      *(_BYTE *)a3 = 1;
      return (unsigned int)v12;
    }
    memset(&Destination, 0, sizeof(Destination));
    v36 = (void *)*v29;
    v37 = a5 != 0;
    a5 = -a5;
    Destination.hNtHandle = v36;
    LOBYTE(v38) = 1;
    Destination.Flags.Value = 131;
    Destination.hDevice = *(_DWORD *)((char *)this + (v37 ? 0x30 : 0) + 96);
    v39 = DxgkOpenSyncObjectFromNtHandle2Impl(&Destination, 0, v38, 1);
    v12 = v39;
    if ( v39 >= 0 )
    {
      hSyncObject = Destination.hSyncObject;
      goto LABEL_34;
    }
    WdLogSingleEntry2(2LL, *v29, v39);
    Objectb = (PVOID *)*v29;
    WdLogGlobalForLineNumber = 2312;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Failed to open Fence Nt handle 0x%I64x, error 0x%I64x",
      (__int64)Objectb,
      v12,
      0LL,
      0LL,
      0LL);
  }
  else
  {
    Global = DXGGLOBAL::GetGlobal();
    DXGSYNCOBJECTLOCK::DXGSYNCOBJECTLOCK((DXGSYNCOBJECTLOCK *)v66, Global, 0);
    DXGSYNCOBJECTLOCK::AcquireShared((DXGSYNCOBJECTLOCK *)v66);
    v41 = (PERESOURCE *)DXGGLOBAL::GetGlobal();
    LODWORD(v12) = DXGGLOBAL::OpenSyncObject(v41, *((_DWORD *)a2 + 7), &v65, (unsigned int *)&v68, 0LL);
    if ( (int)v12 >= 0 )
    {
      Current = DXGPROCESS::GetCurrent(v43, v42);
      hSyncObject = (unsigned int)v68;
      v49 = Current;
      v50 = (unsigned __int64 *)((char *)Current + 248);
      DXGPUSHLOCK::AcquireExclusive((struct DXGPROCESS *)((char *)Current + 248));
      v51 = (hSyncObject >> 6) & 0xFFFFFF;
      if ( v51 < *((_DWORD *)v49 + 74) )
      {
        v52 = *((_QWORD *)v49 + 35);
        v53 = *(_DWORD *)(v52 + 16LL * v51 + 8);
        if ( hSyncObject >> 30 == ((v53 >> 5) & 3) && (v53 & 0x1F) != 0 )
        {
          v54 = 16 * (((unsigned __int64)hSyncObject >> 6) & 0xFFFFFF);
          if ( (*(_DWORD *)(v54 + v52 + 8) & 0x2000) == 0 )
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
          *(_DWORD *)(*((_QWORD *)v49 + 35) + v54 + 8) &= ~0x2000u;
        }
      }
      *((_QWORD *)v49 + 32) = 0LL;
      ExReleasePushLockExclusiveEx(v50, 0);
      KeLeaveCriticalRegion();
      DXGSYNCOBJECTLOCK::~DXGSYNCOBJECTLOCK((DXGSYNCOBJECTLOCK *)v66);
      goto LABEL_34;
    }
    v44 = PsGetCurrentProcess(v43, v42);
    WdLogSingleEntry2(2LL, *((unsigned int *)a2 + 7), v44);
    WdLogGlobalForLineNumber = 2329;
    v47 = PsGetCurrentProcess(v46, v45);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Failed to open GPU fence 0x%I64x in process 0x%I64x",
      *((unsigned int *)a2 + 7),
      v47,
      0LL,
      0LL,
      0LL);
    DXGSYNCOBJECTLOCK::~DXGSYNCOBJECTLOCK((DXGSYNCOBJECTLOCK *)v66);
  }
  return (unsigned int)v12;
}
