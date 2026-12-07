/*
 * XREFs of ?DestroyCoreAllocations@DXGDEVICE@@QEAAXPEAVDXGRESOURCE@@PEAVDXGALLOCATION@@@Z
 * Callers:
 *     ?Stop@DXGDEVICE@@QEAAXE@Z
 * Callees:
 *     ??0DXGAUTOMUTEX@@QEAA@QEAVDXGFASTMUTEX@@E@Z
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?DdiCloseAllocation@ADAPTER_RENDER@@QEAAJPEAXPEBU_DXGKARG_CLOSEALLOCATION@@@Z
 *     ?DdiDestroyAllocation@ADAPTER_RENDER@@QEAAJPEBU_DXGKARG_DESTROYALLOCATION@@E@Z
 *     ?DestroyAdapterAllocation@DXGDEVICE@@QEAAXPEAVDXGADAPTERALLOCATION@@@Z
 *     ?Initialize@DXGAUTOMUTEX@@QEAAXQEAVDXGFASTMUTEX@@E@Z
 *     ?IsDirectFlipAllocationRequestedPinned@DXGDEVICE@@QEAAEPEBVDXGALLOCATION@@@Z
 *     ?ReleaseReference@DXGSHAREDRESOURCE@@QEAAJPEAPEAXI@Z
 *     ?TestAndSetDisplayedPrimary@DXGDEVICE@@QEAAXIPEBVDXGALLOCATION@@PEAV2@@Z
 *     ?TraceCloseParavirtualizedAllocation@DXGDEVICE@@QEAAXPEAVDXGALLOCATION@@@Z
 *     ?UnlockParavirtualizedAllocationOnGuest@@YAXPEAVDXGALLOCATION@@E@Z
 *     ?UnpinAllDirectFlipAllocations@DXGDEVICE@@QEAAJIHPEAVCOREDEVICEACCESS@@@Z
 *     ?UnpinDirectFlipAllocation@DXGDEVICE@@QEAAJIIPEAPEAVDXGALLOCATION@@PEAVCOREDEVICEACCESS@@@Z
 *     ?VidMmCloseAllocation@VIDMM_EXPORT@@QEAAXPEAVVIDMM_GLOBAL@@PEAUVIDMM_MULTI_ALLOC@@PEAPEAUVIDMM_LOCAL_ALLOC@@U_D3DDDICB_DESTROYALLOCATION2FLAGS@@@Z
 *     ?VidMmIsAllocationPinned@VIDMM_EXPORT@@QEAA_NPEAVVIDMM_GLOBAL@@PEAUVIDMM_MULTI_ALLOC@@@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 *     memset
 */

void __fastcall DXGDEVICE::DestroyCoreAllocations(
        struct _KTHREAD **this,
        struct DXGRESOURCE *a2,
        struct DXGADAPTERALLOCATION **a3)
{
  struct DXGALLOCATION *v6; // r9
  void **v7; // r12
  const struct DXGALLOCATION *v8; // rsi
  struct DXGALLOCATION *v9; // rbx
  __int64 v10; // rdx
  unsigned int v11; // edx
  __int64 v12; // r15
  struct VIDMM_MULTI_ALLOC *v13; // r8
  void *v14; // rcx
  struct _KTHREAD *v15; // rdx
  ADAPTER_RENDER *v16; // rcx
  void *v17; // rsi
  int v18; // ebx
  struct DXGADAPTERALLOCATION *v19; // rdx
  struct DXGALLOCATION *v20; // r15
  void *v21; // rcx
  unsigned int v22; // r15d
  __int64 v23; // r8
  struct COREDEVICEACCESS *v24; // r9
  unsigned int v25; // edx
  __int64 v26; // rax
  __int64 v28; // rax
  unsigned int v29; // r8d
  struct DXGALLOCATION *v30; // [rsp+50h] [rbp-B0h] BYREF
  struct _DXGKARG_CLOSEALLOCATION v31; // [rsp+58h] [rbp-A8h] BYREF
  struct _DXGKARG_DESTROYALLOCATION v32; // [rsp+68h] [rbp-98h] BYREF
  _QWORD v33[2]; // [rsp+88h] [rbp-78h] BYREF
  __int64 v34; // [rsp+98h] [rbp-68h] BYREF
  char v35; // [rsp+A0h] [rbp-60h]
  void *v36[16]; // [rsp+B0h] [rbp-50h] BYREF

