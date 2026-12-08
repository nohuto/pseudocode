/*
 * XREFs of ??$OpenResourceFromGlobalHandleOrNtObject@U_D3DKMT_OPENRESOURCEFROMNTHANDLE@@@@YAJPEAU_D3DKMT_OPENRESOURCEFROMNTHANDLE@@IPEAU_DXGSHAREDALLOCOBJECT@@H@Z
 * Callers:
 *     DxgkOpenResourceFromNtHandleInternal
 * Callees:
 *     ??$OpenResource@U_D3DKMT_OPENRESOURCEFROMNTHANDLE@@@DXGDEVICE@@QEAAJPEAU_D3DKMT_OPENRESOURCEFROMNTHANDLE@@IPEAU_DXGSHAREDALLOCOBJECT@@IPEAVCOREDEVICEACCESS@@HPEAU_EPROCESS@@PEAIPEA_K@Z
 *     ??0COREDEVICEACCESS@@QEAA@QEAVDXGDEVICE@@W4_DXGDEVICEACCESS_TYPE@@I_N@Z
 *     ??0DXGDEVICEBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGDEVICE@@@Z
 *     ??0DXGDEVICELOCKONAPPROPRIATETHREADMODEL@@QEAA@PEAVDXGDEVICE@@@Z
 *     ??0DXGHANDLETABLELOCKEXCLUSIVE@@QEAA@PEAVDXGPROCESS@@@Z
 *     ??0DXGUSERCRIT@@QEAA@PEAVDXGPROCESS@@@Z
 *     ??1COREDEVICEACCESS@@QEAA@XZ
 *     ??1DXGADAPTERSTOPRESETLOCKSHARED@@QEAA@XZ
 *     ??1DXGDEVICELOCKONAPPROPRIATETHREADMODEL@@QEAA@XZ
 *     ??1DXGHANDLETABLELOCKEXCLUSIVE@@QEAA@XZ
 *     ??1DXGRESOURCEREFERENCE@@QEAA@XZ
 *     ??1DXGUSERCRIT@@QEAA@XZ
 *     ??1ENSURE_DEVICE_DEREFERENCE_NOLOCKS@@QEAA@XZ
 *     ??1ENSURE_SHARED_RESOURCE_DEREFERENCE@?1???$QueryResourceInfo@U_D3DKMT_QUERYRESOURCEINFO@@@DXGDEVICE@@QEAAJPEAU_D3DKMT_QUERYRESOURCEINFO@@IPEAU_DXGSHAREDALLOCOBJECT@@@Z@QEAA@XZ
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?Acquire@DXGADAPTERSTOPRESETLOCKSHARED@@QEAAXXZ
 *     ?Acquire@DXGUSERCRIT@@QEAAXH@Z
 *     ?AcquireShared@COREDEVICEACCESS@@QEAAJPEBD@Z
 *     ?CreateStandardAllocation@DXGDEVICE@@QEAAJPEAU_D3DKM_CREATESTANDARDALLOCATION@@PEAVCOREDEVICEACCESS@@@Z
 *     ?Destroy@DXGSHAREDRESOURCE@@IEAAXPEAPEAXI@Z
 *     ?DestroyAllocationInternal@DXGDEVICE@@QEAAXIPEAPEAVDXGALLOCATION@@PEAVDXGRESOURCE@@PEAVCOREDEVICEACCESS@@U_D3DDDICB_DESTROYALLOCATION2FLAGS@@@Z
 *     ?DestroyDeviceNoLocks@ADAPTER_RENDER@@QEAAXPEAVDXGDEVICE@@@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetResourceSafe@DXGPROCESS@@QEAA?AVDXGRESOURCEREFERENCE@@I@Z
 *     ?Release@COREDEVICEACCESS@@QEAAXXZ
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 *     memmove
 *     memset
 *     RtlCopyFromUser
 *     RtlCopyToUser
 *     RtlWriteULongToUser
 */

