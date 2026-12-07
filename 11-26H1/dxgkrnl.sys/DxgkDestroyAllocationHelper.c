/*
 * XREFs of ?DxgkDestroyAllocationHelper@@YAJPEAVDXGPROCESS@@IIPEBIIU_D3DDDICB_DESTROYALLOCATION2FLAGS@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@E@Z
 * Callers:
 *     DxgkDestroyAllocation
 *     DxgkDestroyAllocation2
 * Callees:
 *     ??1COREACCESS@@QEAA@XZ
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?AcquireCoreResourceShared@DXGADAPTER@@AEAAXPEBD@Z
 *     ?AcquireShared@DXGPUSHLOCK@@QEAAXXZ
 *     ?DestroyDeviceNoLocks@ADAPTER_RENDER@@QEAAXPEAVDXGDEVICE@@@Z
 *     ?DxgkDestroyAllocationInternal@@YAJPEAVDXGPROCESS@@PEAVDXGDEVICE@@PEAIPEAPEAVDXGALLOCATION@@IAEAPEBIIU_D3DDDICB_DESTROYALLOCATION2FLAGS@@PEBIPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@E@Z
 *     ?EnableD3Requests@DXGADAPTER@@QEAAXXZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?LogEvent@DXGPUSHLOCK@@IEAAXXZ
 *     ?Release@COREACCESS@@QEAAXXZ
 *     ?TryWakeUpFromD3State@DXGADAPTER@@QEAAEXZ
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 *     memset
 *     OutputDuplCleanUpPendingList
 */