  v34 = 0LL;
  v35 = 0;
  v31 = 0LL;
  if ( a2 )
  {
    DXGAUTOMUTEX::Initialize((DXGAUTOMUTEX *)&v34, (struct DXGRESOURCE *)((char *)a2 + 80), 1);
    DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)&v34);
  }
  memset(v36, 0, sizeof(v36));
  if ( !a2 || (v7 = (void **)*((_QWORD *)a2 + 8)) == 0LL )
  {
    v7 = v36;
  }
  v30 = (struct DXGALLOCATION *)a3;
  v8 = (const struct DXGALLOCATION *)a3;
  if ( a3 )
  {
    v9 = (struct DXGALLOCATION *)a3;
    do
    {
      v10 = *((_QWORD *)v9 + 6);
      v33[0] = *((_QWORD *)v9 + 8);
      if ( v10 )
      {
        v11 = *(_DWORD *)(v10 + 4);
        if ( (v11 & 0x200B) != 0 )
        {
          DXGDEVICE::TestAndSetDisplayedPrimary(this, (v11 >> 6) & 0xF, v8, v6);
        }
      }
      v12 = *((_QWORD *)v9 + 6);
      if ( v12 )
      {
        v22 = *(_DWORD *)(v12 + 4);
        if ( (v22 & 0x2000) != 0
          && *((_QWORD *)v9 + 3)
          && DXGDEVICE::IsDirectFlipAllocationRequestedPinned((DXGDEVICE *)this, v8)
          && (unsigned __int8)VIDMM_EXPORT::VidMmIsAllocationPinned(
                                *((VIDMM_EXPORT **)this[2] + 95),
                                *((struct VIDMM_GLOBAL **)this[2] + 96),
                                *((struct VIDMM_MULTI_ALLOC **)v9 + 3)) )
        {
          v25 = (v22 >> 6) & 0xF;
          if ( *(int *)(*((_QWORD *)this[2] + 2) + 3116LL) >= 2200 )
          {
            DXGDEVICE::UnpinDirectFlipAllocation((DXGDEVICE *)this, v25, v23, &v30, 0LL);
          }
          else
          {
            DXGDEVICE::UnpinAllDirectFlipAllocations((DXGDEVICE *)this, v25, v23, v24);
          }
        }
      }
      if ( (*((_DWORD *)v9 + 18) & 0x80000) != 0 )
      {
        UnlockParavirtualizedAllocationOnGuest(v8, 0LL);
      }
      v13 = (struct VIDMM_MULTI_ALLOC *)*((_QWORD *)v9 + 3);
      if ( v13 )
      {
        VIDMM_EXPORT::VidMmCloseAllocation(
          *((VIDMM_EXPORT **)this[2] + 95),
          *((struct VIDMM_GLOBAL **)this[2] + 96),
          v13,
          (struct VIDMM_LOCAL_ALLOC **)v9 + 10,
          0);
        *((_DWORD *)v9 + 18) |= 1u;
        *((_QWORD *)v9 + 3) = 0LL;
      }
      else
      {
        DXGDEVICE::TraceCloseParavirtualizedAllocation(this, v8);
      }
      v14 = (void *)*((_QWORD *)v9 + 4);
      if ( v14 )
      {
        v7[v31.NumAllocations++] = v14;
        *((_QWORD *)v9 + 4) = 0LL;
      }
      v30 = (struct DXGALLOCATION *)v33[0];
      v8 = (const struct DXGALLOCATION *)v33[0];
      v9 = (struct DXGALLOCATION *)v33[0];
    }
    while ( v33[0] );
  }
  if ( v31.NumAllocations )
  {
    v15 = this[77];
    v16 = this[2];
    v31.pOpenHandleList = v7;
    ADAPTER_RENDER::DdiCloseAllocation(v16, v15, &v31);
  }
  v17 = 0LL;
  v18 = 1;
  if ( a2 )
  {
    if ( (*((_DWORD *)a2 + 1) & 1) != 0 )
    {
      v26 = *(_QWORD *)(*((_QWORD *)a2 + 7) + 152LL);
      if ( v26 )
      {
        if ( *(struct _KTHREAD ***)(v26 + 80) == this && (*(_DWORD *)(v26 + 72))-- == 1 )
        {
          DXGAUTOMUTEX::DXGAUTOMUTEX(
            (DXGAUTOMUTEX *)v33,
            (struct DXGFASTMUTEX *const)(*(_QWORD *)(*((_QWORD *)a2 + 7) + 152LL) + 8LL),
            0);
          DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v33);
          *(_QWORD *)(*(_QWORD *)(*((_QWORD *)a2 + 7) + 152LL) + 80LL) = 0LL;
          DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v33);
        }
      }
      v28 = *((_QWORD *)a2 + 3);
      v29 = 0;
      while ( v28 )
      {
        v28 = *(_QWORD *)(v28 + 64);
        ++v29;
      }
      DXGSHAREDRESOURCE::ReleaseReference(*((DXGSHAREDRESOURCE **)a2 + 7), v7, v29);
      *((_QWORD *)a2 + 7) = 0LL;
      v18 = 0;
    }
    else
    {
      v17 = (void *)*((_QWORD *)a2 + 7);
    }
  }
  memset(&v32, 0, sizeof(v32));
  if ( a3 )
  {
    do
    {
      v19 = a3[6];
      v20 = a3[8];
      if ( v19 )
      {
        if ( !v18 )
        {
          goto LABEL_56;
        }
        DXGDEVICE::DestroyAdapterAllocation(this, v19);
        v21 = (void *)*((_QWORD *)a3[6] + 2);
        if ( v21 )
        {
          v7[v32.NumAllocations++] = v21;
          *((_QWORD *)a3[6] + 2) = 0LL;
        }
      }
      else if ( !v18 )
      {
LABEL_56:
        if ( !a2 )
        {
          WdLogSingleEntry0(1LL);
          WdLogGlobalForLineNumber = 745;
          DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"pResource", 745LL, 0LL, 0LL, 0LL, 0LL);
        }
        if ( (*((_DWORD *)a2 + 1) & 1) == 0 )
        {
          WdLogSingleEntry0(1LL);
          WdLogGlobalForLineNumber = 746;
          DxgkLogInternalTriageEvent(
            0LL,
            262146LL,
            0xFFFFFFFFLL,
            L"pResource->m_SharedResource",
            746LL,
            0LL,
            0LL,
            0LL,
            0LL);
        }
      }
      a3 = (struct DXGADAPTERALLOCATION **)v20;
    }
    while ( v20 );
  }
  if ( v18 )
  {
    v32.hResource = v17;
    v32.Flags.Value = a2 != 0LL;
    if ( v32.NumAllocations )
    {
      v32.pAllocationList = v7;
    }
    else
    {
      v32.pAllocationList = 0LL;
      if ( !v17 )
      {
        goto LABEL_23;
      }
    }
    ADAPTER_RENDER::DdiDestroyAllocation(this[2], &v32, 0LL);
  }
LABEL_23:
  DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)&v34);
}
