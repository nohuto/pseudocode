/*
 * XREFs of ?WaitForSynchronizationObjectFromCpu@@YAJPEBU_D3DKMT_WAITFORSYNCHRONIZATIONOBJECTFROMCPU@@PEAVDXGPROCESS@@PEAVDXGDEVICE@@PEAX@Z
 * Callers:
 *     ?DxgkWaitForSynchronizationObjectFromCpuInternal@@YAJPEBU_D3DKMT_WAITFORSYNCHRONIZATIONOBJECTFROMCPU@@HPEAX1@Z
 * Callees:
 *     ??1?$DXGPOINTERARRAYORDEREDACQUIRE@VDXGSYNCOBJECT@@$1?AcquireSyncObjectMutex@@YAXPEAV1@@Z$1?ReleaseSyncObjectMutex@@YAX0@Z$01@@QEAA@XZ
 *     ??1COREACCESS@@QEAA@XZ
 *     ??1COREDEVICEACCESS@@QEAA@XZ
 *     ??1DXGDEVICEACCESSLOCKSHARED@@QEAA@XZ
 *     ??1DXGSYNCOBJECTLOCK@@QEAA@XZ
 *     ?AcquireCoreResourceShared@DXGADAPTER@@AEAAXPEBD@Z
 *     ?AcquireLocks@?$DXGPOINTERARRAYORDEREDACQUIRE@VDXGSYNCOBJECT@@$1?AcquireSyncObjectMutex@@YAXPEAV1@@Z$1?ReleaseSyncObjectMutex@@YAX0@Z$01@@QEAAXXZ
 *     ?AcquireReference@DXG_SIGNAL_GUEST_CPU_EVENT@@SAXPEAU1@@Z
 *     ?EnableD3Requests@DXGADAPTER@@QEAAXXZ
 *     ?FindAdapterObject@DXGSYNCOBJECTCA@@QEAAPEAVDXGADAPTERSYNCOBJECTCA@@PEAVADAPTER_RENDER@@@Z
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?LogEvent@DXGPUSHLOCK@@IEAAXXZ
 *     ?Release@COREACCESS@@QEAAXXZ
 *     ?Release@DXGSYNCOBJECTLOCK@@QEAAXXZ
 *     ?TryWakeUpFromD3State@DXGADAPTER@@QEAAEXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0pqPR1XR1pq_EtwWriteTransfer
 *     McTemplateK0q_EtwWriteTransfer
 *     memmove
 *     memset
 */

