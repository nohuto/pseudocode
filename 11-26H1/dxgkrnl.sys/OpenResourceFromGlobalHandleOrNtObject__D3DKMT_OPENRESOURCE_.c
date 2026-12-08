/*
 * XREFs of ??$OpenResourceFromGlobalHandleOrNtObject@U_D3DKMT_OPENRESOURCE@@@@YAJPEAU_D3DKMT_OPENRESOURCE@@IPEAU_DXGSHAREDALLOCOBJECT@@H@Z
 * Callers:
 *     DxgkOpenResource
 * Callees:
 *     ??$OpenResource@U_D3DKMT_OPENRESOURCE@@@DXGDEVICE@@QEAAJPEAU_D3DKMT_OPENRESOURCE@@IPEAU_DXGSHAREDALLOCOBJECT@@IPEAVCOREDEVICEACCESS@@HPEAU_EPROCESS@@PEAIPEA_K@Z
 *     ??0COREDEVICEACCESS@@QEAA@QEAVDXGDEVICE@@W4_DXGDEVICEACCESS_TYPE@@I_N@Z
 *     ??0DXGDEVICEBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGDEVICE@@@Z
 *     ??0DXGDEVICELOCKONAPPROPRIATETHREADMODEL@@QEAA@PEAVDXGDEVICE@@@Z
 *     ??0DXGGLOBALSHAREMUTEX@@QEAA@XZ
 *     ??0DXGHANDLETABLELOCKEXCLUSIVE@@QEAA@PEAVDXGPROCESS@@@Z
 *     ??0DXGUSERCRIT@@QEAA@PEAVDXGPROCESS@@@Z
 *     ??1COREDEVICEACCESS@@QEAA@XZ
 *     ??1DXGADAPTERSTOPRESETLOCKSHARED@@QEAA@XZ
 *     ??1DXGDEVICELOCKONAPPROPRIATETHREADMODEL@@QEAA@XZ
 *     ??1DXGHANDLETABLELOCKEXCLUSIVE@@QEAA@XZ
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ??1DXGRESOURCEREFERENCE@@QEAA@XZ
 *     ??1DXGUSERCRIT@@QEAA@XZ
 *     ??1ENSURE_DEVICE_DEREFERENCE_NOLOCKS@@QEAA@XZ
 *     ??1ENSURE_SHARED_RESOURCE_DEREFERENCE@?1???$QueryResourceInfo@U_D3DKMT_QUERYRESOURCEINFO@@@DXGDEVICE@@QEAAJPEAU_D3DKMT_QUERYRESOURCEINFO@@IPEAU_DXGSHAREDALLOCOBJECT@@@Z@QEAA@XZ
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?Acquire@DXGADAPTERSTOPRESETLOCKSHARED@@QEAAXXZ
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?Acquire@DXGUSERCRIT@@QEAAXH@Z
 *     ?AcquireShared@COREDEVICEACCESS@@QEAAJPEBD@Z
 *     ?AcquireShared@DXGPUSHLOCK@@QEAAXXZ
 *     ?CreateStandardAllocation@DXGDEVICE@@QEAAJPEAU_D3DKM_CREATESTANDARDALLOCATION@@PEAVCOREDEVICEACCESS@@@Z
 *     ?DestroyAllocationInternal@DXGDEVICE@@QEAAXIPEAPEAVDXGALLOCATION@@PEAVDXGRESOURCE@@PEAVCOREDEVICEACCESS@@U_D3DDDICB_DESTROYALLOCATION2FLAGS@@@Z
 *     ?DestroyDeviceNoLocks@ADAPTER_RENDER@@QEAAXPEAVDXGDEVICE@@@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetObjectA@DXGGLOBAL@@QEAAPEAXIW4_HMGRENTRY_TYPE@@_N@Z
 *     ?GetResourceSafe@DXGPROCESS@@QEAA?AVDXGRESOURCEREFERENCE@@I@Z
 *     ?Release@COREDEVICEACCESS@@QEAAXXZ
 *     ?Release@DXGAUTOMUTEX@@QEAAXXZ
 *     ?ReleaseReference@DXGSHAREDRESOURCE@@QEAAJPEAPEAXI@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 *     memmove
 *     memset
 *     RtlCopyFromUser
 *     RtlCopyToUser
 *     RtlWriteULongToUser
 */

