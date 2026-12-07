/*
 * XREFs of ?DestroyCddDeviceAndContext@SESSION_ADAPTER@@QEAAXPEAVDXGDEVICE@@@Z
 * Callers:
 *     ?Cleanup@SESSION_ADAPTER@@QEAAXXZ
 *     ?GetCddDeviceAndContext@SESSION_ADAPTER@@QEAAJPEAPEAVDXGDEVICE@@PEAPEAVDXGCONTEXT@@PEAPEAVDXGHWQUEUE@@E@Z
 *     DxgkDestroyCddDeviceAndContextForCurrentSession
 * Callees:
 *     ??0COREDEVICEACCESS@@QEAA@QEAVDXGDEVICE@@W4_DXGDEVICEACCESS_TYPE@@I_N@Z
 *     ??0DXGADAPTERSTOPRESETLOCKSHARED@@QEAA@PEAVDXGADAPTER@@E@Z
 *     ??0DXGDEVICEACCESSLOCKEXCLUSIVE@@QEAA@PEAVDXGDEVICE@@@Z
 *     ??1COREDEVICEACCESS@@QEAA@XZ
 *     ??1DXGADAPTERSTOPRESETLOCKSHARED@@QEAA@XZ
 *     ??1DXGDEVICEACCESSLOCKEXCLUSIVE@@QEAA@XZ
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 *     ?AcquireSharedUncheck@COREDEVICEACCESS@@QEAAXPEBD@Z
 *     ?DestroyContext@DXGDEVICE@@QEAAXPEAVDXGCONTEXT@@PEAVCOREDEVICEACCESS@@@Z
 *     ?DestroyDeviceNoLocks@ADAPTER_RENDER@@QEAAXPEAVDXGDEVICE@@@Z
 *     ?DestroyHwQueue@DXGCONTEXT@@QEAAXPEAVDXGHWQUEUE@@PEAVCOREDEVICEACCESS@@@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 *     memset
 */