__int64 __fastcall WaitForSynchronizationObjectFromCpu(
        const struct _D3DKMT_WAITFORSYNCHRONIZATIONOBJECTFROMCPU *a1,
        struct DXGPROCESS *a2,
        struct DXGDEVICE *a3,
        void *a4)
{
  _BYTE *v4; // rdi
  char v8; // r12
  _KEVENT *v9; // rbx
  volatile signed __int64 *v10; // rcx
  __int64 v11; // rcx
  __int64 v12; // rcx
  __int64 v13; // r8
  _KEVENT *v14; // r15
  struct DXGGLOBAL *Global; // rax
  struct DXGGLOBAL *v16; // rbx
  int v17; // eax
  HANDLE hAsyncEvent; // rcx
  NTSTATUS v19; // eax
  int v20; // ebx
  unsigned __int64 ObjectCount; // rbx
  _QWORD *v22; // r12
  unsigned __int64 v23; // rbx
  __int64 v24; // r12
  DXGPUSHLOCK *v25; // r13
  unsigned __int64 v26; // rbx
  D3DKMT_HANDLE v27; // ebx
  __int64 v28; // rdx
  __int64 v29; // r8
  struct DXGPROCESS *v30; // r9
  unsigned int v31; // eax
  __int64 v32; // r8
  unsigned int v33; // ecx
  int v34; // ecx
  __int64 v35; // rbx
  struct DXGDEVICE *v36; // r8
  __int64 v37; // rax
  _BYTE *v38; // rcx
  unsigned int v39; // r9d
  __int64 v40; // r9
  __int64 v41; // rdx
  __int64 v42; // rcx
  __int64 v43; // r8
  PVOID v44; // rcx
  __int64 v46; // rcx
  __int64 v47; // rbx
  __int64 v48; // rax
  NTSTATUS v49; // edi
  __int64 v50; // rax
  int v51; // eax
  __int64 v52; // rcx
  __int64 v53; // r8
  const wchar_t *v54; // r9
  PVOID v55; // r12
  const D3DKMT_HANDLE *v56; // rax
  const D3DKMT_HANDLE *v57; // rax
  struct DXGPROCESS *v58; // r13
  const D3DKMT_HANDLE *ObjectHandleArray; // rax
  const D3DKMT_HANDLE *v60; // rax
  int Timeout; // [rsp+20h] [rbp-E0h]
  PLARGE_INTEGER Timeouta; // [rsp+20h] [rbp-E0h]
  POBJECT_HANDLE_INFORMATION HandleInformation; // [rsp+28h] [rbp-D8h]
  __int64 v64; // [rsp+30h] [rbp-D0h]
  __int64 v65; // [rsp+38h] [rbp-C8h]
  __int64 v66; // [rsp+40h] [rbp-C0h]
  struct DXGGLOBAL *v67; // [rsp+50h] [rbp-B0h] BYREF
  char v68; // [rsp+58h] [rbp-A8h]
  PVOID v69; // [rsp+60h] [rbp-A0h]
  PVOID P; // [rsp+68h] [rbp-98h]
  _BYTE Src[32]; // [rsp+70h] [rbp-90h] BYREF
  int v72; // [rsp+90h] [rbp-70h]
  PVOID v73; // [rsp+98h] [rbp-68h]
  _BYTE v74[32]; // [rsp+A0h] [rbp-60h] BYREF
  int v75; // [rsp+C0h] [rbp-40h]
  PVOID v76; // [rsp+C8h] [rbp-38h] BYREF
  struct DXGDEVICE *v77; // [rsp+D0h] [rbp-30h] BYREF
  char v78; // [rsp+D8h] [rbp-28h]
  struct DXGPROCESS *v79; // [rsp+E0h] [rbp-20h] BYREF
  void *v80; // [rsp+E8h] [rbp-18h]
  void *Base; // [rsp+F0h] [rbp-10h] BYREF
  _BYTE v82[16]; // [rsp+F8h] [rbp-8h] BYREF
  size_t NumOfElements; // [rsp+108h] [rbp+8h]
  __int16 v84; // [rsp+110h] [rbp+10h]
  PVOID Object; // [rsp+118h] [rbp+18h] BYREF
  PVOID Pool2; // [rsp+120h] [rbp+20h]
  _QWORD *v87; // [rsp+128h] [rbp+28h]
  _QWORD v88[4]; // [rsp+130h] [rbp+30h] BYREF
  __int128 v89; // [rsp+150h] [rbp+50h]
  char v90[8]; // [rsp+160h] [rbp+60h] BYREF
  char v91[8]; // [rsp+168h] [rbp+68h] BYREF
  __int64 v92; // [rsp+170h] [rbp+70h]
  DXGADAPTER *v93; // [rsp+178h] [rbp+78h]
  char v94; // [rsp+180h] [rbp+80h]
  __int64 v95; // [rsp+188h] [rbp+88h]
  char v96[8]; // [rsp+1A8h] [rbp+A8h] BYREF
  __int64 v97; // [rsp+1B0h] [rbp+B0h]
  __int64 v98; // [rsp+1B8h] [rbp+B8h]
  char v99; // [rsp+1C0h] [rbp+C0h]
  __int64 v100; // [rsp+1C8h] [rbp+C8h]
  struct DXGDEVICE *v101; // [rsp+1E8h] [rbp+E8h]
  char v102; // [rsp+1F0h] [rbp+F0h]

  v4 = 0LL;
  v80 = a4;
  v79 = a2;
  v76 = 0LL;
  v77 = a3;
  v78 = 0;
  v8 = 0;
  if ( a3 )
  {
    v9 = (_KEVENT *)*((_QWORD *)a3 + 2);
    if ( !KeReadStateEvent(v9 + 4) )
    {
      KeWaitForSingleObject(&v9[4], Executive, 0, 0, 0LL);
    }
    KeEnterCriticalRegion();
    if ( !ExAcquireResourceSharedLite(*((PERESOURCE *)a3 + 17), 0) )
    {
      DXGADAPTER::TryWakeUpFromD3State(*(DXGADAPTER **)(*((_QWORD *)a3 + 2) + 16LL));
      if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v52, (const EVENT_DESCRIPTOR *)"g", v53, 40);
      }
      ExAcquireResourceSharedLite(*((PERESOURCE *)a3 + 17), 1u);
      DXGADAPTER::EnableD3Requests(*(DXGADAPTER **)(*((_QWORD *)a3 + 2) + 16LL));
    }
    v8 = 1;
    v78 = 1;
  }
  v10 = *(volatile signed __int64 **)(*((_QWORD *)a3 + 2) + 16LL);
  v93 = (DXGADAPTER *)v10;
  v94 = 0;
  v95 = 0LL;
  if ( v10 )
  {
    _InterlockedIncrement64(v10 + 3);
    v92 = -1LL;
  }
  v11 = *(_QWORD *)(*((_QWORD *)a3 + 2) + 16LL);
  v98 = v11;
  v99 = 0;
  v100 = 0LL;
  if ( v11 )
  {
    _InterlockedIncrement64((volatile signed __int64 *)(v11 + 24));
    v97 = -1LL;
  }
  v101 = a3;
  v102 = 0;
  if ( KeGetCurrentThread() != *((struct _KTHREAD **)v93 + 23) )
  {
    if ( !KeReadStateEvent((PRKEVENT)v93 + 2) )
    {
      if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v12, (const EVENT_DESCRIPTOR *)"g", v13, 72);
      }
      KeWaitForSingleObject((char *)v93 + 48, Executive, 0, 0, 0LL);
    }
    DXGADAPTER::AcquireCoreResourceShared(v93, 0LL);
  }
  v95 = 0LL;
  v94 = 1;
  if ( *((_DWORD *)v101 + 152) != 1 )
  {
    COREACCESS::Release((COREACCESS *)v91);
    if ( v102 )
    {
      COREACCESS::Release((COREACCESS *)v96);
    }
    v20 = -1073741130;
    goto LABEL_142;
  }
  v14 = 0LL;
  v69 = 0LL;
  Pool2 = 0LL;
  Global = DXGGLOBAL::GetGlobal();
  v67 = Global;
  v68 = 0;
  if ( !Global )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 3094;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"m_pGlobal != NULL", 3094LL, 0LL, 0LL, 0LL, 0LL);
    Global = 0LL;
  }
  if ( ExIsResourceAcquiredSharedLite(*((PERESOURCE *)Global + 76)) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 3099;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"!m_pGlobal->IsSyncObjectLockSharedOwner() || bAllowRecursiveSharedLock",
      3099LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  v16 = v67;
  KeEnterCriticalRegion();
  ExAcquireResourceSharedLite(*((PERESOURCE *)v16 + 76), 1u);
  v68 = 1;
  v73 = 0LL;
  v75 = 0;
  P = 0LL;
  v72 = 0;
  if ( !v80 )
  {
    v17 = *((_DWORD *)a2 + 102);
    if ( (v17 & 0x10) != 0 && (v17 & 0x100) == 0 && a1->hAsyncEvent )
    {
      Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x28uLL, 'KgxD');
      v55 = Pool2;
      if ( !Pool2 )
      {
        WdLogSingleEntry0(6LL);
        WdLogGlobalForLineNumber = 5447;
        DxgkLogInternalTriageEvent(
          0LL,
          262145LL,
          0xFFFFFFFFLL,
          L"Failed to allocate memory for DXG_SIGNAL_GUEST_CPU_EVENT",
          5447LL,
          0LL,
          0LL,
          0LL,
          0LL);
        v20 = -1073741801;
        goto LABEL_145;
      }
      *((_QWORD *)Pool2 + 1) = a1->hAsyncEvent;
      v80 = v55;
      *((_BYTE *)v55 + 16) = 1;
      *((_BYTE *)v55 + 19) = 1;
      DXG_SIGNAL_GUEST_CPU_EVENT::AcquireReference((struct DXG_SIGNAL_GUEST_CPU_EVENT *)v55);
    }
    else
    {
      hAsyncEvent = a1->hAsyncEvent;
      if ( hAsyncEvent )
      {
        Object = 0LL;
        v19 = ObReferenceObjectByHandle(hAsyncEvent, 2u, (POBJECT_TYPE)ExEventObjectType, 1, &Object, 0LL);
        v14 = (_KEVENT *)Object;
        v20 = v19;
        v69 = Object;
        if ( v19 < 0 )
        {
          WdLogSingleEntry2(3LL, (__int64)a1->hAsyncEvent, v19);
          WdLogGlobalForLineNumber = 5471;
          if ( P != Src && P )
          {
            ExFreePoolWithTag(P, 0);
          }
          P = 0LL;
          v72 = 0;
          if ( v73 != v74 && v73 )
          {
            ExFreePoolWithTag(v73, 0);
          }
          v73 = 0LL;
          v75 = 0;
          if ( v68 )
          {
            DXGSYNCOBJECTLOCK::Release((DXGSYNCOBJECTLOCK *)&v67);
          }
          COREACCESS::~COREACCESS((COREACCESS *)v96);
          COREACCESS::~COREACCESS((COREACCESS *)v91);
          if ( v8 )
          {
            ExReleaseResourceLite(*((PERESOURCE *)a3 + 17));
            KeLeaveCriticalRegion();
          }
          goto LABEL_109;
        }
      }
      else
      {
        LODWORD(v65) = 0;
        LODWORD(v64) = 0;
        LODWORD(HandleInformation) = 24;
        v88[0] = 48LL;
        v88[3] = 512LL;
        v88[1] = 0LL;
        v88[2] = 0LL;
        v89 = 0LL;
        v51 = ObCreateObject(
                0LL,
                (__int64)ExEventObjectType,
                (__int64)v88,
                0LL,
                0LL,
                (__int64)HandleInformation,
                v64,
                v65,
                (__int64)&v76);
        v20 = v51;
        if ( v51 < 0 )
        {
          WdLogSingleEntry1(3LL, v51);
          WdLogGlobalForLineNumber = 5491;
LABEL_145:
          if ( P != Src && P )
          {
            ExFreePoolWithTag(P, 0);
          }
          v72 = 0;
          P = 0LL;
          if ( v73 != v74 && v73 )
          {
            ExFreePoolWithTag(v73, 0);
          }
          v73 = 0LL;
          v75 = 0;
          DXGSYNCOBJECTLOCK::~DXGSYNCOBJECTLOCK((DXGSYNCOBJECTLOCK *)&v67);
LABEL_142:
          COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v90);
          DXGDEVICEACCESSLOCKSHARED::~DXGDEVICEACCESSLOCKSHARED((DXGDEVICEACCESSLOCKSHARED *)&v77);
          return (unsigned int)v20;
        }
        KeInitializeEvent((PRKEVENT)v76, SynchronizationEvent, 0);
        v14 = (_KEVENT *)v76;
        v69 = v76;
      }
    }
    v4 = P;
  }
  ObjectCount = a1->ObjectCount;
  if ( (unsigned int)ObjectCount > 4 )
  {
    if ( 0xFFFFFFFFFFFFFFFFuLL / ObjectCount < 8 )
    {
      goto LABEL_91;
    }
    v73 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 8 * ObjectCount, 'KgxD');
  }
  else
  {
    v73 = v74;
    if ( !(_DWORD)ObjectCount )
    {
      goto LABEL_27;
    }
    memset(v74, 0, 8LL * (unsigned int)ObjectCount);
  }
  v4 = P;