__int64 __fastcall OpenResourceFromGlobalHandleOrNtObject<_D3DKMT_OPENRESOURCE>(unsigned int *Source, unsigned int a2)
{
  char CurrentThreadPreviousMode; // r15
  __int64 v5; // rdx
  __int64 v6; // rcx
  struct DXGPROCESS *Current; // r14
  unsigned int *v8; // rsi
  struct DXGDEVICE *v9; // r15
  __int64 v10; // r9
  int v11; // eax
  unsigned int v12; // edi
  int v13; // ecx
  struct DXGGLOBAL *Global; // rax
  __int64 ObjectA; // rdi
  signed __int32 v16; // eax
  signed __int32 v17; // ett
  char v18; // r8
  unsigned __int64 v19; // rax
  unsigned int v20; // r14d
  SIZE_T v21; // rax
  PVOID v22; // rcx
  PVOID v23; // r14
  unsigned int v24; // eax
  unsigned int v25; // eax
  PVOID v26; // rdx
  __int64 v27; // r9
  __int64 v28; // rax
  char v29; // di
  int StandardAllocation; // r14d
  char v31; // al
  unsigned int *v32; // rdi
  unsigned int i; // edi
  unsigned int v34; // eax
  unsigned int v35; // edx
  ADAPTER_RENDER **v36; // rcx
  bool v37; // zf
  __int64 v39; // r8
  __int64 v40; // r14
  unsigned int v41; // edx
  unsigned int v42; // r8d
  __int64 v44; // rcx
  struct DXGPROCESS *v45; // rdi
  unsigned int v46; // edx
  unsigned int v47; // r8d
  unsigned int v48; // esi
  __int64 v49; // rdx
  unsigned int v50; // r9d
  __int64 v52; // r11
  unsigned int v53; // ecx
  struct DXGRESOURCE *v54; // rdi
  int v56; // eax
  __int64 v57; // r8
  unsigned int v58; // r14d
  unsigned int v59; // eax
  unsigned int v60; // ecx
  unsigned int v61; // ecx
  unsigned int v62; // eax
  int v63; // ecx
  int v64; // r9d
  __int64 v65; // r8
  int v66; // ecx
  int v67; // eax
  const void *v68; // rdx
  void *v69; // rdi
  _DWORD *v70; // rcx
  void *v71; // rax
  char v72; // [rsp+51h] [rbp-3D7h]
  _EX_RUNDOWN_REF *v73; // [rsp+58h] [rbp-3D0h] BYREF
  struct DXGDEVICE *v74; // [rsp+60h] [rbp-3C8h] BYREF
  void *v75; // [rsp+68h] [rbp-3C0h]
  unsigned int *v76; // [rsp+70h] [rbp-3B8h]
  void *v77; // [rsp+78h] [rbp-3B0h]
  void *v78; // [rsp+80h] [rbp-3A8h]
  struct DXGDEVICE *v79; // [rsp+88h] [rbp-3A0h] BYREF
  DXGSHAREDRESOURCE *v80; // [rsp+90h] [rbp-398h] BYREF
  _BYTE v81[16]; // [rsp+98h] [rbp-390h] BYREF
  _BYTE v82[8]; // [rsp+A8h] [rbp-380h] BYREF
  __int64 v83; // [rsp+B0h] [rbp-378h]
  char v84; // [rsp+B8h] [rbp-370h]
  struct DXGPROCESS *v85; // [rsp+C0h] [rbp-368h]
  struct DXGPROCESS *v86; // [rsp+C8h] [rbp-360h]
  void *v87; // [rsp+D0h] [rbp-358h]
  volatile void *v88; // [rsp+D8h] [rbp-350h]
  _BYTE v89[16]; // [rsp+E0h] [rbp-348h] BYREF
  unsigned int *v90; // [rsp+F0h] [rbp-338h]
  __int64 v91; // [rsp+F8h] [rbp-330h]
  volatile void *v92; // [rsp+100h] [rbp-328h]
  volatile void *v93; // [rsp+108h] [rbp-320h]
  _BYTE v94[32]; // [rsp+110h] [rbp-318h] BYREF
  _BYTE Destination[80]; // [rsp+130h] [rbp-2F8h] BYREF
  _QWORD v96[54]; // [rsp+180h] [rbp-2A8h] BYREF
  _DWORD v97[4]; // [rsp+330h] [rbp-F8h] BYREF
  __int64 v98; // [rsp+340h] [rbp-E8h]
  _BYTE v99[160]; // [rsp+350h] [rbp-D8h] BYREF

  LODWORD(v73) = a2;
  v90 = Source;
  CurrentThreadPreviousMode = PsGetCurrentThreadPreviousMode();
  v72 = CurrentThreadPreviousMode;
  Current = DXGPROCESS::GetCurrent(v6, v5);
  v86 = Current;
  if ( !Current )
  {
    v12 = -1073741811;
    WdLogSingleEntry1(2LL, -1073741811LL);
    WdLogGlobalForLineNumber = 11418;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Invalid process context, returning 0x%I64x",
      -1073741811LL,
      0LL,
      0LL,
      0LL,
      0LL);
    return v12;
  }
  memset(Destination, 0, 0x48uLL);
  v8 = (unsigned int *)Destination;
  if ( CurrentThreadPreviousMode == 1 )
  {
    RtlCopyFromUser(Destination, Source, 0x48uLL);
  }
  else
  {
    v8 = Source;
  }
  v91 = *((_QWORD *)v8 + 2);
  v93 = (volatile void *)*((_QWORD *)v8 + 5);
  v92 = (volatile void *)*((_QWORD *)v8 + 3);
  v88 = (volatile void *)*((_QWORD *)v8 + 7);
  v74 = 0LL;
  DXGDEVICEBYHANDLE::DXGDEVICEBYHANDLE((DXGDEVICEBYHANDLE *)&v79, *v8, Current, &v74);
  v9 = v74;
  if ( v74 )
  {
    if ( v8[16] || v8[12] )
    {
      DXGDEVICELOCKONAPPROPRIATETHREADMODEL::DXGDEVICELOCKONAPPROPRIATETHREADMODEL(
        (DXGDEVICELOCKONAPPROPRIATETHREADMODEL *)v81,
        v74);
      v83 = *(_QWORD *)(*((_QWORD *)v9 + 2) + 16LL);
      v84 = 0;
      DXGADAPTERSTOPRESETLOCKSHARED::Acquire((DXGADAPTERSTOPRESETLOCKSHARED *)v82);
      COREDEVICEACCESS::COREDEVICEACCESS((__int64)v99, (__int64)v9, 2, v10, 0);
      v11 = COREDEVICEACCESS::AcquireShared((COREDEVICEACCESS *)v99, 0LL);
      v12 = v11;
      if ( v11 < 0 )
      {
        WdLogSingleEntry2(3LL, (__int64)v9, v11);
        WdLogGlobalForLineNumber = 11482;
      }
      else if ( a2 )
      {
        DXGGLOBALSHAREMUTEX::DXGGLOBALSHAREMUTEX((DXGGLOBALSHAREMUTEX *)v89);
        DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v89);
        v13 = *((_DWORD *)Current + 102);
        if ( (v13 & 0x100) != 0 )
        {
          if ( (v13 & 0x100) != 0 )
          {
            v40 = *((_QWORD *)Current + 74);
          }
          else
          {
            v40 = (unsigned __int64)v86 & -(__int64)((v13 & 0x80u) != 0);
          }
          DXGPUSHLOCK::AcquireShared((PULONG_PTR)(v40 + 248));
          v41 = (a2 >> 6) & 0xFFFFFF;
          if ( v41 < *(_DWORD *)(v40 + 296)
            && (v42 = *(_DWORD *)(*(_QWORD *)(v40 + 280) + 16LL * v41 + 8), a2 >> 30 == ((v42 >> 5) & 3))
            && (v42 & 0x2000) == 0
            && (v42 & 0x1F) != 0 )
          {
            v44 = *(_QWORD *)(v40 + 280);
            if ( (*(_BYTE *)(v44 + 16LL * v41 + 8) & 0x1F) == 2 )
            {
              ObjectA = *(_QWORD *)(v44 + 16LL * v41);
            }
            else
            {
              WdLogSingleEntry0(2LL);
              WdLogGlobalForLineNumber = 318;
              DxgkLogInternalTriageEvent(
                0LL,
                0x40000LL,
                0xFFFFFFFFLL,
                L"Handle type mismatch",
                318LL,
                0LL,
                0LL,
                0LL,
                0LL);
              ObjectA = 0LL;
            }
          }
          else
          {
            ObjectA = 0LL;
          }
          _InterlockedDecrement((volatile signed __int32 *)(v40 + 264));
          ExReleasePushLockSharedEx((PULONG_PTR)(v40 + 248), 0);
          KeLeaveCriticalRegion();
          Current = v86;
        }
        else
        {
          Global = DXGGLOBAL::GetGlobal();
          ObjectA = DXGGLOBAL::GetObjectA((__int64)Global, a2, 2);
        }
        if ( ObjectA )
        {
          _m_prefetchw((const void *)(ObjectA + 68));
          v16 = *(_DWORD *)(ObjectA + 68);
          do
          {
            if ( !v16 )
            {
              v12 = -1073741811;
              WdLogSingleEntry3(3LL, (__int64)v9, (unsigned int)v73, -1073741811LL);
              WdLogGlobalForLineNumber = 11538;
              goto LABEL_55;
            }
            v17 = v16;
            v16 = _InterlockedCompareExchange((volatile signed __int32 *)(ObjectA + 68), v16 + 1, v16);
          }
          while ( v17 != v16 );
          DXGAUTOMUTEX::Release((DXGAUTOMUTEX *)v89);
          DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v89);
          v80 = (DXGSHAREDRESOURCE *)ObjectA;
          if ( (*(_DWORD *)(ObjectA + 12) & 0x10) != 0 )
          {
            WdLogSingleEntry2(4LL, ObjectA, -1073741823LL);
            WdLogGlobalForLineNumber = 11574;
            `DXGDEVICE::QueryResourceInfo<_D3DKMT_QUERYRESOURCEINFO>'::`2'::ENSURE_SHARED_RESOURCE_DEREFERENCE::~ENSURE_SHARED_RESOURCE_DEREFERENCE((volatile signed __int32 **)&v80);
            COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v99);
            DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v82);
            DXGDEVICELOCKONAPPROPRIATETHREADMODEL::~DXGDEVICELOCKONAPPROPRIATETHREADMODEL((DXGDEVICELOCKONAPPROPRIATETHREADMODEL *)v81);
            v12 = -1073741823;
          }
          else
          {
            v85 = Current;
            DXGUSERCRIT::DXGUSERCRIT((DXGUSERCRIT *)v94, Current);
            if ( v18 )
            {
              COREDEVICEACCESS::Release((COREDEVICEACCESS *)v99);
              DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v82);
              DXGUSERCRIT::Acquire((DXGUSERCRIT *)v94, 1u);
              DXGADAPTERSTOPRESETLOCKSHARED::Acquire((DXGADAPTERSTOPRESETLOCKSHARED *)v82);
              v56 = COREDEVICEACCESS::AcquireShared((COREDEVICEACCESS *)v99, 0LL);
              v20 = v56;
              if ( v56 < 0 )
              {
                WdLogSingleEntry2(3LL, (__int64)v9, v56);
                WdLogGlobalForLineNumber = 11599;
                goto LABEL_103;
              }
            }
            v19 = 80LL * v8[2];
            v20 = v19 > 0xFFFFFFFF ? 0xC0000095 : 0;
            if ( v19 <= 0xFFFFFFFF )
            {
              v21 = 80LL * v8[2];
              if ( !is_mul_ok(v8[2], 0x50uLL) )
              {
                v21 = -1LL;
              }
              v87 = operator new[](v21, 0x4B677844u, POOL_FLAG_PAGED);
              if ( !v87 )
              {
                StandardAllocation = -1073741801;
                WdLogSingleEntry3(3LL, (__int64)v9, v8[2], -1073741801LL);
                WdLogGlobalForLineNumber = 11624;
                DXGUSERCRIT::~DXGUSERCRIT((DXGUSERCRIT *)v94);
                DXGSHAREDRESOURCE::ReleaseReference((DXGSHAREDRESOURCE *)ObjectA, 0LL, 0);
                COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v99);
                DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v82);
                DXGDEVICELOCKONAPPROPRIATETHREADMODEL::~DXGDEVICELOCKONAPPROPRIATETHREADMODEL((DXGDEVICELOCKONAPPROPRIATETHREADMODEL *)v81);
                v36 = (ADAPTER_RENDER **)v79;
                if ( v79 )
                {
                  v37 = _InterlockedExchangeAdd64((volatile signed __int64 *)v79 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1;
                  goto LABEL_50;
                }
                return (unsigned int)StandardAllocation;
              }
              v76 = v8;
              v22 = 0LL;
              v75 = 0LL;
              v23 = 0LL;
              v77 = 0LL;
              v78 = 0LL;
              v24 = v8[16];
              if ( v24 )
              {
                v23 = operator new[](v24, 0x4B677844u, POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED);
                v77 = v23;
                if ( v23 )
                {
                  v22 = 0LL;
                  goto LABEL_23;
                }
                StandardAllocation = -1073741801;
                WdLogSingleEntry3(3LL, (__int64)v9, v8[16], -1073741801LL);
                WdLogGlobalForLineNumber = 11638;
LABEL_44:
                v31 = 0;
LABEL_45:
                if ( StandardAllocation >= 0 || !v31 )
                {
                  goto LABEL_46;
                }
                v45 = v85;
                DXGHANDLETABLELOCKEXCLUSIVE::DXGHANDLETABLELOCKEXCLUSIVE(
                  (DXGHANDLETABLELOCKEXCLUSIVE *)v97,
                  (struct _KTHREAD **)v85);
                v46 = v8[17];
                v47 = (v46 >> 6) & 0xFFFFFF;
                v48 = *((_DWORD *)v86 + 74);
                v49 = v46 >> 30;
                if ( v47 < v48 )
                {
                  v50 = *(_DWORD *)(*((_QWORD *)v45 + 35) + 16LL * v47 + 8);
                  if ( (_DWORD)v49 == ((v50 >> 5) & 3) && (v50 & 0x2000) == 0 && (v50 & 0x1F) != 0 )
                  {
                    v52 = *((_QWORD *)v45 + 35);
                    v53 = *(_DWORD *)(v52 + 16LL * v47 + 8);
                    if ( (*(_BYTE *)(v52 + 16LL * v47 + 8) & 0x1F) == 4 )
                    {
                      v54 = *(struct DXGRESOURCE **)(v52 + 16LL * v47);
                      if ( v54 )
                      {
                        if ( v47 < v48
                          && (_DWORD)v49 == ((v53 >> 5) & 3)
                          && (*(_DWORD *)(v52 + 16LL * v47 + 8) & 0x2000) == 0 )
                        {
                          *(_DWORD *)(v52 + 16LL * v47 + 8) = v53 | 0x2000;
                        }
                      }
LABEL_89:
                      DXGHANDLETABLELOCKEXCLUSIVE::~DXGHANDLETABLELOCKEXCLUSIVE((DXGHANDLETABLELOCKEXCLUSIVE *)v97);
                      DXGDEVICE::DestroyAllocationInternal(
                        v9,
                        0LL,
                        0LL,
                        v54,
                        0LL,
                        (struct _D3DDDICB_DESTROYALLOCATION2FLAGS)DXGDEVICE::DestroyFlagsDefault.0);
LABEL_46:
                      DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v77);
                      DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v75);
                      DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v87);
                      DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v78);
                      DXGUSERCRIT::~DXGUSERCRIT((DXGUSERCRIT *)v94);
                      if ( v80 )
                      {
                        DXGSHAREDRESOURCE::ReleaseReference(v80, 0LL, 0);
                      }
                      COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v99);
                      DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v82);
                      DXGDEVICELOCKONAPPROPRIATETHREADMODEL::~DXGDEVICELOCKONAPPROPRIATETHREADMODEL((DXGDEVICELOCKONAPPROPRIATETHREADMODEL *)v81);
                      v36 = (ADAPTER_RENDER **)v79;
                      if ( v79 )
                      {
                        v37 = _InterlockedExchangeAdd64((volatile signed __int64 *)v79 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1;
LABEL_50:
                        if ( v37 )
                        {
                          ADAPTER_RENDER::DestroyDeviceNoLocks(v36[2], (struct DXGDEVICE *)v36);
                        }
                      }
                      return (unsigned int)StandardAllocation;
                    }
                    WdLogSingleEntry0(2LL, v49);
                    WdLogGlobalForLineNumber = 318;
                    DxgkLogInternalTriageEvent(
                      0LL,
                      0x40000LL,
                      0xFFFFFFFFLL,
                      L"Handle type mismatch",
                      318LL,
                      0LL,
                      0LL,
                      0LL,
                      0LL);
                  }
                }
                v54 = 0LL;
                goto LABEL_89;
              }
