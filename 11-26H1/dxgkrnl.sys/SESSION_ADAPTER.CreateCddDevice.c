/*
 * XREFs of ?CreateCddDevice@SESSION_ADAPTER@@AEAAJPEAVDXGADAPTER@@PEAPEAVDXGDEVICE@@PEAPEAVDXGCONTEXT@@PEAPEAVDXGHWQUEUE@@@Z
 * Callers:
 *     ?GetCddDeviceAndContext@SESSION_ADAPTER@@QEAAJPEAPEAVDXGDEVICE@@PEAPEAVDXGCONTEXT@@PEAPEAVDXGHWQUEUE@@E@Z
 * Callees:
 *     ??0COREADAPTERACCESS@@QEAA@QEAVDXGADAPTER@@0@Z
 *     ??0DXGDEVICEACCESSLOCKEXCLUSIVECDD@@QEAA@PEAVDXGDEVICE@@@Z
 *     ??1COREADAPTERACCESS@@QEAA@XZ
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?AcquireShared@COREADAPTERACCESS@@QEAAJPEBD@Z
 *     ?AllocateElements@?$PagedPoolZeroedArray@PEAVDXGHWQUEUE@@$01@@QEAAPEAPEAVDXGHWQUEUE@@I@Z
 *     ?CreateContext@DXGDEVICE@@QEAAJPEAPEAVDXGCONTEXT@@IIU_D3DDDI_CREATECONTEXTFLAGS@@PEAXIW4_D3DKMT_CLIENTHINT@@E@Z
 *     ?CreateDevice@ADAPTER_RENDER@@QEAAJPEAPEAVDXGDEVICE@@U_D3DKMT_CREATEDEVICEFLAGS@@W4DXGDEVICECLIENT_TYPE@@PEAVDXGADAPTER@@EEEPEAUDXGK_VIRTUAL_GPU_PARAV@@PEAPEAUDXG_SET_GUEST_DATA@@E@Z
 *     ?CreateHwQueue@DXGCONTEXT@@QEAAJPEAU_D3DKMT_CREATEHWQUEUE@@PEAXPEAPEAVDXGHWQUEUE@@@Z
 *     ?DdiQueryAdapterInfo@DXGADAPTER@@QEAAJPEAU_DXGKARG_QUERYADAPTERINFO@@@Z
 *     ?DeallocateElements@?$PagedPoolZeroedArray@PEAVDXGHWQUEUE@@$01@@QEAAXXZ
 *     ?DestroyDevice@ADAPTER_RENDER@@QEAAXPEAVDXGDEVICE@@PEAVCOREDEVICEACCESS@@@Z
 *     ?DestroyDeviceNoCoreAccess@ADAPTER_RENDER@@QEAAXPEAVDXGDEVICE@@@Z
 *     ?Detach@CPROCESSATTACHHELPER@@QEAAXXZ
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetNumDifferentPhysicalAdapters@DXGADAPTER@@QEBAIXZ
 *     ?IsCoreResourceSharedOwner@DXGADAPTER@@QEBAEXZ
 *     ?NodeSupportsContextScheduling@ADAPTER_RENDER@@QEBA_NII@Z
 *     ?NodeSupportsGpuVa@ADAPTER_RENDER@@QEBAEII@Z
 *     ?Release@COREADAPTERACCESS@@QEAAXXZ
 *     ?ReplicateGdiContent@DXGADAPTER@@QEBAEXZ
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall SESSION_ADAPTER::CreateCddDevice(
        SESSION_ADAPTER *this,
        DXGADAPTER ***a2,
        struct DXGDEVICE **a3,
        struct DXGCONTEXT **a4,
        struct DXGHWQUEUE **a5)
{
  __int64 v6; // rdx
  struct DXGADAPTER *v8; // rbx
  _KPROCESS *v9; // rsi
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // rdx
  __int64 v15; // rcx
  struct DXGPROCESS *Current; // r13
  __int64 v17; // rax
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // rax
  int v22; // eax
  __int64 v23; // rsi
  struct DXGDEVICE **v24; // r12
  int Device; // eax
  __int64 v26; // rdx
  __int64 v27; // rcx
  __int64 CurrentProcess; // rax
  __int64 v29; // rdx
  __int64 v30; // rcx
  __int64 v31; // rax
  int v32; // eax
  __int64 v33; // rdx
  unsigned int *v34; // r14
  unsigned int NumDifferentPhysicalAdapters; // eax
  SIZE_T v36; // rax
  unsigned __int64 v37; // kr00_8
  PVOID v38; // rax
  unsigned int i; // r10d
  unsigned int v40; // eax
  __int64 v41; // r8
  struct _D3DDDI_CREATECONTEXTFLAGS v42; // ebx
  unsigned int v43; // esi
  unsigned int v44; // r8d
  unsigned int v45; // r10d
  _QWORD *v46; // r11
  int v47; // r8d
  char v48; // al
  int Context; // eax
  struct DXGHWQUEUE **v50; // r9
  int v51; // eax
  bool IsCoreResourceSharedOwner; // al
  struct DXGDEVICE *v53; // rdx
  DXGADAPTER **v54; // rcx
  struct DXGCONTEXT *v55; // rcx
  struct DXGCONTEXT *v56; // rax
  struct DXGHWQUEUE **v57; // rax
  struct DXGHWQUEUE *v58; // rcx
  unsigned int v59; // [rsp+60h] [rbp-A0h]
  DXGCONTEXT **v60; // [rsp+68h] [rbp-98h]
  __int64 v63; // [rsp+90h] [rbp-70h] BYREF
  char v64; // [rsp+98h] [rbp-68h]
  struct _DXGKARG_QUERYADAPTERINFO v65; // [rsp+A0h] [rbp-60h] BYREF
  struct _D3DKMT_CREATEHWQUEUE v66; // [rsp+D0h] [rbp-30h] BYREF
  int v67; // [rsp+100h] [rbp+0h] BYREF
  unsigned int v68; // [rsp+104h] [rbp+4h]
  unsigned int v69; // [rsp+108h] [rbp+8h]
  _KAPC_STATE ApcState; // [rsp+110h] [rbp+10h] BYREF
  char v71; // [rsp+140h] [rbp+40h]
  _BYTE v72[88]; // [rsp+150h] [rbp+50h] BYREF
  DXGADAPTER *v73; // [rsp+1A8h] [rbp+A8h]

  v6 = *((_QWORD *)this + 2);
  v71 = 0;
  v8 = (struct DXGADAPTER *)(v6 & -(__int64)(*(_QWORD *)(v6 + 3232) != 0LL));
  COREADAPTERACCESS::COREADAPTERACCESS((COREADAPTERACCESS *)v72, (struct DXGADAPTER *const)a2, v8);
  v9 = *(_KPROCESS **)(*(_QWORD *)this + 18656LL);
  if ( (_KPROCESS *)PsGetCurrentProcess(v11, v10) != v9 )
  {
    KeStackAttachProcess(v9, &ApcState);
    v71 = 1;
  }
  Current = DXGPROCESS::GetCurrent(v13, v12);
  if ( Current )
  {
    v22 = COREADAPTERACCESS::AcquireShared((COREADAPTERACCESS *)v72, 0LL);
    LODWORD(v23) = v22;
    if ( v22 < 0 )
    {
      if ( a2 == (DXGADAPTER ***)v8 || *((_DWORD *)a2 + 50) == 1 && !*((_BYTE *)a2 + 3129) )
      {
        WdLogSingleEntry4(3LL, (__int64)a2, (__int64)v8, (__int64)Current, v22);
        WdLogGlobalForLineNumber = 2413;
      }
      else
      {
        WdLogSingleEntry1(3LL, (__int64)a2);
        WdLogGlobalForLineNumber = 2404;
        LODWORD(v23) = -1073741267;
      }
      goto LABEL_61;
    }
    v24 = (struct DXGDEVICE **)((char *)this + 56);
    Device = ADAPTER_RENDER::CreateDevice(a2[405], (DXGDEVICE **)this + 7, 0, 2, v8, 0, 0, 1, 0LL, 0LL, 0);
    v23 = Device;
    if ( Device < 0 )
    {
      CurrentProcess = PsGetCurrentProcess(v27, v26);
      WdLogSingleEntry3(2LL, (__int64)a2, CurrentProcess, v23);
      WdLogGlobalForLineNumber = 2438;
      v31 = PsGetCurrentProcess(v30, v29);
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Failed to create CDD DXGDEVICE for adapter 0x%I64x in process 0x%I64x (Status = 0x%I64x).",
        (__int64)a2,
        v31,
        v23,
        0LL,
        0LL);
      goto LABEL_61;
    }
    COREADAPTERACCESS::Release((COREADAPTERACCESS *)v72);
    DXGDEVICEACCESSLOCKEXCLUSIVECDD::DXGDEVICEACCESSLOCKEXCLUSIVECDD((DXGDEVICEACCESSLOCKEXCLUSIVECDD *)&v63, *v24);
    v32 = COREADAPTERACCESS::AcquireShared((COREADAPTERACCESS *)v72, 0LL);
    v23 = v32;
    v34 = (unsigned int *)((char *)this + 52);
    if ( v32 < 0 )
    {
      WdLogSingleEntry3(4LL, (__int64)a2, (__int64)Current, v32);
      WdLogGlobalForLineNumber = 2564;
    }
    else
    {
      *v34 = 1;
      if ( !DXGADAPTER::ReplicateGdiContent((DXGADAPTER *)a2, v33) )
      {
        goto LABEL_76;
      }
      NumDifferentPhysicalAdapters = DXGADAPTER::GetNumDifferentPhysicalAdapters((DXGADAPTER *)a2);
      *v34 = NumDifferentPhysicalAdapters;
      if ( NumDifferentPhysicalAdapters <= 1 )
      {
        goto LABEL_76;
      }
      v37 = NumDifferentPhysicalAdapters;
      v36 = 8LL * NumDifferentPhysicalAdapters;
      if ( !is_mul_ok(v37, 8uLL) )
      {
        v36 = -1LL;
      }
      v38 = operator new[](v36, 0x4B677844u, POOL_FLAG_PAGED);
      *((_QWORD *)this + 8) = v38;
      if ( v38 )
      {
LABEL_76:
        if ( PagedPoolZeroedArray<DXGHWQUEUE *,2>::AllocateElements((PVOID *)this + 9, *v34) )
        {
          for ( i = 0; ; i = v59 + 1 )
          {
            v40 = *v34;
            v59 = i;
            if ( i >= *v34 )
            {
              break;
            }
            v41 = *((unsigned int *)a2 + 814);
            v42.0 = 0;
            v67 = 0;
            v68 = v41;
            if ( v40 == 1 )
            {
              v43 = *((_DWORD *)a2 + 815);
            }
            else
            {
              v43 = i;
            }
            v69 = 1 << v43;
            if ( (*((_DWORD *)a2 + 111) & 0x10) != 0 )
            {
              memset(&v65, 0, 24);
              v65.Type = DXGKQAITYPE_PREFERREDGPUNODE;
              *(_OWORD *)&v65.OutputDataSize = 0LL;
              v65.pOutputData = &v67;
              v65.OutputDataSize = 12;
              if ( (int)DXGADAPTER::DdiQueryAdapterInfo((DXGADAPTER *)a2, &v65, v41) < 0 )
              {
                WdLogSingleEntry0(1LL);
                WdLogGlobalForLineNumber = 2511;
                DxgkLogInternalTriageEvent(
                  0LL,
                  262146LL,
                  0xFFFFFFFFLL,
                  L"NT_SUCCESS(Status)",
                  2511LL,
                  0LL,
                  0LL,
                  0LL,
                  0LL);
              }
              LODWORD(v41) = v68;
            }
            if ( ADAPTER_RENDER::NodeSupportsContextScheduling((ADAPTER_RENDER *)a2[405], v43, v41) )
            {
              v42.0 = (struct _D3DDDI_CREATECONTEXTFLAGS::$95B81DE25B1D554D835F0ED864974D68::$C6DD82D22F896EDD365A25DACAAAF57F)16;
            }
            if ( *v34 == 1 )
            {
              v23 = (__int64)v46;
            }
            else
            {
              v23 = *v46 + 8LL * v45;
            }
            v60 = (DXGCONTEXT **)v23;
            if ( !ADAPTER_RENDER::NodeSupportsGpuVa(*((ADAPTER_RENDER **)*v24 + 2), 0, v44)
              || (v48 = 1, *((_BYTE *)a2 + 3152)) )
            {
              v48 = 0;
            }
            Context = DXGDEVICE::CreateContext(
                        *v24,
                        (struct DXGCONTEXT **)v23,
                        v47,
                        v69,
                        v42,
                        0LL,
                        0,
                        D3DKMT_CLIENTHINT_CDD,
                        v48);
            LODWORD(v23) = Context;
            if ( Context < 0 )
            {
              WdLogSingleEntry3(4LL, (__int64)a2, (__int64)Current, Context);
              WdLogGlobalForLineNumber = 2537;
              goto LABEL_51;
            }
            if ( v42.0 == 16 )
            {
              v50 = (struct DXGHWQUEUE **)*((_QWORD *)this + 9);
              memset(&v66, 0, sizeof(v66));
              if ( v59 < *((_DWORD *)this + 24) )
              {
                v50 += v59;
              }
              v51 = DXGCONTEXT::CreateHwQueue(*v60, &v66, 0LL, v50);
              LODWORD(v23) = v51;
              if ( v51 < 0 )
              {
                WdLogSingleEntry4(4LL, (__int64)*v60, (__int64)a2, (__int64)Current, v51);
                WdLogGlobalForLineNumber = 2552;
                goto LABEL_51;
              }
            }
          }
          goto LABEL_51;
        }
        WdLogSingleEntry2(4LL, (__int64)a2, (__int64)Current);
        WdLogGlobalForLineNumber = 2486;
      }
      else
      {
        WdLogSingleEntry3(4LL, (__int64)a2, (__int64)Current, v23);
        WdLogGlobalForLineNumber = 2474;
      }
      LODWORD(v23) = -1073741801;
    }
LABEL_51:
    if ( v64 )
    {
      ExReleaseResourceLite(*(PERESOURCE *)(v63 + 136));
      KeLeaveCriticalRegion();
    }
    if ( (int)v23 >= 0 || !*v24 )
    {
      if ( a3 )
      {
        *a3 = *v24;
        _InterlockedIncrement64((volatile signed __int64 *)*v24 + 8);
      }
      if ( a4 )
      {
        v55 = (SESSION_ADAPTER *)((char *)this + 64);
        if ( *v34 != 1 )
        {
          v55 = *(struct DXGCONTEXT **)v55;
        }
        v56 = *(struct DXGCONTEXT **)v55;
        *a4 = *(struct DXGCONTEXT **)v55;
        _InterlockedIncrement64((volatile signed __int64 *)v56 + 4);
      }
      if ( a5 )
      {
        v57 = (struct DXGHWQUEUE **)*((_QWORD *)this + 9);
        v58 = *v57;
        *a5 = *v57;
        if ( v58 )
        {
          _InterlockedIncrement64((volatile signed __int64 *)v58 + 14);
        }
      }
      COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v72);
      if ( v71 )
      {
        KeUnstackDetachProcess(&ApcState);
      }
      return (unsigned int)v23;
    }
    IsCoreResourceSharedOwner = DXGADAPTER::IsCoreResourceSharedOwner(v73);
    v53 = *v24;
    v54 = a2[405];
    if ( IsCoreResourceSharedOwner )
    {
      ADAPTER_RENDER::DestroyDevice(v54, v53, 0LL);
      if ( *v34 > 1 )
      {
        DXGQUOTAALLOCATOR<256,1835156294>::operator delete(*((void **)this + 8));
        *((_QWORD *)this + 8) = 0LL;
      }
      PagedPoolZeroedArray<DXGHWQUEUE *,2>::DeallocateElements((__int64)this + 72);
    }
    else
    {
      ADAPTER_RENDER::DestroyDeviceNoCoreAccess((ADAPTER_RENDER *)v54, v53);
    }
    *v24 = 0LL;
LABEL_61:
    COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v72);
    CPROCESSATTACHHELPER::Detach(&ApcState);
    return (unsigned int)v23;
  }
  v17 = PsGetCurrentProcess(v15, v14);
  WdLogSingleEntry2(2LL, v17, -1073741823LL);
  WdLogGlobalForLineNumber = 2386;
  v20 = PsGetCurrentProcess(v19, v18);
  DxgkLogInternalTriageEvent(
    0LL,
    0x40000LL,
    0xFFFFFFFFLL,
    L"Failed to get DXGPROCESS for current CSRSS process 0x%I64x, returning 0x%I64x.",
    v20,
    -1073741823LL,
    0LL,
    0LL,
    0LL);
  COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v72);
  if ( v71 )
  {
    KeUnstackDetachProcess(&ApcState);
  }
  return 3221225473LL;
}