LABEL_27:
  v22 = v73;
  v75 = ObjectCount;
  v87 = v73;
  if ( !v73 )
  {
    goto LABEL_91;
  }
  if ( (*((_DWORD *)a2 + 102) & 0x180) == 0 || a1->ObjectCount != 1 || *a1->ObjectHandleArray )
  {
    v23 = a1->ObjectCount;
    if ( (unsigned int)v23 > 4 )
    {
      if ( 0xFFFFFFFFFFFFFFFFuLL / v23 < 8 )
      {
        goto LABEL_91;
      }
      v4 = ExAllocatePool2(POOL_FLAG_PAGED, 8 * v23, 'KgxD');
      P = v4;
    }
    else
    {
      v4 = Src;
      P = Src;
      if ( (_DWORD)v23 )
      {
        memset(Src, 0, 8LL * (unsigned int)v23);
        v4 = P;
      }
    }
    v72 = v23;
    if ( v4 )
    {
      v24 = 0LL;
      v25 = (struct DXGPROCESS *)((char *)a2 + 248);
      while ( 1 )
      {
        v26 = a1->ObjectCount;
        if ( (unsigned int)v24 >= (unsigned int)v26 )
        {
          break;
        }
        v27 = a1->ObjectHandleArray[v24];
        KeEnterCriticalRegion();
        if ( !ExTryAcquirePushLockSharedEx((PULONG_PTR)v25, 0) )
        {
          DXGPUSHLOCK::LogEvent(v25, v28, v29);
          ExAcquirePushLockSharedEx((PULONG_PTR)v25, 0);
        }
        v30 = v79;
        _InterlockedIncrement((volatile signed __int32 *)v79 + 66);
        v31 = (v27 >> 6) & 0xFFFFFF;
        if ( v31 < *((_DWORD *)v30 + 74)
          && (v32 = *((_QWORD *)v30 + 35), v33 = *(_DWORD *)(v32 + 16LL * v31 + 8), v27 >> 30 == ((v33 >> 5) & 3))
          && (v33 & 0x2000) == 0
          && (v34 = v33 & 0x1F) != 0 )
        {
          if ( v34 == 11 )
          {
            v35 = *(_QWORD *)(v32 + 16LL * v31);
          }
          else
          {
            WdLogSingleEntry0(2LL);
            v35 = 0LL;
            WdLogGlobalForLineNumber = 318;
            DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 318LL, 0LL, 0LL, 0LL, 0LL);
            v30 = v79;
          }
        }
        else
        {
          v35 = 0LL;
        }
        _InterlockedDecrement((volatile signed __int32 *)v30 + 66);
        ExReleasePushLockSharedEx((PULONG_PTR)v25, 0);
        KeLeaveCriticalRegion();
        if ( !v35 )
        {
          v20 = -1073741811;
          v58 = v79;
          WdLogSingleEntry4(2LL, (__int64)v79, a1->ObjectHandleArray[v24], (unsigned int)v24, -1073741811LL);
          ObjectHandleArray = a1->ObjectHandleArray;
          WdLogGlobalForLineNumber = 5544;
          DxgkLogInternalTriageEvent(
            0LL,
            0x40000LL,
            0xFFFFFFFFLL,
            L"0x%I64x passed an invalid wait for hSyncObject 0x%I64x at index %I64d returning 0x%I64x",
            (__int64)v58,
            ObjectHandleArray[v24],
            (unsigned int)v24,
            -1073741811LL,
            0LL);
          goto LABEL_114;
        }
        if ( (*(_DWORD *)(v35 + 72) & 0x20) != 0 )
        {
          WdLogSingleEntry1(2LL, a1->ObjectHandleArray[v24]);
          v57 = a1->ObjectHandleArray;
          WdLogGlobalForLineNumber = 5552;
          DxgkLogInternalTriageEvent(
            0LL,
            0x40000LL,
            0xFFFFFFFFLL,
            L"0x%I64x object is opened as signal only and thus cannot be waited on.",
            v57[v24],
            0LL,
            0LL,
            0LL,
            0LL);
          v20 = -1073741790;
          goto LABEL_114;
        }
        v36 = *(struct DXGDEVICE **)(v35 + 16);
        if ( v36 != a3 )
        {
          WdLogSingleEntry3(2LL, a1->ObjectHandleArray[v24], (__int64)v36, (__int64)a3);
          v56 = a1->ObjectHandleArray;
          WdLogGlobalForLineNumber = 5564;
          DxgkLogInternalTriageEvent(
            0LL,
            0x40000LL,
            0xFFFFFFFFLL,
            L"0x%x object belongs to a different device 0x%p that 0x%p passed to the wait from CPU call.",
            v56[v24],
            *(_QWORD *)(v35 + 16),
            (__int64)a3,
            0LL,
            0LL);
          goto LABEL_163;
        }
        if ( !*((_BYTE *)DXGGLOBAL::GetGlobal() + 305976)
          && *(_DWORD *)(*(_QWORD *)(v35 + 32) + 420LL) == 7
          && !*(_QWORD *)(v35 + 96) )
        {
          WdLogSingleEntry1(2LL, v35);
          v54 = L"DXGDEVICESYNCOBJECT 0x%x is a native fence object and has a NULL Driver Handle, returning STATUS_INVALID_PARAMETER";
          WdLogGlobalForLineNumber = 5575;
          goto LABEL_134;
        }
        v37 = *(_QWORD *)(v35 + 32);
        if ( *(_DWORD *)(v37 + 420) == 7 && *(_DWORD *)(v37 + 316) == 1 )
        {
          WdLogSingleEntry1(2LL, v35);
          v54 = L"DXGDEVICESYNCOBJECT 0x%x. Queuing Wait/Signals not supported on native fence of type D3DDDI_NATIVEFENCE_"
                 "TYPE_INTRA_GPU, returning STATUS_INVALID_PARAMETER";
          WdLogGlobalForLineNumber = 5584;
LABEL_134:
          DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v54, v35, 0LL, 0LL, 0LL, 0LL);
LABEL_163:
          v20 = -1073741811;
          goto LABEL_114;
        }
        *(_QWORD *)&v4[8 * v24] = v37;
        v24 = (unsigned int)(v24 + 1);
      }
      v38 = 0LL;
      Base = 0LL;
      LODWORD(NumOfElements) = 0;
      if ( (unsigned int)v26 > 2 )
      {
        v39 = 0;
        if ( 0xFFFFFFFFFFFFFFFFuLL / v26 < 8 )
        {
          goto LABEL_54;
        }
        v38 = ExAllocatePool2(POOL_FLAG_PAGED, 8 * v26, 'KgxD');
        Base = v38;
      }
      else
      {
        v38 = v82;
        Base = v82;
        if ( (_DWORD)v26 )
        {
          memset(v82, 0, 8 * v26);
          v38 = Base;
        }
      }
      LODWORD(NumOfElements) = v26;
      v39 = v26;