LABEL_23:
              if ( v8[12] )
              {
                v22 = operator new[](v8[12], 0x4B677844u, POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED);
                v75 = v22;
                if ( !v22 )
                {
                  StandardAllocation = -1073741801;
                  WdLogSingleEntry3(3LL, (__int64)v9, v8[12], -1073741801LL);
                  WdLogGlobalForLineNumber = 11654;
                  goto LABEL_44;
                }
              }
              v25 = v8[8];
              if ( v25 )
              {
                v26 = operator new[](v25, 0x4B677844u, POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED);
                v78 = v26;
                if ( !v26 )
                {
                  StandardAllocation = -1073741801;
                  WdLogSingleEntry3(3LL, (__int64)v9, v8[8], -1073741801LL);
                  WdLogGlobalForLineNumber = 11670;
                  goto LABEL_44;
                }
                v22 = v75;
              }
              else
              {
                v26 = v78;
              }
              if ( (*((_BYTE *)v9 + 1917) & 1) != 0
                || (v27 = *((_QWORD *)v9 + 2), *(_QWORD *)(ObjectA + 80) == v27)
                && ((v28 = *((_QWORD *)v9 + 237)) == 0
                 || *(_QWORD *)(v28 + 3240)
                 || (v57 = *(_QWORD *)(ObjectA + 96)) == 0
                 || v57 == v28) )
              {
                v29 = v72;
                if ( v72 == 1 )
                {
                  *((_QWORD *)v8 + 7) = v23;
                  *((_QWORD *)v8 + 5) = v22;
                  *((_QWORD *)v8 + 3) = v26;
                  *((_QWORD *)v8 + 2) = v87;
                }
                StandardAllocation = DXGDEVICE::OpenResource<_D3DKMT_OPENRESOURCE>(
                                       (ADAPTER_RENDER **)v9,
                                       (__int64)v8,
                                       (unsigned int)v73,
                                       0LL,
                                       0,
                                       (struct COREDEVICEACCESS *)v99,
                                       0,
                                       0LL,
                                       0LL,
                                       0LL);
                if ( StandardAllocation < 0 )
                {
                  WdLogSingleEntry0(3LL);
                  WdLogGlobalForLineNumber = 11851;
                  goto LABEL_44;
                }
              }
              else
              {
                v58 = *(_DWORD *)(ObjectA + 12);
                if ( (v58 & 0x20) == 0 )
                {
                  StandardAllocation = -1073741811;
                  WdLogSingleEntry3(3LL, (__int64)v9, 0LL, -1073741811LL);
                  WdLogGlobalForLineNumber = 11828;
                  goto LABEL_44;
                }
                v59 = v8[2];
                v60 = *(_DWORD *)(ObjectA + 132);
                if ( v60 != v59 )
                {
                  WdLogSingleEntry4(3LL, (__int64)v9, v59, v60, -1073741811LL);
                  WdLogGlobalForLineNumber = 11706;
LABEL_113:
                  StandardAllocation = -1073741811;
                  goto LABEL_44;
                }
                v61 = *(_DWORD *)(ObjectA + 112);
                v62 = v8[8];
                if ( v62 != v61 )
                {
                  WdLogSingleEntry4(3LL, (__int64)v9, v62, v61, -1073741811LL);
                  WdLogGlobalForLineNumber = 11717;
                  goto LABEL_113;
                }
                v63 = *(_DWORD *)(ObjectA + 216);
                if ( !v63 && *(_DWORD *)(*(_QWORD *)(v27 + 16) + 2392LL) < 0x5000u )
                {
                  WdLogSingleEntry2(3LL, (__int64)v9, -1073741811LL);
                  WdLogGlobalForLineNumber = 11731;
                  goto LABEL_113;
                }
                v98 = 0LL;
                v97[2] = v63;
                v97[0] = *(_DWORD *)(ObjectA + 208);
                v97[1] = *(_DWORD *)(ObjectA + 212);
                v97[3] = 7;
                memset(v96, 0, 424);
                v64 = (4 * (v58 & 0x40 | (32 * (v58 & 0x80)))) | 0x41;
                HIDWORD(v96[0]) = *v8;
                LODWORD(v96[2]) = 4;
                v96[3] = v97;
                v96[39] = *(_QWORD *)(ObjectA + 104);
                LODWORD(v96[40]) = *(_DWORD *)(ObjectA + 112);
                v65 = *(_QWORD *)(ObjectA + 192);
                if ( (v58 & 0x200) != 0 )
                {
                  v96[42] = *(_QWORD *)(ObjectA + 192);
                }
                else
                {
                  v96[41] = *(_QWORD *)(ObjectA + 192);
                }
                v96[43] = *(_QWORD *)(ObjectA + 224);
                LODWORD(v96[6]) = *(_DWORD *)(ObjectA + 232);
                v96[44] = v75;
                LODWORD(v96[45]) = v8[12];
                v96[46] = v77;
                LODWORD(v96[47]) = v8[16];
                LODWORD(v96[0]) = v64 ^ (v64 ^ (v58 << 7)) & 0x400 | 0x200;
                v96[52] = *(_QWORD *)(ObjectA + 184);
                if ( (v58 & 0x200) != 0 )
                {
                  v96[42] = v65;
                  goto LABEL_125;
                }
                if ( (v58 & 0x400) != 0 )
                {
                  v96[41] = v65;
LABEL_125:
                  v67 = *(_DWORD *)(ObjectA + 204);
                  v66 = v64 ^ (v64 ^ (v58 << 7)) & 0x400 | 0x200;
                  LODWORD(v96[0]) = v66 ^ ((unsigned __int8)v66 ^ (unsigned __int8)(v58 >> 7)) & 0x10;
                  LODWORD(v96[49]) = v67;
                }
                StandardAllocation = DXGDEVICE::CreateStandardAllocation(
                                       v9,
                                       (struct _D3DKM_CREATESTANDARDALLOCATION *)v96,
                                       (struct COREDEVICEACCESS *)v99);
                if ( StandardAllocation < 0 )
                {
                  goto LABEL_44;
                }
                *(_QWORD *)(*(_QWORD *)DXGPROCESS::GetResourceSafe((__int64)v85, (DXGRESOURCEREFERENCE *)&v73, v96[1])
                          + 128LL) = ObjectA;
                DXGRESOURCEREFERENCE::~DXGRESOURCEREFERENCE(&v73);
                v68 = *(const void **)(ObjectA + 104);
                v69 = v78;
                memmove(v78, v68, v8[8]);
                v8[17] = v96[1];
                v70 = v87;
                *(_DWORD *)v87 = HIDWORD(v96[6]);
                v70[4] = v8[16];
                v71 = v77;
                *((_QWORD *)v70 + 1) = v77;
                *((_QWORD *)v8 + 2) = v70;
                *((_QWORD *)v8 + 3) = v69;
                *((_QWORD *)v8 + 5) = v75;
                *((_QWORD *)v8 + 7) = v71;
                v29 = v72;
              }
              v31 = 1;
              if ( v29 == 1 )
              {
                v32 = v90;
                RtlWriteULongToUser(v90 + 17, v8[17]);
                RtlWriteULongToUser(v32 + 16, v8[16]);
                for ( i = 0; i < v8[2]; ++i )
                {
                  v39 = 80LL * i;
                  *(_QWORD *)(v39 + *((_QWORD *)v8 + 2) + 8) = (char *)v88
                                                             + *(_DWORD *)(v39 + *((_QWORD *)v8 + 2) + 8)
                                                             - v8[14];
                  RtlCopyToUser((volatile void *)(v39 + v91), (volatile void *)(v39 + *((_QWORD *)v8 + 2)), 0x50uLL);
                }
                v34 = v8[8];
                if ( v34 )
                {
                  RtlCopyToUser(v92, v78, v34);
                }
                if ( v8[12] )
                {
                  RtlCopyToUser(v93, v75, v8[12]);
                }
                v35 = v8[16];
                v31 = 1;
                if ( v35 )
                {
                  RtlCopyToUser(v88, v77, v35);
                  v31 = 1;
                }
              }
              goto LABEL_45;
            }
            WdLogSingleEntry2(3LL, (__int64)v9, -(__int64)(v19 > 0xFFFFFFFF) & 0xFFFFFFFFC0000095uLL);
            WdLogGlobalForLineNumber = 11613;