__int64 __fastcall DxgkDestroyAllocationHelper(
        struct DXGPROCESS *a1,
        unsigned int a2,
        unsigned int a3,
        unsigned int *a4,
        unsigned int a5,
        struct _D3DDDICB_DESTROYALLOCATION2FLAGS a6,
        struct _DXGK_DISPLAY_SCENARIO_CONTEXT *a7,
        char a8)
{
  unsigned int v9; // r14d
  __int64 v11; // rsi
  unsigned int *v12; // r15
  struct DXGALLOCATION **v13; // r12
  __int64 v14; // rdx
  __int64 v15; // r8
  unsigned int v16; // eax
  __int64 v17; // r8
  unsigned int v18; // edx
  int v19; // edx
  __int64 v20; // rdi
  _KEVENT *v21; // rax
  _LIST_ENTRY *Blink; // rcx
  int v23; // esi
  _KEVENT *v24; // rbx
  volatile signed __int64 *v25; // rcx
  volatile signed __int64 *v26; // rax
  __int64 v27; // rax
  __int64 v28; // rdx
  __int64 v29; // rcx
  __int64 v30; // r8
  unsigned int *i; // r13
  __int64 v32; // rsi
  int v33; // eax
  unsigned int v34; // r14d
  bool v35; // zf
  __int64 v37; // rcx
  __int64 v38; // r8
  DXGADAPTER *v39; // rcx
  __int64 v40; // rcx
  __int64 v41; // r8
  SIZE_T v42; // rax
  SIZE_T v43; // rax
  struct DXGALLOCATION **v44; // rax
  int v45; // [rsp+60h] [rbp-A0h]
  unsigned int v46; // [rsp+64h] [rbp-9Ch]
  unsigned int v47; // [rsp+68h] [rbp-98h]
  unsigned int *v49; // [rsp+70h] [rbp-90h] BYREF
  struct DXGALLOCATION **v50; // [rsp+78h] [rbp-88h]
  unsigned int *v51; // [rsp+80h] [rbp-80h]
  struct _DXGK_DISPLAY_SCENARIO_CONTEXT *v52; // [rsp+88h] [rbp-78h]
  struct DXGPROCESS *v53; // [rsp+90h] [rbp-70h]
  char v54[8]; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v55; // [rsp+B0h] [rbp-50h]
  DXGADAPTER *v56; // [rsp+B8h] [rbp-48h]
  char v57; // [rsp+C0h] [rbp-40h]
  __int64 v58; // [rsp+C8h] [rbp-38h]
  char v59[8]; // [rsp+E8h] [rbp-18h] BYREF
  __int64 v60; // [rsp+F0h] [rbp-10h]
  DXGADAPTER *v61; // [rsp+F8h] [rbp-8h]
  char v62; // [rsp+100h] [rbp+0h]
  __int64 v63; // [rsp+108h] [rbp+8h]
  __int64 v64; // [rsp+128h] [rbp+28h]
  char v65; // [rsp+130h] [rbp+30h]
  _DWORD v66[64]; // [rsp+140h] [rbp+40h] BYREF
  _BYTE v67[512]; // [rsp+240h] [rbp+140h] BYREF

  v9 = a5;
  v11 = a2;
  v53 = a1;
  v47 = a5;
  v52 = a7;
  v49 = a4;
  memset(v66, 0, sizeof(v66));
  memset(v67, 0, sizeof(v67));
  if ( a3 && a5 )
  {
    WdLogSingleEntry2(3LL, v11, -1073741811LL);
    WdLogGlobalForLineNumber = 10708;
    return 3221225485LL;
  }
  v46 = a5;
  v51 = v66;
  v12 = 0LL;
  v13 = 0LL;
  v50 = (struct DXGALLOCATION **)v67;
  if ( a5 >= 0x41 )
  {
    v42 = 4LL * a5;
    if ( !is_mul_ok(a5, 4uLL) )
    {
      v42 = -1LL;
    }
    v12 = (unsigned int *)operator new[](v42, 0x4B677844u, POOL_FLAG_PAGED);
    v43 = 8LL * a5;
    if ( !is_mul_ok(a5, 8uLL) )
    {
      v43 = -1LL;
    }
    v44 = (struct DXGALLOCATION **)operator new[](v43, 0x4B677844u, POOL_FLAG_PAGED);
    v13 = v44;
    if ( !g_DxgkDestroyAllocationFailMemoryAlloc && v12 && v44 )
    {
      v50 = v44;
      v51 = v12;
    }
    else
    {
      WdLogSingleEntry0(4LL);
      WdLogGlobalForLineNumber = 10727;
      v46 = 64;
    }
  }
  if ( a1 != (struct DXGPROCESS *)-248LL && *((struct _KTHREAD **)a1 + 32) == KeGetCurrentThread() )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 1510;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"bAllowAcquireRecursive || pPushLock == NULL || !m_pPushLock->IsExclusiveOwner()",
      1510LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  KeEnterCriticalRegion();
  if ( !ExTryAcquirePushLockSharedEx((PULONG_PTR)a1 + 31, 0) )
  {
    DXGPUSHLOCK::LogEvent((struct DXGPROCESS *)((char *)a1 + 248), v14, v15);
    ExAcquirePushLockSharedEx((PULONG_PTR)a1 + 31, 0);
  }
  _InterlockedIncrement((volatile signed __int32 *)a1 + 66);
  v16 = ((unsigned int)v11 >> 6) & 0xFFFFFF;
  if ( v16 < *((_DWORD *)a1 + 74)
    && (v17 = *((_QWORD *)a1 + 35), v18 = *(_DWORD *)(v17 + 16LL * v16 + 8), (unsigned int)v11 >> 30 == ((v18 >> 5) & 3))
    && (v18 & 0x2000) == 0
    && (v19 = v18 & 0x1F) != 0 )
  {
    if ( v19 == 3 )
    {
      v20 = *(_QWORD *)(v17 + 16LL * v16);
      if ( v20 )
      {
        _InterlockedIncrement64((volatile signed __int64 *)(v20 + 64));
      }
    }
    else
    {
      WdLogSingleEntry0(2LL);
      v20 = 0LL;
      WdLogGlobalForLineNumber = 318;
      DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 318LL, 0LL, 0LL, 0LL, 0LL);
    }
  }
  else
  {
    v20 = 0LL;
  }
  _InterlockedDecrement((volatile signed __int32 *)a1 + 66);
  ExReleasePushLockSharedEx((PULONG_PTR)a1 + 31, 0);
  KeLeaveCriticalRegion();
  if ( !v20 )
  {
    WdLogSingleEntry2(2LL, v11, -1073741811LL);
    WdLogGlobalForLineNumber = 10744;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Invalid hDevice (0x%I64x) specified, returning 0x%I64x",
      v11,
      -1073741811LL,
      0LL,
      0LL,
      0LL);
    if ( v13 )
    {
      DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v13);
    }
    if ( v12 )
    {
      DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v12);
    }
    return 3221225485LL;
  }
  v21 = *(_KEVENT **)(v20 + 16);
  Blink = v21->Header.WaitListHead.Blink;
  if ( SLODWORD(Blink[178].Flink) >= 0x2000 || BYTE4(Blink[196].Blink) )
  {
    v23 = *((_DWORD *)DXGGLOBAL::GetGlobal() + 344);
    v21 = *(_KEVENT **)(v20 + 16);
    v45 = v23;
  }
  else
  {
    v23 = 0;
    v45 = 0;
  }
  v24 = v21 + 5;
  if ( *(_DWORD *)(v20 + 464) != 2 )
  {
    v24 = v21 + 4;
  }
  if ( !KeReadStateEvent(v24) )
  {
    KeWaitForSingleObject(v24, Executive, 0, 0, 0LL);
  }
  if ( v23 )
  {
    KeEnterCriticalRegion();
    if ( ExTryAcquirePushLockSharedEx((PULONG_PTR)(v20 + 144), 0) )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v20 + 160));
    }
    else
    {
      KeLeaveCriticalRegion();
      KeEnterCriticalRegion();
      DXGADAPTER::TryWakeUpFromD3State(*(DXGADAPTER **)(*(_QWORD *)(v20 + 16) + 16LL));
      DXGPUSHLOCK::AcquireShared((PULONG_PTR)(v20 + 144));
      DXGADAPTER::EnableD3Requests(*(DXGADAPTER **)(*(_QWORD *)(v20 + 16) + 16LL));
      KeLeaveCriticalRegion();
    }
  }
  else
  {
    KeEnterCriticalRegion();
    if ( !ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v20 + 136), 0) )
    {
      DXGADAPTER::TryWakeUpFromD3State(*(DXGADAPTER **)(*(_QWORD *)(v20 + 16) + 16LL));
      if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v37, (const EVENT_DESCRIPTOR *)"g", v38, 40);
      }
      ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v20 + 136), 1u);
      DXGADAPTER::EnableD3Requests(*(DXGADAPTER **)(*(_QWORD *)(v20 + 16) + 16LL));
    }
  }
  v25 = *(volatile signed __int64 **)(*(_QWORD *)(v20 + 16) + 16LL);
  v56 = (DXGADAPTER *)v25;
  v57 = 0;
  v58 = 0LL;
  if ( v25 )
  {
    _InterlockedIncrement64(v25 + 3);
    v55 = -1LL;
  }
  v26 = *(volatile signed __int64 **)(v20 + 1896);
  if ( !v26 )
  {
    v26 = *(volatile signed __int64 **)(*(_QWORD *)(v20 + 16) + 16LL);
  }
  v61 = (DXGADAPTER *)v26;
  v62 = 0;
  v63 = 0LL;
  if ( v26 )
  {
    _InterlockedIncrement64(v26 + 3);
    v60 = -1LL;
  }
  v27 = *(_QWORD *)(v20 + 16);
  v28 = *(_QWORD *)(v20 + 1896);
  v64 = v20;
  if ( v28 == *(_QWORD *)(v27 + 16) || !v28 )
  {
    v65 = 0;
  }
  else
  {
    v65 = 1;
    v39 = v61;
    if ( KeGetCurrentThread() != *((struct _KTHREAD **)v61 + 23) )
    {
      if ( !KeReadStateEvent((PRKEVENT)v61 + 2) )
      {
        if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
        {
          McTemplateK0q_EtwWriteTransfer(v40, (const EVENT_DESCRIPTOR *)"g", v41, 72);
        }
        KeWaitForSingleObject((char *)v61 + 48, Executive, 0, 0, 0LL);
      }
      DXGADAPTER::AcquireCoreResourceShared(v61, 0LL);
      v39 = v61;
    }
    v63 = 0LL;
    v62 = 1;
    if ( *((_DWORD *)v39 + 50) != 1 )
    {
LABEL_85:
      COREACCESS::Release((COREACCESS *)v59);
      goto LABEL_38;
    }
  }
  if ( KeGetCurrentThread() != *((struct _KTHREAD **)v56 + 23) )
  {
    if ( !KeReadStateEvent((PRKEVENT)v56 + 2) )
    {
      if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v29, (const EVENT_DESCRIPTOR *)"g", v30, 72);
      }
      KeWaitForSingleObject((char *)v56 + 48, Executive, 0, 0, 0LL);
    }
    DXGADAPTER::AcquireCoreResourceShared(v56, 0LL);
  }
  v58 = 0LL;
  v57 = 1;
  if ( *(_DWORD *)(v64 + 608) == 1 )
  {
    OutputDuplCleanUpPendingList((struct DXGDEVICE *)v20);
    goto LABEL_38;
  }
  COREACCESS::Release((COREACCESS *)v54);
  if ( v65 )
  {
    goto LABEL_85;
  }