LABEL_54:
      v84 = 1;
      if ( v38 )
      {
        memmove(v38, v4, 8LL * v39);
        qsort(Base, (unsigned int)NumOfElements, 8uLL, (int (__cdecl *)(const void *, const void *))DxgkComparePointers);
        DXGPOINTERARRAYORDEREDACQUIRE<DXGSYNCOBJECT,&void AcquireSyncObjectMutex(DXGSYNCOBJECT *),&void ReleaseSyncObjectMutex(DXGSYNCOBJECT *),2>::AcquireLocks((__int64)&Base);
        v22 = v87;
        v40 = 0LL;
        LOBYTE(v84) = 0;
        while ( 1 )
        {
          if ( (unsigned int)v40 >= a1->ObjectCount )
          {
            DXGPOINTERARRAYORDEREDACQUIRE<DXGSYNCOBJECT,&void AcquireSyncObjectMutex(DXGSYNCOBJECT *),&void ReleaseSyncObjectMutex(DXGSYNCOBJECT *),2>::~DXGPOINTERARRAYORDEREDACQUIRE<DXGSYNCOBJECT,&void AcquireSyncObjectMutex(DXGSYNCOBJECT *),&void ReleaseSyncObjectMutex(DXGSYNCOBJECT *),2>((__int64)&Base);
            v14 = (_KEVENT *)v69;
            goto LABEL_58;
          }
          v46 = *(_QWORD *)&v4[8 * v40];
          v47 = (unsigned int)v40;
          v48 = (*(_DWORD *)(v46 + 424) & 4) != 0
              ? *((_QWORD *)DXGSYNCOBJECTCA::FindAdapterObject(
                              (DXGSYNCOBJECTCA *)v46,
                              *((struct ADAPTER_RENDER **)a3 + 2))
                + 4)
              : *(_QWORD *)(v46 + 472);
          v22[v40] = v48;
          if ( !v48 )
          {
            break;
          }
          v40 = (unsigned int)(v40 + 1);
        }
        WdLogSingleEntry1(2LL, a1->ObjectHandleArray[v40]);
        v60 = a1->ObjectHandleArray;
        WdLogGlobalForLineNumber = 5622;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"0x%x object adapter state has been destroyed, so it cannot be waited on.",
          v60[v47],
          0LL,
          0LL,
          0LL,
          0LL);
        v20 = -1073741811;
        DXGPOINTERARRAYORDEREDACQUIRE<DXGSYNCOBJECT,&void AcquireSyncObjectMutex(DXGSYNCOBJECT *),&void ReleaseSyncObjectMutex(DXGSYNCOBJECT *),2>::~DXGPOINTERARRAYORDEREDACQUIRE<DXGSYNCOBJECT,&void AcquireSyncObjectMutex(DXGSYNCOBJECT *),&void ReleaseSyncObjectMutex(DXGSYNCOBJECT *),2>((__int64)&Base);
      }
      else
      {
        v20 = -1073741801;
        DXGPOINTERARRAYORDEREDACQUIRE<DXGSYNCOBJECT,&void AcquireSyncObjectMutex(DXGSYNCOBJECT *),&void ReleaseSyncObjectMutex(DXGSYNCOBJECT *),2>::~DXGPOINTERARRAYORDEREDACQUIRE<DXGSYNCOBJECT,&void AcquireSyncObjectMutex(DXGSYNCOBJECT *),&void ReleaseSyncObjectMutex(DXGSYNCOBJECT *),2>((__int64)&Base);
      }