__int64 __fastcall OpenResourceFromGlobalHandleOrNtObject<_D3DKMT_OPENRESOURCEFROMNTHANDLE>(
        unsigned int *Source,
        __int64 a2,
        _EX_RUNDOWN_REF *a3,
        int a4)
{
  char CurrentThreadPreviousMode; // r15
  __int64 v7; // rdx
  __int64 v8; // rcx
  struct DXGPROCESS *Current; // rdi
  unsigned int *v10; // rsi
  struct DXGDEVICE *v11; // r15
  __int64 v12; // r9
  int v13; // eax
  unsigned int v14; // r14d
  ULONG_PTR Count; // r14
  int v16; // eax
  char v17; // r8
  __int64 v18; // rdx
  unsigned int v19; // edi
  SIZE_T v20; // rax
  PVOID v21; // rcx
  PVOID v22; // rdi
  unsigned int v23; // edx
  unsigned int v24; // eax
  PVOID v25; // rdx
  __int64 v26; // r9
  __int64 v27; // rax
  __int64 v28; // r8
  unsigned int v29; // edi
  int v30; // ecx
  int v31; // r8d
  __int64 v32; // rdx
  int v33; // ecx
  int v34; // eax
  int StandardAllocation; // r14d
  DXGRESOURCEREFERENCE *ResourceSafe; // rax
  ULONG_PTR v37; // rdi
  _DWORD *v38; // rcx
  ADAPTER_RENDER **v39; // rcx
  unsigned int v40; // eax
  unsigned int v41; // edx
  char v42; // al
  DXGSHAREDRESOURCE *v43; // rcx
  __int64 i; // rax
  ADAPTER_RENDER **v46; // rcx
  unsigned int v47; // r8d
  struct DXGPROCESS *v48; // rax
  unsigned int v49; // r11d
  unsigned int v50; // edx
  unsigned int v51; // r9d
  bool v52; // cl
  __int64 v53; // r10
  unsigned int v54; // ecx
  struct DXGRESOURCE *v55; // rdi
  int v57; // eax
  char v58; // [rsp+50h] [rbp-3F8h]
  char v59; // [rsp+51h] [rbp-3F7h]
  int v61; // [rsp+54h] [rbp-3F4h]
  struct DXGDEVICE *v62; // [rsp+58h] [rbp-3F0h] BYREF
  struct DXGPROCESS *v63; // [rsp+60h] [rbp-3E8h]
  void *v64; // [rsp+68h] [rbp-3E0h]
  void *v65; // [rsp+70h] [rbp-3D8h]
  struct DXGDEVICE *v66[2]; // [rsp+78h] [rbp-3D0h] BYREF
  void *v67; // [rsp+88h] [rbp-3C0h]
  _EX_RUNDOWN_REF *v68; // [rsp+90h] [rbp-3B8h] BYREF
  char v69[16]; // [rsp+98h] [rbp-3B0h] BYREF
  char v70[8]; // [rsp+A8h] [rbp-3A0h] BYREF
  __int64 v71; // [rsp+B0h] [rbp-398h]
  char v72; // [rsp+B8h] [rbp-390h]
  void *v73; // [rsp+C0h] [rbp-388h]
  DXGSHAREDRESOURCE *v74; // [rsp+C8h] [rbp-380h] BYREF
  unsigned int *v75; // [rsp+D0h] [rbp-378h]
  volatile void *v76; // [rsp+D8h] [rbp-370h]
  ULONG_PTR v77; // [rsp+E0h] [rbp-368h]
  __int64 v78; // [rsp+E8h] [rbp-360h]
  volatile void *v79; // [rsp+F0h] [rbp-358h]
  volatile void *v80; // [rsp+F8h] [rbp-350h]
  _BYTE v81[32]; // [rsp+100h] [rbp-348h] BYREF
  _BYTE Destination[112]; // [rsp+120h] [rbp-328h] BYREF
  _QWORD v83[54]; // [rsp+190h] [rbp-2B8h] BYREF
  _DWORD v84[4]; // [rsp+340h] [rbp-108h] BYREF
  __int64 v85; // [rsp+350h] [rbp-F8h]
  _BYTE v86[160]; // [rsp+360h] [rbp-E8h] BYREF

  v68 = a3;
  v75 = Source;
  CurrentThreadPreviousMode = PsGetCurrentThreadPreviousMode(Source, a2);
  v59 = CurrentThreadPreviousMode;
  Current = DXGPROCESS::GetCurrent(v8, v7);
  v63 = Current;
  if ( !Current )
  {
    v19 = -1073741811;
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
    return v19;
  }
  memset(Destination, 0, 0x68uLL);
  v10 = (unsigned int *)Destination;
  if ( CurrentThreadPreviousMode == 1 )
  {
    RtlCopyFromUser(Destination, Source, 0x68uLL);
  }
  else
  {
    v10 = Source;
  }
  v78 = *((_QWORD *)v10 + 3);
  v80 = (volatile void *)*((_QWORD *)v10 + 7);
  v79 = (volatile void *)*((_QWORD *)v10 + 5);
  v76 = (volatile void *)*((_QWORD *)v10 + 9);
  v62 = 0LL;
  DXGDEVICEBYHANDLE::DXGDEVICEBYHANDLE((DXGDEVICEBYHANDLE *)v66, *v10, Current, &v62);
  v11 = v62;
  if ( !v62 )
  {
    v19 = -1073741811;
    WdLogSingleEntry2(2LL, *v10, -1073741811LL);
    WdLogGlobalForLineNumber = 11456;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Invalid hDevice (0x%I64x) specified, returning 0x%I64x",
      *v10,
      -1073741811LL,
      0LL,
      0LL,
      0LL);
    goto LABEL_66;
  }
  if ( !v10[16] && !v10[12] )
  {
    v19 = -1073741811;
    WdLogSingleEntry2(3LL, (__int64)v62, -1073741811LL);
    WdLogGlobalForLineNumber = 11466;
    goto LABEL_66;
  }
  DXGDEVICELOCKONAPPROPRIATETHREADMODEL::DXGDEVICELOCKONAPPROPRIATETHREADMODEL(
    (DXGDEVICELOCKONAPPROPRIATETHREADMODEL *)v69,
    v62);
  v71 = *(_QWORD *)(*((_QWORD *)v11 + 2) + 16LL);
  v72 = 0;
  DXGADAPTERSTOPRESETLOCKSHARED::Acquire((DXGADAPTERSTOPRESETLOCKSHARED *)v70);
  COREDEVICEACCESS::COREDEVICEACCESS((__int64)v86, (__int64)v11, 2, v12, 0);
  v13 = COREDEVICEACCESS::AcquireShared((COREDEVICEACCESS *)v86, 0LL);
  v14 = v13;
  if ( v13 < 0 )
  {
    WdLogSingleEntry2(3LL, (__int64)v11, v13);
    WdLogGlobalForLineNumber = 11482;
    COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v86);
    DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v70);
    DXGDEVICELOCKONAPPROPRIATETHREADMODEL::~DXGDEVICELOCKONAPPROPRIATETHREADMODEL((DXGDEVICELOCKONAPPROPRIATETHREADMODEL *)v69);
    v19 = v14;
    goto LABEL_66;
  }
  if ( a3 )
  {
    Count = a3[2].Count;
    v77 = Count;
    if ( Count )
    {
      v16 = *(_DWORD *)(Count + 12);
      if ( (v16 & 0x1000) != 0 && !a4 )
      {
        WdLogSingleEntry1(3LL, (__int64)a3);
        WdLogGlobalForLineNumber = 11500;
        COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v86);
        DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v70);
        DXGDEVICELOCKONAPPROPRIATETHREADMODEL::~DXGDEVICELOCKONAPPROPRIATETHREADMODEL((DXGDEVICELOCKONAPPROPRIATETHREADMODEL *)v69);
        v19 = -1073741790;
        goto LABEL_66;
      }
      v74 = 0LL;
      if ( (v16 & 0x10) != 0 )
      {
        v19 = -1073741823;
        WdLogSingleEntry2(4LL, Count, -1073741823LL);
        WdLogGlobalForLineNumber = 11574;
        COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v86);
        DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v70);
        DXGDEVICELOCKONAPPROPRIATETHREADMODEL::~DXGDEVICELOCKONAPPROPRIATETHREADMODEL((DXGDEVICELOCKONAPPROPRIATETHREADMODEL *)v69);
        v46 = (ADAPTER_RENDER **)v66[0];
        if ( v66[0] && _InterlockedExchangeAdd64((volatile signed __int64 *)v66[0] + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
        {
          ADAPTER_RENDER::DestroyDeviceNoLocks(v46[2], (struct DXGDEVICE *)v46);
        }
        return v19;
      }
      DXGUSERCRIT::DXGUSERCRIT((DXGUSERCRIT *)v81, Current);
      if ( v17 )
      {
        COREDEVICEACCESS::Release((COREDEVICEACCESS *)v86);
        DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v70);
        DXGUSERCRIT::Acquire((DXGUSERCRIT *)v81, 1u);
        DXGADAPTERSTOPRESETLOCKSHARED::Acquire((DXGADAPTERSTOPRESETLOCKSHARED *)v70);
        v57 = COREDEVICEACCESS::AcquireShared((COREDEVICEACCESS *)v86, 0LL);
        v19 = v57;
        if ( v57 < 0 )
        {
          WdLogSingleEntry2(3LL, (__int64)v11, v57);
          WdLogGlobalForLineNumber = 11599;
LABEL_105:
          DXGUSERCRIT::~DXGUSERCRIT((DXGUSERCRIT *)v81);
          `DXGDEVICE::QueryResourceInfo<_D3DKMT_QUERYRESOURCEINFO>'::`2'::ENSURE_SHARED_RESOURCE_DEREFERENCE::~ENSURE_SHARED_RESOURCE_DEREFERENCE((volatile signed __int32 **)&v74);
          goto LABEL_65;
        }
      }
      v18 = v10[4];
      v19 = (unsigned __int64)(80 * v18) > 0xFFFFFFFF ? 0xC0000095 : 0;
      if ( (unsigned __int64)(80 * v18) > 0xFFFFFFFF )
      {
        WdLogSingleEntry2(
          3LL,
          (__int64)v11,
          -(__int64)((unsigned __int64)(80 * v18) > 0xFFFFFFFF) & 0xFFFFFFFFC0000095uLL);
        WdLogGlobalForLineNumber = 11613;
        goto LABEL_105;
      }
      v20 = 80LL * v10[4];
      if ( !is_mul_ok(v10[4], 0x50uLL) )
      {
        v20 = -1LL;
      }
      v73 = operator new[](v20, 0x4B677844u, POOL_FLAG_PAGED);
      if ( !v73 )
      {
        StandardAllocation = -1073741801;
        WdLogSingleEntry3(3LL, (__int64)v11, v10[4], -1073741801LL);
        WdLogGlobalForLineNumber = 11624;
        DXGUSERCRIT::~DXGUSERCRIT((DXGUSERCRIT *)v81);
        COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v86);
        DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v70);
        DXGDEVICELOCKONAPPROPRIATETHREADMODEL::~DXGDEVICELOCKONAPPROPRIATETHREADMODEL((DXGDEVICELOCKONAPPROPRIATETHREADMODEL *)v69);
        v39 = (ADAPTER_RENDER **)v66[0];
        if ( !v66[0] )
        {
          return (unsigned int)StandardAllocation;
        }
