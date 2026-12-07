/*
 * XREFs of ?OpenResourceObject@DXGDEVICE@@QEAAJPEAU_D3DKMT_CREATEALLOCATION@@PEAU_D3DDDI_ALLOCATIONINFO2@@EPEAU_EPROCESS@@PEAU_DXGSHAREDALLOCOBJECT@@PEAVDXGRESOURCEREFERENCE@@PEAEPEBU_D3DKM_CREATESTANDARDALLOCATION@@PEAVDXGAUTOMUTEX@@PEAVDXGAUTOPUSHLOCK@@@Z
 * Callers:
 *     ?CreateAllocation@DXGDEVICE@@QEAAJPEAU_D3DKMT_CREATEALLOCATION@@EEPEAU_DXGSHAREDALLOCOBJECT@@PEBU_D3DKM_CREATESTANDARDALLOCATION@@PEAVCOREDEVICEACCESS@@IPEAU_EPROCESS@@PEAIPEA_K6PEAU_D3DKMT_CREATESTANDARDALLOCATION@@PEAXIPEAPEAVDXGALLOCATION@@@Z
 * Callees:
 *     ??0DXGADAPTERALLOCATION_VGPU@@QEAA@XZ
 *     ??0DXGAUTOMUTEX@@QEAA@QEAVDXGFASTMUTEX@@E@Z
 *     ??0DXGGLOBALSHAREMUTEX@@QEAA@XZ
 *     ??0DXGRESOURCE@@QEAA@PEAVDXGDEVICE@@@Z
 *     ??0DXGRESOURCEREFERENCE@@QEAA@PEAVDXGRESOURCE@@@Z
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ??1DXGRESOURCEREFERENCE@@QEAA@XZ
 *     ??2?$DXGQUOTAALLOCATOR@$0BAA@$0ELGHHIEE@@@SAPEAX_K@Z
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 *     ??_GDXGRESOURCE@@QEAAPEAXI@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?AcquireExclusive@DXGAUTOPUSHLOCK@@QEAAXXZ
 *     ?AcquireShared@DXGPUSHLOCK@@QEAAXXZ
 *     ?CreateResourceHandleSafe@DXGPROCESS@@QEAAXPEAVDXGRESOURCE@@@Z
 *     ?CreateSharedResource@DXGSHAREDRESOURCE@@SAPEAV1@PEAVADAPTER_RENDER@@PEAVDXGADAPTER@@E@Z
 *     ?DxgkReferenceDxgResource@@YAXPEAVDXGRESOURCE@@@Z
 *     ?FreeResourceHandleAndWaitForZeroReferences@ADAPTER_RENDER@@QEAAXPEAVDXGRESOURCE@@PEAVCOREDEVICEACCESS@@@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetObjectA@DXGGLOBAL@@QEAAPEAXIW4_HMGRENTRY_TYPE@@_N@Z
 *     ?Initialize@DXGAUTOMUTEX@@QEAAXQEAVDXGFASTMUTEX@@E@Z
 *     ?IsDxgmms2@DXGADAPTER@@QEBAEXZ
 *     ?Release@DXGAUTOMUTEX@@QEAAXXZ
 *     ?ReleaseReference@DXGSHAREDRESOURCE@@QEAAJPEAPEAXI@Z
 *     _DXGDEVICE::OpenResourceObject_::_2_::ENSURE_LOCK_RELEASE::_ENSURE_LOCK_RELEASE
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DXGDEVICE::OpenResourceObject(
        DXGDEVICE *this,
        struct _D3DKMT_CREATEALLOCATION *a2,
        struct _D3DDDI_ALLOCATIONINFO2 *a3,
        char a4,
        struct _EPROCESS *a5,
        struct _DXGSHAREDALLOCOBJECT *a6,
        struct DXGRESOURCEREFERENCE *a7,
        unsigned __int8 *a8,
        const struct _D3DKM_CREATESTANDARDALLOCATION *a9,
        struct DXGAUTOMUTEX *a10,
        struct DXGAUTOPUSHLOCK *a11)
{
  __int64 v14; // rcx
  unsigned __int8 *v15; // rbx
  struct DXGPROCESS *Current; // r14
  D3DKMT_HANDLE hResource; // edi
  D3DKMT_CREATEALLOCATIONFLAGS v18; // eax
  __int64 v20; // rbx
  unsigned int v21; // eax
  __int64 v22; // r9
  unsigned int v23; // ecx
  int v24; // ecx
  _EX_RUNDOWN_REF *v25; // rdx
  int v26; // r15d
  _EX_RUNDOWN_REF *v27; // rax
  DXGRESOURCE *v28; // rbx
  __int64 *v29; // r14
  __int64 ObjectA; // rax
  __int64 v31; // r8
  __int64 v32; // rax
  int CurrentProcessSessionId; // eax
  __int64 v34; // rcx
  __int64 v35; // r9
  __int64 v36; // rax
  __int64 v37; // r10
  __int64 v38; // rcx
  _QWORD *v39; // rdx
  signed __int32 v40; // eax
  signed __int32 v41; // ett
  __int64 v42; // rcx
  bool v43; // r13
  struct _EPROCESS *v44; // rcx
  __int64 **v45; // rdx
  __int64 *j; // rax
  __int64 v47; // rdi
  ADAPTER_RENDER *v48; // rcx
  __int64 v49; // r8
  struct DXGSHAREDRESOURCE *SharedResource; // rax
  char *v51; // rdi
  UINT v52; // r8d
  UINT v53; // eax
  DXGADAPTERALLOCATION_VGPU *v54; // rax
  DXGADAPTERALLOCATION_VGPU *v55; // rcx
  __int64 v56; // rdx
  _QWORD *v57; // r8
  __int64 v58; // r9
  D3DKMT_CREATEALLOCATIONFLAGS v59; // eax
  _QWORD *v60; // rax
  _QWORD *v61; // rdi
  DXGSHAREDRESOURCE **v62; // r13
  __int64 v63; // rsi
  void *v64; // rsi
  _BYTE *v65; // rax
  _BYTE *v66; // rcx
  _QWORD *v67; // rdi
  __int64 v68; // rdx
  struct DXGGLOBAL *Global; // rax
  SIZE_T v70; // rax
  _BYTE *v71; // rax
  __int64 v72; // rdx
  _QWORD *v73; // r8
  UINT i; // r14d
  int v75; // eax
  __int64 v76; // r14
  unsigned int v77; // eax
  __int64 v78; // r9
  unsigned int v79; // ecx
  int v80; // ecx
  __int64 v81; // rax
  D3DKMT_CREATEALLOCATIONFLAGS Flags; // eax
  DXGDEVICE *v83; // r9
  __int64 *v84; // r14
  __int64 v85; // rax
  UINT PrivateDriverDataSize; // ecx
  struct DXGAUTOPUSHLOCK *v87; // rdi
  DXGAUTOPUSHLOCK *v88; // rcx
  __int64 v89; // r8
  __int64 v90; // rcx
  UINT NumAllocations; // r10d
  __int64 v92; // rdx
  unsigned int v93; // edi
  SIZE_T v94; // rax
  PVOID v95; // r14
  __int64 v96; // rax
  void *v97; // rcx
  DXGADAPTERALLOCATION_VGPU *v98; // rax
  DXGADAPTERALLOCATION_VGPU *v99; // rcx
  DXGADAPTERALLOCATION_VGPU *v100; // rax
  DXGRESOURCE *v101; // rax
  unsigned int v102; // eax
  __int64 v103; // r9
  DXGADAPTER *v104; // rcx
  DXGADAPTERALLOCATION_VGPU *v105; // rax
  __int128 v106; // [rsp+50h] [rbp-31h] BYREF
  _EX_RUNDOWN_REF *v107; // [rsp+60h] [rbp-21h] BYREF
  _BYTE v108[88]; // [rsp+68h] [rbp-19h] BYREF
  int v109; // [rsp+D0h] [rbp+4Fh]
  char v110; // [rsp+D0h] [rbp+4Fh]
  UINT v111; // [rsp+D0h] [rbp+4Fh]
  UINT v112; // [rsp+D8h] [rbp+57h]
  D3DKMT_HANDLE hGlobalShare; // [rsp+D8h] [rbp+57h]
  __int64 v114; // [rsp+D8h] [rbp+57h]

  v14 = *(_QWORD *)(*((_QWORD *)this + 2) + 16LL);
  if ( KeGetCurrentThread() != *(struct _KTHREAD **)(v14 + 184)
    && !ExIsResourceAcquiredSharedLite(*(PERESOURCE *)(v14 + 168)) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 2122;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"GetRenderCore()->IsCoreResourceSharedOwner()",
      2122LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  v15 = 0LL;
  v107 = 0LL;
  Current = DXGPROCESS::GetCurrent(v14, (__int64)a2);
  v106 = 0LL;
  v109 = *((_DWORD *)Current + 102);
  *a8 = 0;
  hResource = a2->hResource;
  if ( hResource )
  {
    v20 = *((_QWORD *)this + 5);
    DXGPUSHLOCK::AcquireShared((PULONG_PTR)(v20 + 248));
    v21 = (hResource >> 6) & 0xFFFFFF;
    if ( v21 < *(_DWORD *)(v20 + 296) )
    {
      v22 = *(_QWORD *)(v20 + 280);
      v23 = *(_DWORD *)(v22 + 16LL * v21 + 8);
      if ( hResource >> 30 == ((v23 >> 5) & 3) && (v23 & 0x2000) == 0 )
      {
        v24 = v23 & 0x1F;
        if ( v24 )
        {
          if ( v24 == 4 )
          {
            v25 = *(_EX_RUNDOWN_REF **)(v22 + 16LL * v21);
            goto LABEL_15;
          }
          WdLogSingleEntry0(2LL);
          WdLogGlobalForLineNumber = 318;
          DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 318LL, 0LL, 0LL, 0LL, 0LL);
        }
      }
    }
    v25 = 0LL;
LABEL_15:
    DXGRESOURCEREFERENCE::DXGRESOURCEREFERENCE((DXGRESOURCEREFERENCE *)&a8, v25);
    _InterlockedDecrement((volatile signed __int32 *)(v20 + 264));
    ExReleasePushLockSharedEx((PULONG_PTR)(v20 + 248), 0);
    KeLeaveCriticalRegion();
    v15 = a8;
    v107 = (_EX_RUNDOWN_REF *)a8;
    a8 = 0LL;
    DXGRESOURCEREFERENCE::~DXGRESOURCEREFERENCE((_EX_RUNDOWN_REF **)&a8);
    if ( !v15 )
    {
      v26 = -1073741816;
      WdLogSingleEntry3(3LL, (__int64)this, a2->hResource, -1073741816LL);
      WdLogGlobalForLineNumber = 2163;
      goto LABEL_17;
    }
    Flags = a2->Flags;
    if ( (*(_DWORD *)&Flags & 0x20020) != 0 )
    {
      WdLogSingleEntry2(3LL, (__int64)this, -1073741811LL);
      WdLogGlobalForLineNumber = 2172;
      goto LABEL_175;
    }
    v83 = (DXGDEVICE *)*((_QWORD *)v15 + 1);
    if ( v83 == this )
    {
      v84 = (__int64 *)(v15 + 56);
      if ( (*(_WORD *)&Flags & 0x800) == 0 || *v84 && (*(_DWORD *)(*v84 + 12) & 0x20) != 0 )
      {
        if ( (*((_DWORD *)v15 + 1) & 1) != 0 )
        {
          v85 = *v84;
          if ( !*v84 )
          {
            WdLogSingleEntry3(3LL, (__int64)this, (__int64)v15, -1073741811LL);
            WdLogGlobalForLineNumber = 2214;
            goto LABEL_175;
          }
          PrivateDriverDataSize = a2->PrivateDriverDataSize;
          if ( *(_DWORD *)(v85 + 128) != PrivateDriverDataSize )
          {
            WdLogSingleEntry4(3LL, (__int64)this, v85, PrivateDriverDataSize, -1073741811LL);
            WdLogGlobalForLineNumber = 2226;
            goto LABEL_175;
          }
          v87 = a11;
          v88 = a11;
          *((_QWORD *)a11 + 1) = v85 + 32;
          DXGAUTOPUSHLOCK::AcquireExclusive(v88);
          v89 = *v84;
          v90 = 0LL;
          NumAllocations = a2->NumAllocations;
          *(_QWORD *)&v106 = v87;
          while ( (unsigned int)v90 < NumAllocations )
          {
            v92 = a3[v90].PrivateDriverDataSize;
            if ( *(_DWORD *)(*(_QWORD *)(v89 + 136) - 8LL) != (_DWORD)v92 )
            {
              WdLogSingleEntry5(3LL, (__int64)this, v89, (unsigned int)v90, v92, -1073741811LL);
              WdLogGlobalForLineNumber = 2251;
              goto LABEL_175;
            }
            v90 = (unsigned int)(v90 + 1);
          }
          if ( (*(_DWORD *)(v89 + 12) & 0x100) != 0 )
          {
            WdLogSingleEntry3(3LL, (__int64)this, v89, -1073741811LL);
            WdLogGlobalForLineNumber = 2262;
            goto LABEL_175;
          }
          v93 = NumAllocations + *(_DWORD *)(v89 + 132);
          if ( v93 > 0x100 )
          {
            WdLogSingleEntry4(3LL, (__int64)this, v89, 256LL, -1073741811LL);
            WdLogGlobalForLineNumber = 2274;
            goto LABEL_175;
          }
          *(_DWORD *)&a2->Flags |= 2u;
          if ( v93 > 1 )
          {
            v94 = 8LL * v93;
            if ( !is_mul_ok(v93, 8uLL) )
            {
              v94 = -1LL;
            }
            v95 = operator new[](v94, 0x4B677844u, POOL_FLAG_PAGED);
            if ( !v95 )
            {
              WdLogSingleEntry3(3LL, (__int64)this, v93, -1073741801LL);
              WdLogGlobalForLineNumber = 2292;
              goto LABEL_160;
            }
            v96 = *((_QWORD *)v15 + 7);
            v97 = *(void **)(v96 + 168);
            if ( v97 != (void *)(v96 + 160) )
            {
              DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v97);
            }
            *(_QWORD *)(*((_QWORD *)v15 + 7) + 168LL) = v95;
          }
          for ( i = 0; i < a2->NumAllocations; ++i )
          {
            if ( *(_BYTE *)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL) + 209LL) )
            {
              v98 = (DXGADAPTERALLOCATION_VGPU *)operator new(0x78uLL, 0x4B677844u, POOL_FLAG_PAGED);
              if ( !v98 || (v99 = DXGADAPTERALLOCATION_VGPU::DXGADAPTERALLOCATION_VGPU(v98)) == 0LL )
              {
LABEL_159:
                WdLogSingleEntry3(3LL, (__int64)this, a2->NumAllocations, -1073741801LL);
                WdLogGlobalForLineNumber = 2313;
LABEL_160:
                DXGDEVICE::OpenResourceObject_::_2_::ENSURE_LOCK_RELEASE::_ENSURE_LOCK_RELEASE((DXGAUTOPUSHLOCK **)&v106);
LABEL_99:
                v26 = -1073741801;
                goto LABEL_17;
              }
            }
            else
            {
              v100 = (DXGADAPTERALLOCATION_VGPU *)operator new(0x40uLL, 0x4B677844u, POOL_FLAG_PAGED);
              v99 = v100;
              if ( !v100 )
              {
                goto LABEL_159;
              }
              *((_DWORD *)v100 + 1) = 0;
              *((_QWORD *)v100 + 1) = 0LL;
              *((_QWORD *)v100 + 2) = 0LL;
              *((_QWORD *)v100 + 4) = 0LL;
              *((_DWORD *)v100 + 10) = 0;
              *((_QWORD *)v100 + 7) = 0LL;
              *((_QWORD *)v100 + 6) = 0LL;
            }
            v72 = *((_QWORD *)v15 + 7);
            v73 = *(_QWORD **)(v72 + 144);
            if ( *v73 != v72 + 136 )
            {
              goto LABEL_68;
            }
            *((_QWORD *)v99 + 7) = v73;
            *((_QWORD *)v99 + 6) = v72 + 136;
            *v73 = (char *)v99 + 48;
            *(_QWORD *)(v72 + 144) = (char *)v99 + 48;
          }
          *(_DWORD *)(*((_QWORD *)v15 + 7) + 132LL) = v93;
        }
        DXGAUTOMUTEX::Initialize(a10, (struct DXGFASTMUTEX *const)(v15 + 80), 0);
        DXGAUTOMUTEX::Acquire(a10);
        goto LABEL_6;
      }
      WdLogSingleEntry2(3LL, a2->hResource, -1073741811LL);
      WdLogGlobalForLineNumber = 2200;
    }
    else
    {
      WdLogSingleEntry4(3LL, (__int64)this, a2->hResource, (__int64)v83, -1073741811LL);
      WdLogGlobalForLineNumber = 2186;
    }
LABEL_175:
    DXGDEVICE::OpenResourceObject_::_2_::ENSURE_LOCK_RELEASE::_ENSURE_LOCK_RELEASE((DXGAUTOPUSHLOCK **)&v106);
    v26 = -1073741811;
    goto LABEL_17;
  }
  v18 = a2->Flags;
  if ( (*(_BYTE *)&v18 & 1) == 0 )
  {
LABEL_6:
    if ( *(_QWORD *)a7 )
    {
      ExReleaseRundownProtection((PEX_RUNDOWN_REF)(*(_QWORD *)a7 + 72LL));
    }
    *(_QWORD *)a7 = v15;
    v107 = 0LL;
    DXGRESOURCEREFERENCE::~DXGRESOURCEREFERENCE(&v107);
    return 0LL;
  }
  if ( (*(_WORD *)&v18 & 0x1000) == 0 )
  {
    v27 = (_EX_RUNDOWN_REF *)DXGQUOTAALLOCATOR<256,1265072196>::operator new(0x80uLL);
    v28 = (DXGRESOURCE *)v27;
    if ( v27 )
    {
      HIDWORD(v27->Ptr) = 0;
      v27[1].Count = (ULONG_PTR)this;
      v27[2].Count = 0LL;
      v27[3].Count = 0LL;
      v27[4].Count = 0LL;
      v27[5].Count = 0LL;
      v27[6].Count = 0LL;
      v27[7].Count = 0LL;
      v27[8].Count = 0LL;
      v27[11].Count = 0LL;
      v27[12].Count = 0LL;
      v27[13].Count = 0LL;
      LODWORD(v27[14].Count) = 0;
      HIDWORD(v27[14].Ptr) = -1;
      LODWORD(v27[15].Count) = 77;
      ExInitializeRundownProtection(v27 + 9);
      goto LABEL_21;
    }
LABEL_98:
    WdLogSingleEntry2(3LL, (__int64)this, -1073741801LL);
    WdLogGlobalForLineNumber = 2353;
    goto LABEL_99;
  }
  v101 = (DXGRESOURCE *)DXGQUOTAALLOCATOR<256,1265072196>::operator new(0x88uLL);
  v28 = v101;
  if ( !v101 )
  {
    goto LABEL_98;
  }
  DXGRESOURCE::DXGRESOURCE(v101, this);
  *((_DWORD *)v28 + 1) |= 4u;
  *((_QWORD *)v28 + 16) = 0LL;
LABEL_21:
  DXGPROCESS::CreateResourceHandleSafe(*((DXGPROCESS **)this + 5), v28);
  if ( !*((_DWORD *)v28 + 4) )
  {
    WdLogSingleEntry2(3LL, (__int64)this, -1073741801LL);
    WdLogGlobalForLineNumber = 2365;
LABEL_180:
    v26 = -1073741801;
    goto LABEL_181;
  }
  v26 = 0;
  *((_QWORD *)v28 + 6) = a2->hPrivateRuntimeResourceHandle;
  if ( (*(_DWORD *)&a2->Flags & 2) == 0 && !a4 )
  {
    goto LABEL_52;
  }
  *((_DWORD *)v28 + 1) |= 1u;
  if ( a4 )
  {
    v110 = BYTE1(v109) & 1;
    DXGGLOBALSHAREMUTEX::DXGGLOBALSHAREMUTEX((DXGGLOBALSHAREMUTEX *)&v106);
    DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)&v106);
    if ( (*(_DWORD *)&a2->Flags & 0x40) != 0 )
    {
      v29 = (__int64 *)((char *)v28 + 56);
      if ( a6 )
      {
        ObjectA = *((_QWORD *)a6 + 2);
        *v29 = ObjectA;
        if ( ObjectA )
        {
LABEL_27:
          *(_DWORD *)(ObjectA + 12) |= 0x100u;
          v31 = *v29;
          if ( *(_DWORD *)(*v29 + 132) == a2->NumAllocations )
          {
            v32 = a2->PrivateDriverDataSize;
            if ( *(_DWORD *)(v31 + 128) == (_DWORD)v32 || v110 )
            {
              CurrentProcessSessionId = PsGetCurrentProcessSessionId();
              v34 = *v29;
              if ( *(_DWORD *)(*v29 + 72) == CurrentProcessSessionId || (*(_DWORD *)(v34 + 12) & 8) != 0 )
              {
                v35 = *(_QWORD *)(v34 + 80);
                if ( v35 == *((_QWORD *)this + 2) )
                {
                  v36 = *((_QWORD *)this + 237);
                  if ( !v36
                    || *(_QWORD *)(v36 + 3240)
                    || (v103 = *(_QWORD *)(v34 + 96)) == 0
                    || v103 == v36
                    || (*((_BYTE *)this + 1917) & 1) != 0 && (*(_DWORD *)(v34 + 12) & 0x20) != 0 )
                  {
                    if ( (*(_DWORD *)(v34 + 12) & 1) == 0
                      || (unsigned int)PsIsProtectedProcess(*(_QWORD *)(*((_QWORD *)this + 5) + 56LL))
                      && !(unsigned int)PsIsProtectedProcessLight(*(_QWORD *)(*((_QWORD *)this + 5) + 56LL)) )
                    {
                      v37 = *v29;
                      v38 = 0LL;
                      v39 = *(_QWORD **)(*v29 + 136);
                      while ( (unsigned int)v38 < a2->NumAllocations )
                      {
                        v49 = a3[v38].PrivateDriverDataSize;
                        if ( *((_DWORD *)v39 - 2) != (_DWORD)v49 )
                        {
                          WdLogSingleEntry5(3LL, (__int64)this, v37, (unsigned int)v38, v49, -1073741811LL);
                          WdLogGlobalForLineNumber = 2543;
                          goto LABEL_85;
                        }
                        v39 = (_QWORD *)*v39;
                        v38 = (unsigned int)(v38 + 1);
                      }
                      if ( v26 >= 0 )
                      {
                        _m_prefetchw((const void *)(v37 + 68));
                        v40 = *(_DWORD *)(v37 + 68);
                        do
                        {
                          if ( !v40 )
                          {
                            *v29 = 0LL;
                            WdLogSingleEntry3(3LL, (__int64)this, 0LL, -1073741811LL);
                            WdLogGlobalForLineNumber = 2601;
                            goto LABEL_85;
                          }
                          v41 = v40;
                          v40 = _InterlockedCompareExchange((volatile signed __int32 *)(v37 + 68), v40 + 1, v40);
                        }
                        while ( v41 != v40 );
                        v42 = *(_QWORD *)(*v29 + 152);
                        if ( !v42 )
                        {
                          goto LABEL_49;
                        }
                        if ( *(DXGDEVICE **)(v42 + 80) == this )
                        {
                          ++*(_DWORD *)(v42 + 72);
                        }
                        DXGAUTOMUTEX::Release((DXGAUTOMUTEX *)&v106);
                        v43 = (*(_DWORD *)(*((_QWORD *)this + 5) + 408LL) & 4) != 0;
                        DXGAUTOMUTEX::DXGAUTOMUTEX(
                          (DXGAUTOMUTEX *)v108,
                          (struct DXGFASTMUTEX *const)(*(_QWORD *)(*v29 + 152) + 8LL),
                          0);
                        DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v108);
                        v44 = a5;
                        if ( !a5 )
                        {
                          v44 = *(struct _EPROCESS **)(*((_QWORD *)this + 5) + 56LL);
                        }
                        v45 = (__int64 **)(*(_QWORD *)(*v29 + 152) + 56LL);
                        for ( j = *v45; j != (__int64 *)v45; j = (__int64 *)*j )
                        {
                          if ( v43 || !*((_BYTE *)j + 16) && v44 == (struct _EPROCESS *)j[3] )
                          {
                            goto LABEL_48;
                          }
                        }
                        WdLogSingleEntry3(3LL, (__int64)this, *v29, -1073741811LL);
                        WdLogGlobalForLineNumber = 2675;
                        v26 = -1073741811;
LABEL_48:
                        DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v108);
                        if ( v26 >= 0 )
                        {
LABEL_49:
                          v47 = *(_QWORD *)(*v29 + 136);
                          if ( (*(_DWORD *)(v47 - 44) & 2) != 0 )
                          {
                            if ( *(_DWORD *)(*v29 + 132) != 1 )
                            {
                              v104 = *(DXGADAPTER **)(*((_QWORD *)this + 2) + 16LL);
                              if ( *((_DWORD *)v104 + 74) <= 1u || !DXGADAPTER::IsDxgmms2(v104) )
                              {
                                WdLogSingleEntry0(1LL, v39);
                                WdLogGlobalForLineNumber = 2692;
                                DxgkLogInternalTriageEvent(
                                  0LL,
                                  262146LL,
                                  0xFFFFFFFFLL,
                                  L"1 == pResource->m_pSharedResource->m_AllocationCount || GetRenderAdapter()->GetPhysica"
                                   "lAdapterCount() > 1 && GetRenderAdapter()->IsDxgmms2()",
                                  2692LL,
                                  0LL,
                                  0LL,
                                  0LL,
                                  0LL);
                              }
                            }
                            *((_QWORD *)this + ((*(_DWORD *)(v47 - 44) >> 6) & 0xF) + 83) = v28;
                          }
                        }
                      }
                      goto LABEL_50;
                    }
                    WdLogSingleEntry3(3LL, (__int64)this, *v29, -1073741811LL);
                    WdLogGlobalForLineNumber = 2524;
                  }
                  else
                  {
                    WdLogSingleEntry4(3LL, (__int64)this, *v29, v103, -1073741811LL);
                    WdLogGlobalForLineNumber = 2513;
                  }
                }
                else
                {
                  WdLogSingleEntry4(3LL, (__int64)this, *v29, *(_QWORD *)(v35 + 16), -1073741811LL);
                  WdLogGlobalForLineNumber = 2489;
                }
              }
              else
              {
                v102 = PsGetCurrentProcessSessionId();
                WdLogSingleEntry5(3LL, (__int64)this, *v29, *(unsigned int *)(*v29 + 72), v102, -1073741811LL);
                WdLogGlobalForLineNumber = 2479;
              }
            }
            else
            {
              WdLogSingleEntry4(3LL, (__int64)this, v31, v32, -1073741811LL);
              WdLogGlobalForLineNumber = 2467;
            }
          }
          else
          {
            WdLogSingleEntry4(3LL, (__int64)this, v31, a2->NumAllocations, -1073741811LL);
            WdLogGlobalForLineNumber = 2451;
          }
LABEL_85:
          v26 = -1073741811;
LABEL_50:
          DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)&v106);
          goto LABEL_51;
        }
        WdLogSingleEntry3(3LL, (__int64)this, (__int64)a6, -1073741811LL);
        WdLogGlobalForLineNumber = 2406;
      }
      else
      {
        WdLogSingleEntry2(3LL, (__int64)this, -1073741811LL);
        WdLogGlobalForLineNumber = 2394;
      }
      ObjectA = *((_QWORD *)v28 + 7);
LABEL_93:
      v26 = -1073741811;
      if ( !ObjectA )
      {
        goto LABEL_50;
      }
      goto LABEL_27;
    }
    if ( !v110 )
    {
      Global = DXGGLOBAL::GetGlobal();
      ObjectA = DXGGLOBAL::GetObjectA((__int64)Global, a2->hGlobalShare, 2);
LABEL_91:
      v29 = (__int64 *)((char *)v28 + 56);
      *((_QWORD *)v28 + 7) = ObjectA;
      if ( ObjectA )
      {
        goto LABEL_27;
      }
      WdLogSingleEntry3(3LL, (__int64)this, a2->hGlobalShare, -1073741811LL);
      ObjectA = *v29;
      WdLogGlobalForLineNumber = 2431;
      goto LABEL_93;
    }
    v75 = *((_DWORD *)Current + 102);
    if ( (v75 & 0x100) != 0 )
    {
      v76 = *((_QWORD *)Current + 74);
    }
    else
    {
      v76 = (unsigned __int64)Current & -(__int64)((v75 & 0x80u) != 0);
    }
    hGlobalShare = a2->hGlobalShare;
    DXGPUSHLOCK::AcquireShared((PULONG_PTR)(v76 + 248));
    v77 = (hGlobalShare >> 6) & 0xFFFFFF;
    if ( v77 < *(_DWORD *)(v76 + 296) )
    {
      v78 = *(_QWORD *)(v76 + 280);
      v79 = *(_DWORD *)(v78 + 16LL * v77 + 8);
      if ( hGlobalShare >> 30 == ((v79 >> 5) & 3) && (v79 & 0x2000) == 0 )
      {
        v80 = v79 & 0x1F;
        if ( v80 )
        {
          if ( v80 == 2 )
          {
            v81 = *(_QWORD *)(v78 + 16LL * v77);
            goto LABEL_130;
          }
          WdLogSingleEntry0(2LL);
          WdLogGlobalForLineNumber = 318;
          DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 318LL, 0LL, 0LL, 0LL, 0LL);
        }
      }
    }
    v81 = 0LL;
LABEL_130:
    v114 = v81;
    _InterlockedAdd((volatile signed __int32 *)(v76 + 264), 0xFFFFFFFF);
    ExReleasePushLockSharedEx((PULONG_PTR)(v76 + 248), 0);
    KeLeaveCriticalRegion();
    ObjectA = v114;
    goto LABEL_91;
  }
  SharedResource = DXGSHAREDRESOURCE::CreateSharedResource(
                     *((struct ADAPTER_RENDER **)this + 2),
                     *((struct DXGADAPTER **)this + 237),
                     (*(_DWORD *)&a2->Flags & 0x800) != 0);
  v51 = (char *)v28 + 56;
  *(_QWORD *)&v106 = (char *)v28 + 56;
  *((_QWORD *)v28 + 7) = SharedResource;
  if ( !SharedResource )
  {
    WdLogSingleEntry2(3LL, (__int64)this, -1073741801LL);
    WdLogGlobalForLineNumber = 2711;
    goto LABEL_180;
  }
  if ( (*(_DWORD *)&a2->Flags & 0x100000) != 0 )
  {
    *((_DWORD *)SharedResource + 3) |= 0x8000u;
  }
  v52 = a2->NumAllocations;
  v53 = 0;
  v111 = v52;
  while ( 1 )
  {
    v112 = v53;
    if ( v53 >= v52 )
    {
      *(_DWORD *)(*(_QWORD *)v51 + 132LL) = v52;
      *((_DWORD *)v28 + 1) |= 2u;
      goto LABEL_70;
    }
    if ( *(_BYTE *)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL) + 209LL) )
    {
      break;
    }
    v54 = (DXGADAPTERALLOCATION_VGPU *)operator new(0x40uLL, 0x4B677844u, POOL_FLAG_PAGED);
    v55 = v54;
    if ( !v54 )
    {
      goto LABEL_114;
    }
    *((_DWORD *)v54 + 1) = 0;
    *((_QWORD *)v54 + 1) = 0LL;
    *((_QWORD *)v54 + 2) = 0LL;
    *((_QWORD *)v54 + 4) = 0LL;
    *((_DWORD *)v54 + 10) = 0;
    *((_QWORD *)v54 + 7) = 0LL;
    *((_QWORD *)v54 + 6) = 0LL;
LABEL_67:
    v56 = *(_QWORD *)v51;
    v57 = *(_QWORD **)(*(_QWORD *)v51 + 144LL);
    v58 = *(_QWORD *)v51 + 136LL;
    if ( *v57 != v58 )
    {
      goto LABEL_68;
    }
    *((_QWORD *)v55 + 7) = v57;
    *((_QWORD *)v55 + 6) = v58;
    *v57 = (char *)v55 + 48;
    v52 = v111;
    *(_QWORD *)(v56 + 144) = (char *)v55 + 48;
    v53 = v112 + 1;
  }
  v105 = (DXGADAPTERALLOCATION_VGPU *)operator new(0x78uLL, 0x4B677844u, POOL_FLAG_PAGED);
  if ( v105 )
  {
    v55 = DXGADAPTERALLOCATION_VGPU::DXGADAPTERALLOCATION_VGPU(v105);
    if ( v55 )
    {
      goto LABEL_67;
    }
  }
LABEL_114:
  WdLogSingleEntry3(3LL, (__int64)this, a2->NumAllocations, -1073741801LL);
  v52 = v111;
  v26 = -1073741801;
  WdLogGlobalForLineNumber = 2735;
LABEL_70:
  if ( a9 )
  {
    *(_QWORD *)(*(_QWORD *)v51 + 184LL) = *((_QWORD *)a9 + 52);
  }
  *(_DWORD *)(*(_QWORD *)v51 + 12LL) ^= ((unsigned __int8)*(_DWORD *)(*(_QWORD *)v51 + 12LL) ^ (unsigned __int8)(*(_DWORD *)&a2->Flags >> 3)) & 8;
  if ( v26 >= 0 && v52 > 1 )
  {
    v70 = 8LL * v52;
    if ( !is_mul_ok(v52, 8uLL) )
    {
      v70 = -1LL;
    }
    *(_QWORD *)(*(_QWORD *)v51 + 168LL) = operator new[](v70, 0x4B677844u, POOL_FLAG_PAGED);
    if ( !*(_QWORD *)(*(_QWORD *)v51 + 168LL) )
    {
      WdLogSingleEntry3(3LL, (__int64)this, v111, -1073741801LL);
      WdLogGlobalForLineNumber = 2771;
      v26 = -1073741801;
    }
  }
  if ( (*(_DWORD *)&a2->Flags & 4) == 0
    && (unsigned int)PsIsProtectedProcess(*(_QWORD *)(*((_QWORD *)this + 5) + 56LL))
    && !(unsigned int)PsIsProtectedProcessLight(*(_QWORD *)(*((_QWORD *)this + 5) + 56LL)) )
  {
    *(_DWORD *)(*(_QWORD *)v51 + 12LL) |= 1u;
  }
  v59 = a2->Flags;
  if ( (*(_DWORD *)&v59 & 0x200000) != 0 )
  {
    if ( (*(_WORD *)&v59 & 0x400) != 0 && a2->NumAllocations && (a3->Flags.Value & 1) != 0 )
    {
      *(_DWORD *)(*(_QWORD *)v51 + 12LL) |= 0x4000u;
    }
    else
    {
      WdLogSingleEntry2(2LL, (__int64)this, -1073741811LL);
      WdLogGlobalForLineNumber = 2804;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Device 0x%I64x: Attempting to create shared displayable resource without expected flags, returning 0x%I64x",
        (__int64)this,
        -1073741811LL,
        0LL,
        0LL,
        0LL);
      v26 = -1073741811;
    }
  }
  if ( (*(_DWORD *)&a2->Flags & 0x10) == 0 )
  {
    if ( v26 >= 0 )
    {
      goto LABEL_52;
    }
LABEL_101:
    v62 = (DXGSHAREDRESOURCE **)v106;
    goto LABEL_102;
  }
  if ( v26 < 0 )
  {
    goto LABEL_101;
  }
  v60 = operator new(0x58uLL, 0x4B677844u, POOL_FLAG_NON_PAGED);
  v61 = v60;
  if ( !v60 )
  {
    WdLogSingleEntry2(6LL, (__int64)this, -1073741801LL);
    WdLogGlobalForLineNumber = 2823;
    DxgkLogInternalTriageEvent(
      0LL,
      262145LL,
      0xFFFFFFFFLL,
      L"Device 0x%I64x: Out of memory allocating DXGSHAREDRESOURCEACCESS class, returning 0x%I64x",
      (__int64)this,
      -1073741801LL,
      0LL,
      0LL,
      0LL);
    v26 = -1073741801;
    goto LABEL_101;
  }
  v60[2] = 0LL;
  v60[3] = 0LL;
  v60[4] = 0LL;
  *((_DWORD *)v60 + 10) = 0;
  v62 = (DXGSHAREDRESOURCE **)v106;
  *((_DWORD *)v60 + 11) = 36;
  *((_DWORD *)v60 + 12) = 77;
  *((_DWORD *)v60 + 18) = 1;
  v60[10] = this;
  v60[8] = v60 + 7;
  v60[7] = v60 + 7;
  *((_QWORD *)*v62 + 19) = v60;
  v63 = *((_QWORD *)this + 5);
  if ( (*(_DWORD *)(v63 + 408) & 4) != 0 )
  {
    v71 = operator new(0x28uLL, 0x4B677844u, POOL_FLAG_PAGED);
    v66 = v71;
    if ( !v71 )
    {
      goto LABEL_112;
    }
    v71[24] = 1;
    *((_QWORD *)v71 + 4) = 0LL;
LABEL_82:
    v67 = v61 + 7;
    v68 = *v67;
    if ( *(_QWORD **)(*v67 + 8LL) == v67 )
    {
      *((_QWORD *)v66 + 2) = v67;
      *((_QWORD *)v66 + 1) = v68;
      *(_QWORD *)(v68 + 8) = v66 + 8;
      *v67 = v66 + 8;
      goto LABEL_52;
    }
LABEL_68:
    __fastfail(3u);
  }
  v64 = *(void **)(v63 + 56);
  ObfReferenceObject(v64);
  v65 = operator new(0x28uLL, 0x4B677844u, POOL_FLAG_PAGED);
  v66 = v65;
  if ( v65 )
  {
    v65[24] = 0;
    *((_QWORD *)v65 + 4) = v64;
    goto LABEL_82;
  }
  if ( v64 )
  {
    ObfDereferenceObject(v64);
  }
LABEL_112:
  WdLogSingleEntry1(6LL, -1073741801LL);
  WdLogGlobalForLineNumber = 2860;
  DxgkLogInternalTriageEvent(
    0LL,
    262145LL,
    0xFFFFFFFFLL,
    L"Out of memory allocating DXGPROCESSSHAREDACCESS class, returning 0x%I64x",
    -1073741801LL,
    0LL,
    0LL,
    0LL,
    0LL);
  v26 = -1073741801;
LABEL_102:
  DXGSHAREDRESOURCE::ReleaseReference(*v62, 0LL, 0);
  *v62 = 0LL;
LABEL_51:
  if ( v26 < 0 )
  {
LABEL_181:
    ADAPTER_RENDER::FreeResourceHandleAndWaitForZeroReferences(v48, v28, 0LL);
    DXGRESOURCE::`scalar deleting destructor'(v28);
    goto LABEL_17;
  }
LABEL_52:
  *a8 = 1;
  DxgkReferenceDxgResource((_EX_RUNDOWN_REF *)v28);
  if ( *(_QWORD *)a7 )
  {
    ExReleaseRundownProtection((PEX_RUNDOWN_REF)(*(_QWORD *)a7 + 72LL));
  }
  *(_QWORD *)a7 = v28;
  a8 = 0LL;
  DXGRESOURCEREFERENCE::~DXGRESOURCEREFERENCE((_EX_RUNDOWN_REF **)&a8);
LABEL_17:
  DXGRESOURCEREFERENCE::~DXGRESOURCEREFERENCE(&v107);
  return (unsigned int)v26;
}