LABEL_114:
      if ( P != Src && P )
      {
        ExFreePoolWithTag(P, 0);
      }
      P = 0LL;
      v72 = 0;
      if ( v73 != v74 && v73 )
      {
        ExFreePoolWithTag(v73, 0);
      }
      v73 = 0LL;
      v75 = 0;
      DXGSYNCOBJECTLOCK::~DXGSYNCOBJECTLOCK((DXGSYNCOBJECTLOCK *)&v67);
      COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v90);
      DXGDEVICEACCESSLOCKSHARED::~DXGDEVICEACCESSLOCKSHARED((DXGDEVICEACCESSLOCKSHARED *)&v77);
      v14 = (_KEVENT *)v69;
LABEL_109:
      if ( !v14 )
      {
        goto LABEL_110;
      }
      goto LABEL_126;
    }
LABEL_91:
    v20 = -1073741801;
    if ( v4 != Src && v4 )
    {
      ExFreePoolWithTag(v4, 0);
    }
    v72 = 0;
    P = 0LL;
    if ( v73 != v74 && v73 )
    {
      ExFreePoolWithTag(v73, 0);
    }
    v73 = 0LL;
    v75 = 0;
    DXGSYNCOBJECTLOCK::~DXGSYNCOBJECTLOCK((DXGSYNCOBJECTLOCK *)&v67);
    COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v90);
    DXGDEVICEACCESSLOCKSHARED::~DXGDEVICEACCESSLOCKSHARED((DXGDEVICEACCESSLOCKSHARED *)&v77);
    goto LABEL_109;
  }
  v50 = *((_QWORD *)a3 + 2);
  v79 = 0LL;
  (*(void (__fastcall **)(_QWORD, _QWORD, struct DXGPROCESS **, PVOID))(*(_QWORD *)(*(_QWORD *)(v50 + 760) + 8LL) + 936LL))(
    *((_QWORD *)a3 + 99),
    0LL,
    &v79,
    v73);
