/*
 * XREFs of ?CreateSyncObject@DXGGLOBAL@@QEAAJPEAVADAPTER_RENDER@@PEAVDXGDEVICE@@IPEAU_D3DDDI_SYNCHRONIZATIONOBJECTINFO2@@U_VIDSCH_SYNC_OBJECT_CLIENTHINT@@_NPEAVDXGPAGINGQUEUE@@PEAPEAVDXGSYNCOBJECT@@PEAPEAVDXGDEVICESYNCOBJECT@@PEAIPEAPEAVDXGADAPTERSYNCOBJECT@@PEAU_D3DDDI_NATIVEFENCEINFO@@PEAE@Z
 * Callers:
 *     ?CreateSynchronizationObjectInternal@@YAJPEAVDXGDEVICE@@_NPEAVADAPTER_RENDER@@PEAU_D3DKMT_CREATESYNCHRONIZATIONOBJECT2@@U_VIDSCH_SYNC_OBJECT_CLIENTHINT@@IPEAPEAVDXGSYNCOBJECT@@PEAPEAVDXGDEVICESYNCOBJECT@@PEAPEAVDXGADAPTERSYNCOBJECT@@@Z
 *     ?EnsureKmSubmissionProgressSyncObject@DXGHWQUEUE@@QEAAJXZ
 *     ?Initialize@DXGHWQUEUE@@IEAAJPEAU_D3DKMT_CREATEHWQUEUE@@PEAX@Z
 *     ?Initialize@DXGPAGINGQUEUE@@IEAAJIW4D3DDDI_PAGINGQUEUE_PRIORITY@@@Z
 *     ?InitializeForUserModeSubmission@DXGHWQUEUE@@IEAAJPEAU_D3DKMT_CREATEHWQUEUEFORUSERMODESUBMISSION@@@Z
 *     ?SynchronizeImplicitQueueWithRenderQueues@DXGCONTEXT@@QEAAJPEAPEAV1@K_NPEAUVIDSCH_SUBMIT_DATA_BASE@@PEAUDXGK_PRESENT_PARAMS@@1@Z
 *     NtDxgkCreateNativeFenceInternal
 * Callees:
 *     ??0DXGADAPTERSYNCOBJECT@@QEAA@PEAVADAPTER_RENDER@@@Z
 *     ??0DXGSYNCOBJECT@@IEAA@PEAVDXGGLOBAL@@PEAU_D3DDDI_SYNCHRONIZATIONOBJECTINFO2@@U_VIDSCH_SYNC_OBJECT_CLIENTHINT@@PEAU_D3DDDI_NATIVEFENCEINFO@@@Z
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?Acquire@DXGFASTMUTEX@@QEAAXXZ
 *     ?AddReference@DXGSYNCOBJECT@@QEAAJXZ
 *     ?Destroy@DXGSYNCOBJECT@@QEAAXXZ
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?Initialize@DXGSYNCOBJECT@@QEAAJPEAVDXGPAGINGQUEUE@@PEAVDXGDEVICE@@PEAEI@Z
 *     ?Open@DXGSYNCOBJECT@@QEAAJPEAVADAPTER_RENDER@@PEAVDXGDEVICE@@PEAPEAVDXGDEVICESYNCOBJECT@@PEAIPEAPEAXPEA_KIPEAPEAVDXGADAPTERSYNCOBJECT@@_NU_D3DDDI_SYNCHRONIZATIONOBJECT_FLAGS@@PEAVDXGPAGINGQUEUE@@PEAE77I@Z
 *     ?Release@DXGFASTMUTEX@@QEAAXXZ
 *     ?SetVmSyncObject@DXGSYNCOBJECT@@QEAAXPEAVDXGPROCESS@@@Z
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DXGGLOBAL::CreateSyncObject(
        __int64 a1,
        struct ADAPTER_RENDER *a2,
        struct VIDMM_DEVICE **a3,
        unsigned int a4,
        __int64 a5,
        int a6,
        char a7,
        struct DXGPAGINGQUEUE *a8,
        _QWORD *a9,
        struct DXGDEVICESYNCOBJECT **a10,
        unsigned int *a11,
        struct DXGADAPTERSYNCOBJECT **a12,
        __int64 a13,
        unsigned __int8 *a14)
{
  int v16; // eax
  _QWORD *v17; // rax
  _QWORD *v18; // rbx
  __int64 v19; // rdx
  __int64 v20; // rcx
  struct DXGPROCESS *Current; // rax
  unsigned int v22; // r13d
  int v23; // eax
  __int64 v24; // rdx
  __int64 v25; // r8
  int v26; // esi
  int v27; // eax
  int v28; // eax
  _QWORD *v29; // rax
  __int64 v30; // rcx
  unsigned int v32; // ebx
  const wchar_t *v33; // r9
  _QWORD *v34; // rax
  struct DXGDEVICESYNCOBJECT *v35; // rcx
  struct _D3DDDI_SYNCHRONIZATIONOBJECT_FLAGS v36; // [rsp+50h] [rbp-78h]

  if ( !a9 && !a10 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 3171;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"ppSyncObject != NULL || ppDeviceSyncObject != NULL",
      3171LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  if ( !a5 )
  {
    if ( a13 )
    {
      goto LABEL_4;
    }
    v32 = -1073741811;
    WdLogSingleEntry1(2LL, -1073741811LL);
    v33 = L"Cannot create syncobject without specifying either SyncObjectInfo and NativeFenceInfo, returning 0x%I64x";
    WdLogGlobalForLineNumber = 3183;
LABEL_37:
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v33, -1073741811LL, 0LL, 0LL, 0LL, 0LL);
    return v32;
  }
  if ( a13 )
  {
    v32 = -1073741811;
    WdLogSingleEntry1(2LL, -1073741811LL);
    v33 = L"Cannot create syncobject using both SyncObjectInfo and NativeFenceInfo, returning 0x%I64x";
    WdLogGlobalForLineNumber = 3176;
    goto LABEL_37;
  }
LABEL_4:
  if ( a9 )
  {
    *a9 = 0LL;
  }
  if ( a10 )
  {
    *a10 = 0LL;
  }
  if ( a11 )
  {
    *a11 = 0;
  }
  if ( a5 )
  {
    v16 = *(_DWORD *)(a5 + 4);
  }
  else
  {
    v16 = *(_DWORD *)(a13 + 16);
  }
  if ( (v16 & 4) != 0 )
  {
    v34 = operator new(0x1D0uLL, 0x4B677844u, POOL_FLAG_NON_PAGED);
    v18 = v34;
    if ( v34 )
    {
      DXGSYNCOBJECT::DXGSYNCOBJECT((__int64)v34, a1, (_OWORD *)a5, a6, a13);
      v18[57] = 0LL;
      v18[56] = v18 + 55;
      v18[55] = v18 + 55;
LABEL_15:
      v19 = *((unsigned int *)v18 + 107);
      v20 = (unsigned int)v19 ^ ((unsigned __int8)v19 ^ (unsigned __int8)(2 * *(_BYTE *)(*((_QWORD *)a2 + 2) + 209LL))) & 2;
      *((_DWORD *)v18 + 107) = v20;
      Current = DXGPROCESS::GetCurrent(v20, v19);
      DXGSYNCOBJECT::SetVmSyncObject((DXGSYNCOBJECT *)v18, (unsigned __int64)Current);
      if ( a13 )
      {
        v22 = *(_DWORD *)(a13 + 80);
      }
      else
      {
        v22 = 0;
      }
      v23 = DXGSYNCOBJECT::Initialize((DXGSYNCOBJECT *)v18, a8, a3, a14, v22);
      v25 = 0LL;
      v26 = v23;
      if ( v23 >= 0 )
      {
        if ( !a11 && (unsigned int)(*((_DWORD *)v18 + 105) - 5) > 2 )
        {
          DXGSYNCOBJECT::AddReference((DXGSYNCOBJECT *)v18);
          goto LABEL_23;
        }
        v27 = *((_DWORD *)v18 + 105);
        if ( v27 == 7 )
        {
          v26 = DXGSYNCOBJECT::Open(
                  (DXGSYNCOBJECT *)v18,
                  a2,
                  (struct DXGDEVICE *)a3,
                  a10,
                  a11,
                  0LL,
                  0LL,
                  a4,
                  a12,
                  a7,
                  *(struct _D3DDDI_SYNCHRONIZATIONOBJECT_FLAGS *)(a13 + 16),
                  a8,
                  a14,
                  0,
                  0,
                  v22);
          if ( v26 >= 0 )
          {
            v35 = *a10;
            *(_QWORD *)(a13 + 24) = *((_QWORD *)*a10 + 7);
            *(_QWORD *)(a13 + 32) = *((_QWORD *)v35 + 6);
            *(_QWORD *)(a13 + 40) = *((_QWORD *)v35 + 13);
            goto LABEL_23;
          }
        }
        else
        {
          v36.0 = *(struct _D3DDDI_SYNCHRONIZATIONOBJECT_FLAGS::$3C5DE337AE066ABB2671F6BD60EC95FB::$363714554E8B1FDEDD2ECFF06774C94E *)(a5 + 4);
          if ( v27 == 6 )
          {
            v28 = DXGSYNCOBJECT::Open(
                    (DXGSYNCOBJECT *)v18,
                    a2,
                    (struct DXGDEVICE *)a3,
                    a10,
                    a11,
                    (void **)(a5 + 24),
                    (unsigned __int64 *)(a5 + 32),
                    a4,
                    a12,
                    a7,
                    v36,
                    0LL,
                    0LL,
                    0,
                    0,
                    0);
          }
          else
          {
            v28 = DXGSYNCOBJECT::Open(
                    (DXGSYNCOBJECT *)v18,
                    a2,
                    (struct DXGDEVICE *)a3,
                    a10,
                    a11,
                    (void **)(a5 + 16),
                    (unsigned __int64 *)(a5 + 24),
                    a4,
                    a12,
                    a7,
                    v36,
                    0LL,
                    0LL,
                    0,
                    0,
                    0);
          }
          v26 = v28;
          if ( v28 >= 0 )
          {
LABEL_23:
            DXGFASTMUTEX::Acquire((DXGFASTMUTEX *)(a1 + 544));
            v29 = (_QWORD *)(a1 + 592);
            v30 = *(_QWORD *)(a1 + 592);
            if ( *(_QWORD *)(v30 + 8) != a1 + 592 )
            {
              __fastfail(3u);
            }
            *v18 = v30;
            v18[1] = v29;
            *(_QWORD *)(v30 + 8) = v18;
            *v29 = v18;
            DXGFASTMUTEX::Release((DXGFASTMUTEX *)(a1 + 544));
            if ( a9 )
            {
              *a9 = v18;
            }
            return (unsigned int)v26;
          }
        }
      }
      DXGSYNCOBJECT::Destroy((DXGSYNCOBJECT *)v18, v24, v25);
      return (unsigned int)v26;
    }
  }
  else
  {
    v17 = operator new(0x250uLL, 0x4B677844u, POOL_FLAG_NON_PAGED);
    v18 = v17;
    if ( v17 )
    {
      DXGSYNCOBJECT::DXGSYNCOBJECT((__int64)v17, a1, (_OWORD *)a5, a6, a13);
      DXGADAPTERSYNCOBJECT::DXGADAPTERSYNCOBJECT((DXGADAPTERSYNCOBJECT *)(v18 + 55), a2);
      goto LABEL_15;
    }
  }
  v32 = -1073741801;
  WdLogSingleEntry1(6LL, -1073741801LL);
  WdLogGlobalForLineNumber = 3221;
  DxgkLogInternalTriageEvent(
    0LL,
    262145LL,
    0xFFFFFFFFLL,
    L"Out of memory allocating DXGSYNCOBJECT class, returning 0x%I64x",
    -1073741801LL,
    0LL,
    0LL,
    0LL,
    0LL);
  return v32;
}