void __fastcall SESSION_ADAPTER::DestroyCddDeviceAndContext(SESSION_ADAPTER *this, struct DXGDEVICE *a2)
{
  __int64 v2; // rax
  __int64 v5; // r15
  __int64 v6; // rsi
  unsigned int v7; // r12d
  __int64 v8; // r14
  __int64 v9; // rdx
  __int64 v10; // rcx
  struct DXGDEVICE *v11; // rax
  _KPROCESS *v12; // rdi
  _QWORD *i; // rdi
  SESSION_ADAPTER *v14; // rcx
  unsigned int v15; // edx
  __int64 v16; // r8
  unsigned int j; // edi
  SESSION_ADAPTER *v18; // rdx
  __int64 v19; // rbx
  __int64 v20; // r9
  const char *v21; // rdx
  SESSION_ADAPTER *v22; // r13
  __int64 v23; // r13
  __int64 v24; // rax
  __int64 v25; // r15
  struct DXGDEVICE *v26; // rbx
  __int64 v27; // r9
  const char *v28; // rdx
  __int64 v29; // rbx
  __int64 v30; // r9
  const char *v31; // rdx
  __int64 v32; // rdi
  __int64 v33; // r9
  const char *v34; // rdx
  _QWORD *v35; // r15
  unsigned int k; // r14d
  __int64 v37; // rbx
  SESSION_ADAPTER *P; // [rsp+50h] [rbp-B0h]
  _QWORD v39[2]; // [rsp+58h] [rbp-A8h] BYREF
  unsigned int v40; // [rsp+68h] [rbp-98h]
  void *v41; // [rsp+70h] [rbp-90h]
  _BYTE v42[16]; // [rsp+78h] [rbp-88h] BYREF
  _BYTE v43[24]; // [rsp+88h] [rbp-78h] BYREF
  _BYTE v44[16]; // [rsp+A0h] [rbp-60h] BYREF
  PERESOURCE *v45[20]; // [rsp+B0h] [rbp-50h] BYREF
  _KAPC_STATE ApcState; // [rsp+150h] [rbp+50h] BYREF
  char v47; // [rsp+180h] [rbp+80h]

  v2 = *(_QWORD *)this;
  v47 = 0;
  P = 0LL;
  v40 = 0;
  v5 = *(_QWORD *)(v2 + 18664);
  if ( v5 )
  {
    v6 = 0LL;
    v41 = 0LL;
    v7 = 0;
    v8 = 0LL;
    KeEnterCriticalRegion();
    ExAcquirePushLockExclusiveEx((PULONG_PTR)(v5 + 216), 0);
    *(_QWORD *)(v5 + 224) = KeGetCurrentThread();
    v11 = (struct DXGDEVICE *)*((_QWORD *)this + 7);
    if ( v11 && v11 == a2 )
    {
      v12 = *(_KPROCESS **)(*(_QWORD *)this + 18656LL);
      if ( (_KPROCESS *)PsGetCurrentProcess(v10, v9) != v12 )
      {
        KeStackAttachProcess(v12, &ApcState);
        v47 = 1;
      }
      for ( i = (_QWORD *)*((_QWORD *)this + 14); i != (_QWORD *)((char *)this + 112); i = (_QWORD *)*i )
      {
        memset(i + 7, 0, 0x200uLL);
        i[71] = 0LL;
      }
      v14 = (SESSION_ADAPTER *)*((_QWORD *)this + 9);
      v15 = *((_DWORD *)this + 24);
      v7 = *((_DWORD *)this + 13);
      v41 = (void *)*((_QWORD *)this + 8);
      v40 = v15;
      if ( v14 == (SESSION_ADAPTER *)((char *)this + 80) )
      {
        v16 = 0LL;
        P = (SESSION_ADAPTER *)v39;
        if ( v15 )
        {
          do
          {
            v39[v16] = *(_QWORD *)(*((_QWORD *)this + 9) + 8 * v16);
            v16 = (unsigned int)(v16 + 1);
          }
          while ( (unsigned int)v16 < *((_DWORD *)this + 24) );
        }
      }
      else
      {
        P = v14;
      }
      *((_DWORD *)this + 24) = 0;
      *((_QWORD *)this + 9) = 0LL;
      v6 = *((_QWORD *)this + 7);
      v8 = *((_QWORD *)this + 8);
      *((_QWORD *)this + 8) = 0LL;
      *((_QWORD *)this + 7) = 0LL;
    }
    *(_QWORD *)(v5 + 224) = 0LL;
    ExReleasePushLockExclusiveEx((PULONG_PTR)(v5 + 216), 0);
    KeLeaveCriticalRegion();
    if ( v40 )
    {
      for ( j = 0; j < v7; ++j )
      {
        if ( j >= v40 )
        {
          v18 = P;
        }
        else
        {
          v18 = (SESSION_ADAPTER *)((char *)P + 8 * j);
        }
        if ( *(_QWORD *)v18 )
        {
          if ( j >= v40 )
          {
            v22 = P;
          }
          else
          {
            v22 = (SESSION_ADAPTER *)((char *)P + 8 * j);
          }
          v23 = *(_QWORD *)v22;
          v24 = _InterlockedDecrement64((volatile signed __int64 *)(v23 + 112));
          if ( v24 < 0 )
          {
            WdLogSingleEntry0(1LL);
            WdLogGlobalForLineNumber = 151;
            DxgkLogInternalTriageEvent(
              0LL,
              262146LL,
              0xFFFFFFFFLL,
              L"NewReferenceCount >= 0",
              151LL,
              0LL,
              0LL,
              0LL,
              0LL);
          }
          else if ( !v24 )
          {
            v25 = *(_QWORD *)(v23 + 16);
            v26 = *(struct DXGDEVICE **)(v25 + 16);
            DXGDEVICEACCESSLOCKEXCLUSIVE::DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v44, v26);
            DXGADAPTERSTOPRESETLOCKSHARED::DXGADAPTERSTOPRESETLOCKSHARED(
              (DXGADAPTERSTOPRESETLOCKSHARED *)v43,
              *(struct DXGADAPTER **)(*((_QWORD *)v26 + 2) + 16LL),
              1);
            COREDEVICEACCESS::COREDEVICEACCESS((__int64)v45, (__int64)v26, 2, v27, 0);
            COREDEVICEACCESS::AcquireSharedUncheck((COREDEVICEACCESS *)v45, v28);
            if ( *(_DWORD *)(*(_QWORD *)(*((_QWORD *)v26 + 2) + 16LL) + 200LL) != 4 )
            {
              DXGCONTEXT::DestroyHwQueue((DXGCONTEXT *)v25, (struct DXGHWQUEUE *)v23, v45);
            }
            COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v45);
            DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v43);
            DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v44);
            if ( _InterlockedExchangeAdd64((volatile signed __int64 *)(v25 + 32), 0xFFFFFFFFFFFFFFFFuLL) == 1 )
            {
              v29 = *(_QWORD *)(v25 + 16);
              DXGDEVICEACCESSLOCKEXCLUSIVE::DXGDEVICEACCESSLOCKEXCLUSIVE(
                (DXGDEVICEACCESSLOCKEXCLUSIVE *)v42,
                (struct DXGDEVICE *)v29);
              DXGADAPTERSTOPRESETLOCKSHARED::DXGADAPTERSTOPRESETLOCKSHARED(
                (DXGADAPTERSTOPRESETLOCKSHARED *)v43,
                *(struct DXGADAPTER **)(*(_QWORD *)(*(_QWORD *)(v25 + 16) + 16LL) + 16LL),
                1);
              COREDEVICEACCESS::COREDEVICEACCESS((__int64)v45, v29, 2, v30, 0);
              COREDEVICEACCESS::AcquireSharedUncheck((COREDEVICEACCESS *)v45, v31);
              if ( *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v29 + 16) + 16LL) + 200LL) != 4 )
              {
                DXGDEVICE::DestroyContext((DXGDEVICE *)v29, (struct DXGCONTEXT ***)v25, v45);
              }
              COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v45);
              DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v43);
              DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v42);
              if ( _InterlockedExchangeAdd64((volatile signed __int64 *)(v29 + 64), 0xFFFFFFFFFFFFFFFFuLL) == 1 )
              {
                ADAPTER_RENDER::DestroyDeviceNoLocks(*(ADAPTER_RENDER **)(v29 + 16), (struct DXGDEVICE *)v29);
              }
            }
          }
        }
      }
    }
    if ( v7 > 1 )
    {
      v35 = v41;
      for ( k = 0; k < v7; ++k )
      {
        v37 = v35[k];
        if ( v37 && _InterlockedExchangeAdd64((volatile signed __int64 *)(v37 + 32), 0xFFFFFFFFFFFFFFFFuLL) == 1 )
        {
          v32 = *(_QWORD *)(v37 + 16);
          DXGDEVICEACCESSLOCKEXCLUSIVE::DXGDEVICEACCESSLOCKEXCLUSIVE(
            (DXGDEVICEACCESSLOCKEXCLUSIVE *)v42,
            (struct DXGDEVICE *)v32);
          DXGADAPTERSTOPRESETLOCKSHARED::DXGADAPTERSTOPRESETLOCKSHARED(
            (DXGADAPTERSTOPRESETLOCKSHARED *)v43,
            *(struct DXGADAPTER **)(*(_QWORD *)(*(_QWORD *)(v37 + 16) + 16LL) + 16LL),
            1);
          COREDEVICEACCESS::COREDEVICEACCESS((__int64)v45, v32, 2, v33, 0);
          COREDEVICEACCESS::AcquireSharedUncheck((COREDEVICEACCESS *)v45, v34);
          if ( *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v32 + 16) + 16LL) + 200LL) != 4 )
          {
            DXGDEVICE::DestroyContext((DXGDEVICE *)v32, (struct DXGCONTEXT ***)v37, v45);
          }
          COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v45);
          DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v43);
          DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v42);
          if ( _InterlockedExchangeAdd64((volatile signed __int64 *)(v32 + 64), 0xFFFFFFFFFFFFFFFFuLL) == 1 )
          {
            ADAPTER_RENDER::DestroyDeviceNoLocks(*(ADAPTER_RENDER **)(v32 + 16), (struct DXGDEVICE *)v32);
          }
        }
      }
      DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v35);
    }
    else if ( v8 && _InterlockedExchangeAdd64((volatile signed __int64 *)(v8 + 32), 0xFFFFFFFFFFFFFFFFuLL) == 1 )
    {
      v19 = *(_QWORD *)(v8 + 16);
      DXGDEVICEACCESSLOCKEXCLUSIVE::DXGDEVICEACCESSLOCKEXCLUSIVE(
        (DXGDEVICEACCESSLOCKEXCLUSIVE *)v42,
        (struct DXGDEVICE *)v19);
      DXGADAPTERSTOPRESETLOCKSHARED::DXGADAPTERSTOPRESETLOCKSHARED(
        (DXGADAPTERSTOPRESETLOCKSHARED *)v43,
        *(struct DXGADAPTER **)(*(_QWORD *)(*(_QWORD *)(v8 + 16) + 16LL) + 16LL),
        1);
      COREDEVICEACCESS::COREDEVICEACCESS((__int64)v45, v19, 2, v20, 0);
      COREDEVICEACCESS::AcquireSharedUncheck((COREDEVICEACCESS *)v45, v21);
      if ( *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v19 + 16) + 16LL) + 200LL) != 4 )
      {
        DXGDEVICE::DestroyContext((DXGDEVICE *)v19, (struct DXGCONTEXT ***)v8, v45);
      }
      COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v45);
      DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v43);
      DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v42);
      if ( _InterlockedExchangeAdd64((volatile signed __int64 *)(v19 + 64), 0xFFFFFFFFFFFFFFFFuLL) == 1 )
      {
        ADAPTER_RENDER::DestroyDeviceNoLocks(*(ADAPTER_RENDER **)(v19 + 16), (struct DXGDEVICE *)v19);
      }
    }
    if ( v6 && _InterlockedExchangeAdd64((volatile signed __int64 *)(v6 + 64), 0xFFFFFFFFFFFFFFFFuLL) == 1 )
    {
      ADAPTER_RENDER::DestroyDeviceNoLocks(*(ADAPTER_RENDER **)(v6 + 16), (struct DXGDEVICE *)v6);
    }
  }
  if ( P != (SESSION_ADAPTER *)v39 && P )
  {
    ExFreePoolWithTag(P, 0);
  }
  v40 = 0;
  if ( v47 )
  {
    KeUnstackDetachProcess(&ApcState);
  }
}