LABEL_103:
            DXGUSERCRIT::~DXGUSERCRIT((DXGUSERCRIT *)v94);
            `DXGDEVICE::QueryResourceInfo<_D3DKMT_QUERYRESOURCEINFO>'::`2'::ENSURE_SHARED_RESOURCE_DEREFERENCE::~ENSURE_SHARED_RESOURCE_DEREFERENCE((volatile signed __int32 **)&v80);
            COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v99);
            DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v82);
            DXGDEVICELOCKONAPPROPRIATETHREADMODEL::~DXGDEVICELOCKONAPPROPRIATETHREADMODEL((DXGDEVICELOCKONAPPROPRIATETHREADMODEL *)v81);
            v12 = v20;
          }
          goto LABEL_57;
        }
        v12 = -1073741811;
        WdLogSingleEntry3(3LL, (__int64)v9, (unsigned int)v73, -1073741811LL);
        WdLogGlobalForLineNumber = 11526;
LABEL_55:
        DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v89);
      }
      else
      {
        v12 = -1073741811;
        WdLogSingleEntry2(2LL, (__int64)v9, -1073741811LL);
        WdLogGlobalForLineNumber = 11548;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"Device 0x%I64x: No NT Object or global handle specified. Returning 0x%I64x",
          (__int64)v9,
          -1073741811LL,
          0LL,
          0LL,
          0LL);
      }
      COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v99);
      DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v82);
      DXGDEVICELOCKONAPPROPRIATETHREADMODEL::~DXGDEVICELOCKONAPPROPRIATETHREADMODEL((DXGDEVICELOCKONAPPROPRIATETHREADMODEL *)v81);
    }
    else
    {
      v12 = -1073741811;
      WdLogSingleEntry2(3LL, (__int64)v74, -1073741811LL);
      WdLogGlobalForLineNumber = 11466;
    }
  }
  else
  {
    v12 = -1073741811;
    WdLogSingleEntry2(2LL, *v8, -1073741811LL);
    WdLogGlobalForLineNumber = 11456;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Invalid hDevice (0x%I64x) specified, returning 0x%I64x",
      *v8,
      -1073741811LL,
      0LL,
      0LL,
      0LL);
  }
LABEL_57:
  ENSURE_DEVICE_DEREFERENCE_NOLOCKS::~ENSURE_DEVICE_DEREFERENCE_NOLOCKS((ENSURE_DEVICE_DEREFERENCE_NOLOCKS *)&v79);
  return v12;
}
