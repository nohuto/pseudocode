/*
 * XREFs of ?Initialize@DXGSYNCOBJECT@@QEAAJPEAVDXGPAGINGQUEUE@@PEAVDXGDEVICE@@PEAEI@Z
 * Callers:
 *     ?CreateSyncObject@DXGGLOBAL@@QEAAJPEAVADAPTER_RENDER@@PEAVDXGDEVICE@@IPEAU_D3DDDI_SYNCHRONIZATIONOBJECTINFO2@@U_VIDSCH_SYNC_OBJECT_CLIENTHINT@@_NPEAVDXGPAGINGQUEUE@@PEAPEAVDXGSYNCOBJECT@@PEAPEAVDXGDEVICESYNCOBJECT@@PEAIPEAPEAVDXGADAPTERSYNCOBJECT@@PEAU_D3DDDI_NATIVEFENCEINFO@@PEAE@Z
 * Callees:
 *     ??0DXGGLOBALSHAREMUTEX@@QEAA@XZ
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?AcquireReference@DXG_SIGNAL_GUEST_CPU_EVENT@@SAXPEAU1@@Z
 *     ?AllocHandle@DXGGLOBAL@@QEAAIPEAXW4_HMGRENTRY_TYPE@@I@Z
 *     ?AllocHandleSafe@DXGPROCESS@@QEAAIPEAXW4_HMGRENTRY_TYPE@@@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?Initialize@DXGSYNCOBJECTCA@@QEAAJXZ
 *     ?InitializeAdapterObject@DXGADAPTERSYNCOBJECT@@QEAAJPEAVDXGSYNCOBJECT@@PEAVDXGDEVICE@@PEAVDXGPAGINGQUEUE@@PEAEI_N4@Z
 *     ?IsNativeWslProcess@DXGPROCESS@@QEBAEXZ
 *     ?ReleaseReference@DXG_SIGNAL_GUEST_CPU_EVENT@@SAXPEAU1@@Z
 *     ?VidMmAllocateFenceStorageSlot@VIDMM_EXPORT@@QEAAJPEAUVIDMM_MONITORED_FENCE_STORAGE@@I_N11_K1PEAVVIDMM_DEVICE@@@Z
 *     _guard_dispatch_icall
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DXGSYNCOBJECT::Initialize(
        DXGSYNCOBJECT *this,
        struct DXGPAGINGQUEUE *a2,
        struct VIDMM_DEVICE **a3,
        unsigned __int8 *a4,
        unsigned int a5)
{
  struct DXGPROCESS *Current; // rcx
  int v10; // edx
  _QWORD *Pool2; // rsi
  unsigned int v12; // r14d
  int v13; // ecx
  int v14; // eax
  unsigned int v15; // edx
  struct DXGGLOBAL *v16; // rax
  __int64 v17; // r9
  __int64 v18; // rdx
  __int64 v19; // rcx
  int v20; // eax
  int FenceStorageSlot; // eax
  unsigned int v22; // edi
  __int64 v23; // rax
  int v24; // eax
  __int64 v25; // rdx
  __int64 v26; // rcx
  int v27; // eax
  struct DXGPROCESS *v28; // rax
  struct DXGGLOBAL *Global; // rax
  int v31; // eax
  void *v32; // rcx
  NTSTATUS v33; // eax
  struct DXGPROCESS *v34; // rax
  int v35; // ecx
  __int64 v36; // rcx
  int Object; // [rsp+20h] [rbp-88h]
  bool HandleInformation; // [rsp+28h] [rbp-80h]
  _BYTE v39[88]; // [rsp+50h] [rbp-58h] BYREF
  PVOID v40; // [rsp+B0h] [rbp+8h] BYREF

  Current = DXGPROCESS::GetCurrent((__int64)this, (__int64)a2);
  if ( Current && DXGPROCESS::IsNativeWslProcess(Current) )
  {
    *((_DWORD *)this + 107) |= 4u;
  }
  if ( *((_DWORD *)this + 105) == 4
    && (*((_DWORD *)Current + 102) & 0x110) == 0
    && ((*((_DWORD *)this + 107) & 2) != 0 || (*((_DWORD *)this + 106) & 0x100) != 0) )
  {
    v32 = (void *)*((_QWORD *)this + 29);
    v40 = 0LL;
    v33 = ObReferenceObjectByHandle(v32, 0x1F0003u, (POBJECT_TYPE)ExEventObjectType, 1, &v40, 0LL);
    *((_QWORD *)this + 11) = v40;
    v22 = v33;
    if ( v33 < 0 )
    {
      WdLogSingleEntry1(3LL, v33);
      WdLogGlobalForLineNumber = 1737;
      return v22;
    }
    *((_DWORD *)this + 107) |= 0x40u;
  }
  v10 = *((_DWORD *)this + 107);
  Pool2 = 0LL;
  v12 = a5;
  if ( (v10 & 2) == 0 )
  {
    v13 = *((_DWORD *)this + 105);
    if ( v13 == 4 )
    {
      if ( (v10 & 4) != 0 )
      {
        if ( !*((_QWORD *)this + 29) )
        {
          WdLogSingleEntry0(2LL);
          WdLogGlobalForLineNumber = 1751;
          DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"WSL CPU event is NULL", 1751LL, 0LL, 0LL, 0LL, 0LL);
          return (unsigned int)-1073741811;
        }
        Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x28uLL, 'KgxD');
        if ( !Pool2 )
        {
          WdLogSingleEntry0(6LL);
          WdLogGlobalForLineNumber = 1758;
          DxgkLogInternalTriageEvent(
            0LL,
            262145LL,
            0xFFFFFFFFLL,
            L"Failed to allocate memory for DXG_SIGNAL_GUEST_CPU_EVENT",
            1758LL,
            0LL,
            0LL,
            0LL,
            0LL);
          return (unsigned int)-1073741801;
        }
        Pool2[1] = *((_QWORD *)this + 29);
        *((_BYTE *)Pool2 + 17) = 1;
        *((_BYTE *)Pool2 + 19) = 1;
        *((_QWORD *)this + 29) = Pool2;
        DXG_SIGNAL_GUEST_CPU_EVENT::AcquireReference((struct DXG_SIGNAL_GUEST_CPU_EVENT *)Pool2);
      }
    }
    else
    {
      if ( (unsigned int)(v13 - 5) > 1 )
      {
        if ( v13 != 7 )
        {
          goto LABEL_15;
        }
        Global = DXGGLOBAL::GetGlobal();
        FenceStorageSlot = VIDMM_EXPORT::VidMmAllocateFenceStorageSlot(
                             *((VIDMM_EXPORT **)Global + 34),
                             (DXGSYNCOBJECT *)((char *)this + 128),
                             v12,
                             *((_DWORD *)this + 106) & 1,
                             (*((_DWORD *)this + 107) & 0x20) != 0,
                             HandleInformation,
                             *((_QWORD *)this + 38),
                             1,
                             a3[99]);
      }
      else
      {
        v14 = *((_DWORD *)this + 106);
        if ( (v14 & 0x80u) == 0 )
        {
          v15 = v10 & 0xFFFFFFFE;
          if ( (v14 & 4) == 0 )
          {
            v15 |= (*(_DWORD *)(*(_QWORD *)(*((_QWORD *)this + 57) + 16LL) + 2576LL) & 0x20) == 0;
          }
        }
        else
        {
          v15 = v10 | 1;
        }
        *((_DWORD *)this + 107) = v15;
        v16 = DXGGLOBAL::GetGlobal();
        v18 = 0LL;
        v19 = *((_QWORD *)v16 + 34);
        v20 = *((_DWORD *)this + 107);
        if ( *((_DWORD *)this + 105) != 6 )
        {
          v18 = *((_QWORD *)this + 29);
        }
        LOBYTE(v17) = (v20 & 0x20) != 0;
        LOBYTE(Object) = 0;
        FenceStorageSlot = (*(__int64 (__fastcall **)(char *, _QWORD, _QWORD, __int64, int, __int64, _BYTE, struct VIDMM_DEVICE *))(*(_QWORD *)(v19 + 8) + 872LL))(
                             (char *)this + 128,
                             v12,
                             *((_DWORD *)this + 106) & 1,
                             v17,
                             Object,
                             v18,
                             v20 & 1,
                             a3[99]);
      }
      v22 = FenceStorageSlot;
      if ( FenceStorageSlot < 0 )
      {
        return v22;
      }
      if ( a2 )
      {
        v23 = *((_QWORD *)a2 + 4);
      }
      else
      {
        v23 = 0LL;
      }
      *((_QWORD *)this + 19) = v23;
    }
  }
LABEL_15:
  if ( (*((_DWORD *)this + 106) & 4) != 0 )
  {
    v24 = DXGSYNCOBJECTCA::Initialize(this);
  }
  else
  {
    v24 = DXGADAPTERSYNCOBJECT::InitializeAdapterObject(
            (DXGSYNCOBJECT *)((char *)this + 440),
            this,
            a3,
            a2,
            a4,
            v12,
            0,
            0);
  }
  v22 = v24;
  if ( v24 < 0 )
  {
    goto LABEL_20;
  }
  v27 = *((_DWORD *)this + 106);
  if ( (v27 & 1) == 0 )
  {
    goto LABEL_19;
  }
  v25 = *((unsigned int *)this + 107);
  LOBYTE(v26) = (v25 & 0x10) == 0;
  if ( (((v27 & 2) != 0) & (unsigned __int8)v26) != 0 )
  {
    goto LABEL_19;
  }
  if ( (v25 & 0x10) != 0 )
  {
    v34 = DXGPROCESS::GetCurrent(v26, v25);
    v35 = *((_DWORD *)v34 + 102);
    if ( (v35 & 0x100) != 0 )
    {
      v36 = *((_QWORD *)v34 + 74);
    }
    else
    {
      v36 = (unsigned __int64)v34 & -(__int64)((v35 & 0x80u) != 0);
    }
    *((_DWORD *)this + 20) = DXGPROCESS::AllocHandleSafe(v36, (__int64)this, 8);
  }
  else
  {
    DXGGLOBALSHAREMUTEX::DXGGLOBALSHAREMUTEX((DXGGLOBALSHAREMUTEX *)v39);
    DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v39);
    *((_DWORD *)this + 20) = DXGGLOBAL::AllocHandle(*((_QWORD *)this + 2), (__int64)this, 8);
    DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v39);
  }
  v31 = *((_DWORD *)this + 20);
  if ( v31 )
  {
    *((_DWORD *)this + 74) = v31;
LABEL_19:
    v28 = DXGPROCESS::GetCurrent(v26, v25);
    WdLogSingleEntry3(4LL, (__int64)this, *((unsigned int *)this + 20), (__int64)v28);
    WdLogGlobalForLineNumber = 1885;
    goto LABEL_20;
  }
  v22 = -1073741801;
  WdLogSingleEntry2(6LL, (__int64)this, -1073741801LL);
  WdLogGlobalForLineNumber = 1867;
  DxgkLogInternalTriageEvent(
    0LL,
    262145LL,
    0xFFFFFFFFLL,
    L"SyncObj 0x%I64x: Unable to create synchronization object handle, returning 0x%I64x",
    (__int64)this,
    -1073741801LL,
    0LL,
    0LL,
    0LL);
LABEL_20:
  if ( Pool2 )
  {
    DXG_SIGNAL_GUEST_CPU_EVENT::ReleaseReference((struct DXG_SIGNAL_GUEST_CPU_EVENT *)Pool2);
    *((_QWORD *)this + 29) = 0LL;
  }
  return v22;
}
