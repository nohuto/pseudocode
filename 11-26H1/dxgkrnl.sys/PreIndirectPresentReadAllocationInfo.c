/*
 * XREFs of ?PreIndirectPresentReadAllocationInfo@@YAJPEAVDXGPROCESS@@PEAVDXGDEVICE@@IAEAUINDIRECT_RESOURCE_INFO@@@Z
 * Callers:
 *     DxgkPresent
 *     DxgkSubmitPresentToHwQueue
 * Callees:
 *     ??0DXGALLOCATIONREFERENCE@@QEAA@PEAVDXGALLOCATION@@@Z
 *     ??1COREACCESS@@QEAA@XZ
 *     ??1DXGALLOCATIONREFERENCE@@QEAA@XZ
 *     ?Acquire@DXGDEVICEACCESSLOCKSHARED@@QEAAXXZ
 *     ?AcquireShared@COREDEVICEACCESS@@QEAAJPEBD@Z
 *     ?AcquireShared@DXGPUSHLOCK@@QEAAXXZ
 *     ?DdiDescribeAllocation@ADAPTER_RENDER@@QEAAJPEAU_DXGKARG_DESCRIBEALLOCATION@@@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall PreIndirectPresentReadAllocationInfo(
        struct DXGPROCESS *a1,
        _EX_RUNDOWN_REF *a2,
        unsigned int a3,
        struct INDIRECT_RESOURCE_INFO *a4)
{
  char v4; // si
  __int64 v5; // r12
  _EX_RUNDOWN_REF *v9; // rdi
  unsigned int v10; // eax
  __int64 v11; // r9
  unsigned int v12; // edx
  int v13; // edx
  _EX_RUNDOWN_REF *v14; // rdx
  _EX_RUNDOWN_REF *v15; // rbx
  __int64 v16; // rcx
  __int64 v17; // rcx
  int v18; // eax
  __int64 v19; // r8
  __int64 v20; // r14
  ULONG_PTR Count; // rax
  ADAPTER_RENDER *v22; // rcx
  unsigned int v23; // ebx
  const wchar_t *v25; // r9
  _EX_RUNDOWN_REF *v26; // [rsp+50h] [rbp-B0h] BYREF
  _EX_RUNDOWN_REF *v27; // [rsp+58h] [rbp-A8h] BYREF
  char v28; // [rsp+60h] [rbp-A0h]
  struct _DXGKARG_DESCRIBEALLOCATION v29; // [rsp+68h] [rbp-98h] BYREF
  _BYTE v30[8]; // [rsp+A0h] [rbp-60h] BYREF
  _BYTE v31[8]; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v32; // [rsp+B0h] [rbp-50h]
  __int64 v33; // [rsp+B8h] [rbp-48h]
  char v34; // [rsp+C0h] [rbp-40h]
  __int64 v35; // [rsp+C8h] [rbp-38h]
  _BYTE v36[8]; // [rsp+E8h] [rbp-18h] BYREF
  __int64 v37; // [rsp+F0h] [rbp-10h]
  __int64 v38; // [rsp+F8h] [rbp-8h]
  char v39; // [rsp+100h] [rbp+0h]
  __int64 v40; // [rsp+108h] [rbp+8h]
  _EX_RUNDOWN_REF *v41; // [rsp+128h] [rbp+28h]
  char v42; // [rsp+130h] [rbp+30h]

  v4 = 0;
  v5 = a3;
  v27 = a2;
  v28 = 0;
  v9 = a2;
  if ( a2 )
  {
    DXGDEVICEACCESSLOCKSHARED::Acquire((DXGDEVICEACCESSLOCKSHARED *)&v27);
    v4 = v28;
    v9 = v27;
  }
  DXGPUSHLOCK::AcquireShared((PULONG_PTR)a1 + 31);
  v10 = ((unsigned int)v5 >> 6) & 0xFFFFFF;
  if ( v10 < *((_DWORD *)a1 + 74) )
  {
    v11 = *((_QWORD *)a1 + 35);
    v12 = *(_DWORD *)(v11 + 16LL * v10 + 8);
    if ( (unsigned int)v5 >> 30 == ((v12 >> 5) & 3) && (v12 & 0x2000) == 0 )
    {
      v13 = v12 & 0x1F;
      if ( v13 )
      {
        if ( v13 == 5 )
        {
          v14 = *(_EX_RUNDOWN_REF **)(v11 + 16LL * v10);
          goto LABEL_9;
        }
        WdLogSingleEntry0(2LL);
        WdLogGlobalForLineNumber = 318;
        DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 318LL, 0LL, 0LL, 0LL, 0LL);
      }
    }
  }
  v14 = 0LL;
LABEL_9:
  DXGALLOCATIONREFERENCE::DXGALLOCATIONREFERENCE((DXGALLOCATIONREFERENCE *)&v27, v14);
  _InterlockedDecrement((volatile signed __int32 *)a1 + 66);
  ExReleasePushLockSharedEx((PULONG_PTR)a1 + 31, 0);
  KeLeaveCriticalRegion();
  v15 = v27;
  v26 = v27;
  v27 = 0LL;
  DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE(&v27);
  v16 = *(_QWORD *)(a2[2].Count + 16);
  v33 = v16;
  v34 = 0;
  v35 = 0LL;
  if ( v16 )
  {
    _InterlockedIncrement64((volatile signed __int64 *)(v16 + 24));
    v32 = -1LL;
  }
  v17 = *(_QWORD *)(a2[2].Count + 16);
  v38 = v17;
  v39 = 0;
  v40 = 0LL;
  if ( v17 )
  {
    _InterlockedIncrement64((volatile signed __int64 *)(v17 + 24));
    v37 = -1LL;
  }
  v41 = a2;
  v42 = 0;
  v18 = COREDEVICEACCESS::AcquireShared((COREDEVICEACCESS *)v30, 0LL);
  v20 = v18;
  if ( v18 < 0 )
  {
    WdLogSingleEntry1(2LL, v18);
    WdLogGlobalForLineNumber = 736;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"0x%I64x fails Present, failed to take adapter core access shared lock",
      v20,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  else
  {
    if ( v15 )
    {
      Count = v15[1].Count;
      if ( Count )
      {
        v22 = (ADAPTER_RENDER *)a2[2].Count;
        if ( *(ADAPTER_RENDER **)(Count + 16) == v22 )
        {
          memset(&v29, 0, sizeof(v29));
          v29.hAllocation = *(HANDLE *)(v15[6].Count + 16);
          v23 = ADAPTER_RENDER::DdiDescribeAllocation(v22, &v29, v19);
          *(_DWORD *)a4 = v29.Width;
          *((_DWORD *)a4 + 1) = v29.Height;
          *((_DWORD *)a4 + 2) = v29.Format;
          COREACCESS::~COREACCESS((COREACCESS *)v36);
          COREACCESS::~COREACCESS((COREACCESS *)v31);
          DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE(&v26);
          if ( v9 )
          {
            if ( v4 )
            {
              ExReleaseResourceLite((PERESOURCE)v9[17].Count);
              KeLeaveCriticalRegion();
            }
          }
          return v23;
        }
      }
      LODWORD(v20) = -1073741811;
      WdLogSingleEntry2(2LL, -1073741811LL, v5);
      v25 = L"0x%I64x fails Present hSource is for the wrong adapter";
      WdLogGlobalForLineNumber = 749;
    }
    else
    {
      LODWORD(v20) = -1073741811;
      WdLogSingleEntry2(2LL, -1073741811LL, v5);
      v25 = L"0x%I64x fails Present invalid hSource 0x%I64x";
      WdLogGlobalForLineNumber = 742;
    }
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v25, -1073741811LL, v5, 0LL, 0LL, 0LL);
  }
  COREACCESS::~COREACCESS((COREACCESS *)v36);
  COREACCESS::~COREACCESS((COREACCESS *)v31);
  DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE(&v26);
  if ( v9 && v4 )
  {
    ExReleaseResourceLite((PERESOURCE)v9[17].Count);
    KeLeaveCriticalRegion();
  }
  return (unsigned int)v20;
}