LABEL_38:
  COREACCESS::~COREACCESS((COREACCESS *)v59);
  COREACCESS::~COREACCESS((COREACCESS *)v54);
  for ( i = v49; ; i += v32 )
  {
    v32 = v46;
    if ( v9 < v46 )
    {
      v32 = v9;
    }
    v33 = DxgkDestroyAllocationInternal(
            v53,
            (struct DXGDEVICE *)v20,
            v51,
            v50,
            a3,
            (const unsigned int **)&v49,
            v32,
            a6,
            i,
            v52,
            a8);
    v34 = v33;
    if ( v33 < 0 )
    {
      break;
    }
    v35 = v47 == (_DWORD)v32;
    v9 = v47 - v32;
    v47 -= v32;
    if ( v35 )
    {
      if ( v45 )
      {
        _InterlockedDecrement((volatile signed __int32 *)(v20 + 160));
        ExReleasePushLockSharedEx((PULONG_PTR)(v20 + 144), 0);
      }
      else
      {
        ExReleaseResourceLite(*(PERESOURCE *)(v20 + 136));
      }
      KeLeaveCriticalRegion();
      if ( _InterlockedExchangeAdd64((volatile signed __int64 *)(v20 + 64), 0xFFFFFFFFFFFFFFFFuLL) == 1 )
      {
        ADAPTER_RENDER::DestroyDeviceNoLocks(*(ADAPTER_RENDER **)(v20 + 16), (struct DXGDEVICE *)v20);
      }
      if ( v13 )
      {
        DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v13);
      }
      if ( v12 )
      {
        DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v12);
      }
      return 0LL;
    }
  }
  WdLogSingleEntry1(3LL, v33);
  WdLogGlobalForLineNumber = 10788;
  if ( v45 )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v20 + 160));
    ExReleasePushLockSharedEx((PULONG_PTR)(v20 + 144), 0);
  }
  else
  {
    ExReleaseResourceLite(*(PERESOURCE *)(v20 + 136));
  }
  KeLeaveCriticalRegion();
  if ( _InterlockedExchangeAdd64((volatile signed __int64 *)(v20 + 64), 0xFFFFFFFFFFFFFFFFuLL) == 1 )
  {
    ADAPTER_RENDER::DestroyDeviceNoLocks(*(ADAPTER_RENDER **)(v20 + 16), (struct DXGDEVICE *)v20);
  }
  if ( v13 )
  {
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v13);
  }
  if ( v12 )
  {
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v12);
  }
  return v34;
}