LABEL_58:
  if ( v76 )
  {
    ObfReferenceObject(v76);
  }
  LOBYTE(HandleInformation) = v80 == 0LL;
  LOBYTE(Timeout) = *(_BYTE *)&a1->Flags.0 & 1;
  v20 = (*(__int64 (__fastcall **)(_QWORD, _QWORD *, const UINT64 *, _KEVENT *, int, _DWORD, _QWORD, void *))(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)a3 + 2) + 736LL) + 8LL) + 688LL))(
          a1->ObjectCount,
          v22,
          a1->FenceValueArray,
          v14,
          Timeout,
          (_DWORD)HandleInformation,
          *((_QWORD *)a3 + 100),
          v80);
  if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
  {
    LODWORD(v66) = a1->Flags.0;
    LODWORD(Timeouta) = a1->ObjectCount;
    McTemplateK0pqPR1XR1pq_EtwWriteTransfer(v42, v41, v43, a3, Timeouta, v22, a1->FenceValueArray, a1->hAsyncEvent, v66);
  }
  if ( P != Src && P )
  {
    ExFreePoolWithTag(P, 0);
  }
  P = 0LL;
  v72 = 0;
  if ( v73 != v74 && v73 )
  {
    ExFreePoolWithTag(v73, 0);
  }
  v73 = 0LL;
  v75 = 0;
  if ( v68 )
  {
    v68 = 0;
    ExReleaseResourceLite(*((PERESOURCE *)v67 + 76));
    KeLeaveCriticalRegion();
  }
  COREACCESS::~COREACCESS((COREACCESS *)v96);
  COREACCESS::~COREACCESS((COREACCESS *)v91);
  if ( v78 )
  {
    ExReleaseResourceLite(*((PERESOURCE *)a3 + 17));
    KeLeaveCriticalRegion();
  }
  if ( v20 < 0 )
  {
    if ( v76 )
    {
      ObfDereferenceObject(v76);
    }
    goto LABEL_109;
  }
  if ( !v14 )
  {
LABEL_80:
    v44 = v76;
    goto LABEL_70;
  }
  v44 = v76;
  if ( v14 == v76 )
  {
    do
    {
      v49 = KeWaitForSingleObject(v14, Executive, 0, 1u, 0LL);
      if ( PsIsThreadTerminating(KeGetCurrentThread()) )
      {
        WdLogSingleEntry0(3LL);
        WdLogGlobalForLineNumber = 5685;
        v20 = -1073741130;
        goto LABEL_126;
      }
      v20 = v49;
    }
    while ( v49 == STATUS_ALERTED );
    if ( v49 >= 0 )
    {
      goto LABEL_80;
    }
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 5694;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"Failed to wait for event!", 5694LL, 0LL, 0LL, 0LL, 0LL);
LABEL_126:
    KeSetEvent(v14, 0, 0);
    ObfDereferenceObject(v14);
LABEL_110:
    if ( Pool2 )
    {
      ExFreePoolWithTag(Pool2, 'KgxD');
    }
    return (unsigned int)v20;
  }
LABEL_70:
  if ( v44 )
  {
    ObfDereferenceObject(v44);
  }
  return 0LL;
}
