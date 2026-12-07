/*
 * XREFs of ?UnpinResource@DXGDEVICE@@QEAAJI_NPEAVCOREDEVICEACCESS@@@Z
 * Callers:
 *     NtDxgkUnpinResources
 * Callees:
 *     ??0DXGAUTOMUTEX@@QEAA@QEAVDXGFASTMUTEX@@E@Z
 *     ??0DXGRESOURCEREFERENCE@@QEAA@PEAVDXGRESOURCE@@@Z
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ??1DXGRESOURCEREFERENCE@@QEAA@XZ
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?AcquireShared@DXGPUSHLOCK@@QEAAXXZ
 *     ?IsDirectFlipAllocationRequestedPinned@DXGDEVICE@@QEAAEPEBVDXGALLOCATION@@@Z
 *     ?MoveAssign@DXGRESOURCEREFERENCE@@QEAAAEAV1@$$QEAV1@@Z
 *     ?RemoveDirectFlipAllocationFromRequestedPinnedList@DXGDEVICE@@AEAAXIPEAVDXGALLOCATION@@@Z
 *     ?UnpinDirectFlipAllocation@DXGDEVICE@@QEAAJIIPEAPEAVDXGALLOCATION@@PEAVCOREDEVICEACCESS@@@Z
 *     ?VidMmUnpinAllocation@VIDMM_EXPORT@@QEAAXPEAVVIDMM_GLOBAL@@PEAUVIDMM_MULTI_ALLOC@@@Z
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DXGDEVICE::UnpinResource(DXGDEVICE *this, unsigned int a2, char a3, struct COREDEVICEACCESS *a4)
{
  __int64 v4; // rbx
  __int64 v6; // r15
  unsigned int v9; // eax
  __int64 v10; // r9
  unsigned int v11; // edx
  int v12; // edx
  _EX_RUNDOWN_REF *v13; // rdx
  _EX_RUNDOWN_REF *v14; // rbx
  unsigned int v15; // edi
  __int64 i; // rbx
  unsigned int v17; // r14d
  __int64 v18; // rcx
  struct _KTHREAD **v19; // rcx
  unsigned int v20; // r14d
  __int64 v21; // r8
  int v22; // eax
  unsigned int v23; // r14d
  struct DXGALLOCATION *v25; // [rsp+50h] [rbp-28h] BYREF
  _BYTE v26[32]; // [rsp+58h] [rbp-20h] BYREF
  _EX_RUNDOWN_REF *v27; // [rsp+C0h] [rbp+48h] BYREF

  v4 = *((_QWORD *)this + 5);
  v6 = a2;
  v27 = 0LL;
  DXGPUSHLOCK::AcquireShared((PULONG_PTR)(v4 + 248));
  v9 = ((unsigned int)v6 >> 6) & 0xFFFFFF;
  if ( v9 >= *(_DWORD *)(v4 + 296) )
  {
    goto LABEL_7;
  }
  v10 = *(_QWORD *)(v4 + 280);
  v11 = *(_DWORD *)(v10 + 16LL * v9 + 8);
  if ( (unsigned int)v6 >> 30 != ((v11 >> 5) & 3) )
  {
    goto LABEL_7;
  }
  if ( (v11 & 0x2000) != 0 )
  {
    goto LABEL_7;
  }
  v12 = v11 & 0x1F;
  if ( !v12 )
  {
    goto LABEL_7;
  }
  if ( v12 != 4 )
  {
    WdLogSingleEntry0(2LL);
    WdLogGlobalForLineNumber = 318;
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 318LL, 0LL, 0LL, 0LL, 0LL);
LABEL_7:
    v13 = 0LL;
    goto LABEL_8;
  }
  v13 = *(_EX_RUNDOWN_REF **)(v10 + 16LL * v9);
LABEL_8:
  DXGRESOURCEREFERENCE::DXGRESOURCEREFERENCE((DXGRESOURCEREFERENCE *)&v25, v13);
  _InterlockedDecrement((volatile signed __int32 *)(v4 + 264));
  ExReleasePushLockSharedEx((PULONG_PTR)(v4 + 248), 0);
  KeLeaveCriticalRegion();
  DXGRESOURCEREFERENCE::MoveAssign(&v27, (_EX_RUNDOWN_REF **)&v25);
  DXGRESOURCEREFERENCE::~DXGRESOURCEREFERENCE((_EX_RUNDOWN_REF **)&v25);
  v14 = v27;
  if ( !v27 )
  {
    v15 = -1073741811;
    WdLogSingleEntry2(3LL, v6, -1073741811LL);
    WdLogGlobalForLineNumber = 7240;
LABEL_29:
    DXGRESOURCEREFERENCE::~DXGRESOURCEREFERENCE(&v27);
    return v15;
  }
  if ( *(_QWORD *)(*(_QWORD *)(v27[1].Count + 16) + 16LL) != *(_QWORD *)(*((_QWORD *)this + 2) + 16LL) )
  {
    v15 = -1073741811;
    WdLogSingleEntry3(2LL, (__int64)this, (__int64)v27, -1073741811LL);
    WdLogGlobalForLineNumber = 7248;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Device 0x%p does not match resource 0x%p owner, returning 0x%I64x",
      (__int64)this,
      (__int64)v14,
      -1073741811LL,
      0LL,
      0LL);
    goto LABEL_29;
  }
  DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v26, (struct DXGFASTMUTEX *const)&v27[10], 0);
  DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v26);
  for ( i = v14[3].Count; ; i = *(_QWORD *)(i + 64) )
  {
    v25 = (struct DXGALLOCATION *)i;
    if ( !i )
    {
      break;
    }
    v17 = *(_DWORD *)(*(_QWORD *)(i + 48) + 4LL);
    if ( (v17 & 0x2000) != 0 )
    {
      if ( a3 && !*((_DWORD *)this + 477) )
      {
        v15 = -1073741790;
        WdLogSingleEntry1(3LL, -1073741790LL);
        WdLogGlobalForLineNumber = 7290;
        goto LABEL_26;
      }
      if ( DXGDEVICE::IsDirectFlipAllocationRequestedPinned(this, (const struct DXGALLOCATION *)i) )
      {
        v20 = (v17 >> 6) & 0xF;
        DXGDEVICE::RemoveDirectFlipAllocationFromRequestedPinnedList(v19, v20, (struct DXGALLOCATION *)i);
        v22 = DXGDEVICE::UnpinDirectFlipAllocation(this, v20, v21, &v25, a4);
        v23 = v22;
        if ( v22 < 0 )
        {
          WdLogSingleEntry2(3LL, i, v22);
          WdLogGlobalForLineNumber = 7306;
          v15 = v23;
          goto LABEL_26;
        }
      }
    }
    else
    {
      v18 = *((_QWORD *)this + 2);
      if ( (*(_DWORD *)(*(_QWORD *)(v18 + 16) + 444LL) & 0x200) == 0 )
      {
        v15 = -1073741811;
        WdLogSingleEntry2(3LL, v6, -1073741811LL);
        WdLogGlobalForLineNumber = 7268;
LABEL_26:
        DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v26);
        goto LABEL_29;
      }
      if ( (*(_DWORD *)(i + 72) & 0x800) != 0 )
      {
        VIDMM_EXPORT::VidMmUnpinAllocation(
          *(VIDMM_EXPORT **)(v18 + 760),
          *(struct VIDMM_GLOBAL **)(v18 + 768),
          *(struct VIDMM_MULTI_ALLOC **)(i + 24));
        *(_DWORD *)(i + 72) &= ~0x800u;
      }
    }
  }
  DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v26);
  DXGRESOURCEREFERENCE::~DXGRESOURCEREFERENCE(&v27);
  return 0LL;
}