LABEL_54:
        if ( _InterlockedExchangeAdd64((volatile signed __int64 *)v66[0] + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
        {
          ADAPTER_RENDER::DestroyDeviceNoLocks(v39[2], (struct DXGDEVICE *)v39);
        }
        return (unsigned int)StandardAllocation;
      }
      v66[1] = (struct DXGDEVICE *)v10;
      v21 = 0LL;
      v64 = 0LL;
      v22 = 0LL;
      v67 = 0LL;
      v65 = 0LL;
      v58 = 0;
      v23 = v10[16];
      if ( v23 )
      {
        v22 = operator new[](v23, 0x4B677844u, POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED);
        v67 = v22;
        if ( !v22 )
        {
          StandardAllocation = -1073741801;
          WdLogSingleEntry3(3LL, (__int64)v11, v10[16], -1073741801LL);
          WdLogGlobalForLineNumber = 11638;
          goto LABEL_69;
        }
        v21 = 0LL;
      }
      if ( v10[12] )
      {
        v21 = operator new[](v10[12], 0x4B677844u, POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED);
        v64 = v21;
        if ( !v21 )
        {
          StandardAllocation = -1073741801;
          WdLogSingleEntry3(3LL, (__int64)v11, v10[12], -1073741801LL);
          WdLogGlobalForLineNumber = 11654;
          goto LABEL_69;
        }
      }
      v24 = v10[8];
      if ( v24 )
      {
        v25 = operator new[](v24, 0x4B677844u, POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED);
        v65 = v25;
        if ( !v25 )
        {
          StandardAllocation = -1073741801;
          WdLogSingleEntry3(3LL, (__int64)v11, v10[8], -1073741801LL);
          WdLogGlobalForLineNumber = 11670;
          goto LABEL_69;
        }
        v21 = v64;
      }
      else
      {
        v25 = v65;
      }
      if ( (*((_BYTE *)v11 + 1917) & 1) != 0
        || (v26 = *((_QWORD *)v11 + 2), *(_QWORD *)(Count + 80) == v26)
        && ((v27 = *((_QWORD *)v11 + 237)) == 0
         || *(_QWORD *)(v27 + 3240)
         || (v28 = *(_QWORD *)(Count + 96)) == 0
         || v28 == v27) )
      {
        if ( v59 == 1 )
        {
          *((_QWORD *)v10 + 9) = v22;
          *((_QWORD *)v10 + 7) = v21;
          *((_QWORD *)v10 + 5) = v25;
          *((_QWORD *)v10 + 3) = v73;
        }
        StandardAllocation = DXGDEVICE::OpenResource<_D3DKMT_OPENRESOURCEFROMNTHANDLE>(
                               (ADAPTER_RENDER **)v11,
                               (__int64)v10,
                               0,
                               (__int64)v68,
                               0,
                               (struct COREDEVICEACCESS *)v86,
                               a4,
                               0LL,
                               0LL,
                               0LL);
        if ( StandardAllocation < 0 )
        {
          WdLogSingleEntry0(3LL);
          WdLogGlobalForLineNumber = 11851;
          goto LABEL_69;
        }
        goto LABEL_60;
      }
      v29 = *(_DWORD *)(Count + 12);
      if ( (v29 & 0x20) == 0 )
      {
        StandardAllocation = -1073741811;
        WdLogSingleEntry3(3LL, (__int64)v11, (__int64)v68, -1073741811LL);
        WdLogGlobalForLineNumber = 11828;
        goto LABEL_69;
      }
      if ( *(_DWORD *)(Count + 132) == v10[4] )
      {
        if ( v10[8] == *(_DWORD *)(Count + 112) )
        {
          v30 = *(_DWORD *)(Count + 216);
          if ( !v30 && *(_DWORD *)(*(_QWORD *)(v26 + 16) + 2392LL) < 0x5000u )
          {
            WdLogSingleEntry2(3LL, (__int64)v11, -1073741811LL);
            WdLogGlobalForLineNumber = 11731;
            goto LABEL_108;
          }
          v85 = 0LL;
          v84[2] = v30;
          v84[0] = *(_DWORD *)(Count + 208);
          v84[1] = *(_DWORD *)(Count + 212);
          v84[3] = 7;
          memset(v83, 0, 424);
          v31 = (4 * (v29 & 0x40 | (32 * (v29 & 0x80)))) | 0x41;
          HIDWORD(v83[0]) = *v10;
          LODWORD(v83[2]) = 4;
          v83[3] = v84;
          v83[39] = *(_QWORD *)(Count + 104);
          LODWORD(v83[40]) = *(_DWORD *)(Count + 112);
          v32 = *(_QWORD *)(Count + 192);
          if ( (v29 & 0x200) != 0 )
          {
            v83[42] = *(_QWORD *)(Count + 192);
          }
          else
          {
            v83[41] = *(_QWORD *)(Count + 192);
          }
          v83[43] = *(_QWORD *)(Count + 224);
          LODWORD(v83[6]) = *(_DWORD *)(Count + 232);
          v83[44] = v64;
          LODWORD(v83[45]) = v10[12];
          v83[46] = v67;
          LODWORD(v83[47]) = v10[16];
          LODWORD(v83[0]) = v31 ^ (v31 ^ (v29 << 7)) & 0x400 | 0x200;
          v83[52] = *(_QWORD *)(Count + 184);
          if ( (v29 & 0x200) != 0 )
          {
            v83[42] = v32;
          }
          else
          {
            if ( (v29 & 0x400) == 0 )
            {
              goto LABEL_38;
            }
            v83[41] = v32;
          }
          v34 = *(_DWORD *)(Count + 204);
          v33 = v31 ^ (v31 ^ (v29 << 7)) & 0x400 | 0x200;
          LODWORD(v83[0]) = v33 ^ ((unsigned __int8)v33 ^ (unsigned __int8)(v29 >> 7)) & 0x10;
          LODWORD(v83[49]) = v34;
LABEL_38:
          StandardAllocation = DXGDEVICE::CreateStandardAllocation(
                                 v11,
                                 (struct _D3DKM_CREATESTANDARDALLOCATION *)v83,
                                 (struct COREDEVICEACCESS *)v86);
          if ( StandardAllocation < 0 )
          {
            goto LABEL_69;
          }
          ResourceSafe = DXGPROCESS::GetResourceSafe((__int64)v63, (DXGRESOURCEREFERENCE *)&v68, v83[1]);
          v37 = v77;
          *(_QWORD *)(*(_QWORD *)ResourceSafe + 128LL) = v77;
          DXGRESOURCEREFERENCE::~DXGRESOURCEREFERENCE(&v68);
          memmove(v65, *(const void **)(v37 + 104), v10[8]);
          v10[20] = v83[1];
          v38 = v73;
          *(_DWORD *)v73 = HIDWORD(v83[6]);
          v38[4] = v10[16];
          v22 = v67;
          *((_QWORD *)v38 + 1) = v67;
          *((_QWORD *)v10 + 3) = v38;
          *((_QWORD *)v10 + 5) = v65;
          *((_QWORD *)v10 + 7) = v64;
          *((_QWORD *)v10 + 9) = v22;
LABEL_60:
          v58 = 1;
          if ( v59 == 1 )
          {
            RtlWriteULongToUser(v75 + 20, v10[20]);
            RtlWriteULongToUser(v75 + 16, v10[16]);
            for ( i = 0LL; ; i = (unsigned int)(v61 + 1) )
            {
              v61 = i;
              if ( (unsigned int)i >= v10[4] )
              {
                break;
              }
              *(_QWORD *)(80 * i + *((_QWORD *)v10 + 3) + 8) = (char *)v76
                                                             + *(_DWORD *)(80 * i + *((_QWORD *)v10 + 3) + 8)
                                                             - v10[18];
              RtlCopyToUser((volatile void *)(80 * i + v78), (volatile void *)(80 * i + *((_QWORD *)v10 + 3)), 0x50uLL);
            }
            v40 = v10[8];
            if ( v40 )
            {
              RtlCopyToUser(v79, v65, v40);
            }
            if ( v10[12] )
            {
              RtlCopyToUser(v80, v64, v10[12]);
            }
            v41 = v10[16];
            v58 = 1;
            if ( v41 )
            {
              RtlCopyToUser(v76, v22, v41);
              v42 = 1;
LABEL_49:
              if ( StandardAllocation >= 0 || !v42 )
              {
LABEL_50:
                DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v67);
                DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v64);
                DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v73);
                DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v65);
                DXGUSERCRIT::~DXGUSERCRIT((DXGUSERCRIT *)v81);
                v43 = v74;
                if ( v74 && _InterlockedExchangeAdd((volatile signed __int32 *)v74 + 17, 0xFFFFFFFF) == 1 )
                {
                  DXGSHAREDRESOURCE::Destroy(v43, 0LL, 0);
                }
                COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v86);
                DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v70);
                DXGDEVICELOCKONAPPROPRIATETHREADMODEL::~DXGDEVICELOCKONAPPROPRIATETHREADMODEL((DXGDEVICELOCKONAPPROPRIATETHREADMODEL *)v69);
                v39 = (ADAPTER_RENDER **)v66[0];
                if ( !v66[0] )
                {
                  return (unsigned int)StandardAllocation;
                }
                goto LABEL_54;
              }
              DXGHANDLETABLELOCKEXCLUSIVE::DXGHANDLETABLELOCKEXCLUSIVE(
                (DXGHANDLETABLELOCKEXCLUSIVE *)v84,
                (struct _KTHREAD **)v63);
              v47 = (v10[20] >> 6) & 0xFFFFFF;
              v48 = v63;
              v49 = *((_DWORD *)v63 + 74);
              v50 = v10[20] >> 30;
              if ( v47 >= v49 )
              {
                v52 = 0;
              }
              else
              {
                v51 = *(_DWORD *)(*((_QWORD *)v63 + 35) + 16LL * v47 + 8);
                v52 = v50 == ((v51 >> 5) & 3) && (v51 & 0x2000) == 0 && (v51 & 0x1F) != 0;
                v48 = v63;
              }
              if ( v52 )
              {
                v53 = *((_QWORD *)v48 + 35);
                v54 = *(_DWORD *)(v53 + 16LL * v47 + 8);
                if ( (*(_BYTE *)(v53 + 16LL * v47 + 8) & 0x1F) == 4 )
                {
                  v55 = *(struct DXGRESOURCE **)(v53 + 16LL * v47);
                  if ( v55 )
                  {
                    if ( v47 < v49 && v50 == ((v54 >> 5) & 3) && (*(_DWORD *)(v53 + 16LL * v47 + 8) & 0x2000) == 0 )
                    {
                      *(_DWORD *)(v53 + 16LL * v47 + 8) = v54 | 0x2000;
                    }
                  }
                  goto LABEL_90;
                }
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
              }
              v55 = 0LL;
LABEL_90:
              DXGHANDLETABLELOCKEXCLUSIVE::~DXGHANDLETABLELOCKEXCLUSIVE((DXGHANDLETABLELOCKEXCLUSIVE *)v84);
              DXGDEVICE::DestroyAllocationInternal(
                v11,
                0LL,
                0LL,
                v55,
                0LL,
                (struct _D3DDDICB_DESTROYALLOCATION2FLAGS)DXGDEVICE::DestroyFlagsDefault.0);
              goto LABEL_50;
            }
          }
LABEL_69:
          v42 = v58;
          goto LABEL_49;
        }
        WdLogSingleEntry4(3LL, (__int64)v11, v10[8], *(unsigned int *)(Count + 112), -1073741811LL);
        WdLogGlobalForLineNumber = 11717;
      }
      else
      {
        WdLogSingleEntry4(3LL, (__int64)v11, v10[4], *(unsigned int *)(Count + 132), -1073741811LL);
        WdLogGlobalForLineNumber = 11706;
      }
LABEL_108:
      StandardAllocation = -1073741811;
      goto LABEL_69;
    }
    v19 = -1073741811;
    WdLogSingleEntry3(3LL, (__int64)v11, (__int64)a3, -1073741811LL);
    WdLogGlobalForLineNumber = 11495;
  }
  else
  {
    v19 = -1073741811;
    WdLogSingleEntry2(2LL, (__int64)v11, -1073741811LL);
    WdLogGlobalForLineNumber = 11548;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Device 0x%I64x: No NT Object or global handle specified. Returning 0x%I64x",
      (__int64)v11,
      -1073741811LL,
      0LL,
      0LL,
      0LL);
  }
LABEL_65:
  COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v86);
  DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v70);
  DXGDEVICELOCKONAPPROPRIATETHREADMODEL::~DXGDEVICELOCKONAPPROPRIATETHREADMODEL((DXGDEVICELOCKONAPPROPRIATETHREADMODEL *)v69);
LABEL_66:
  ENSURE_DEVICE_DEREFERENCE_NOLOCKS::~ENSURE_DEVICE_DEREFERENCE_NOLOCKS((ENSURE_DEVICE_DEREFERENCE_NOLOCKS *)v66);
  return v19;
}
