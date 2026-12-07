/*
 * XREFs of ?GetAllocationSize@@YAJPEAVDXGDEVICE@@IPEAUtagRECT@@@Z
 * Callers:
 *     ?ProcessUpdateLowLevel@OUTPUTDUPL_CONTEXT@@AEAAJPEAU_OUTPUTDUPL_UPDATE_INFO@@PEAVDXGDXGIKEYEDMUTEX@@PEAU_PRODUCER_INFO@@PEAH3@Z
 * Callees:
 *     ??0DXGALLOCATIONREFERENCE@@QEAA@PEAVDXGALLOCATION@@@Z
 *     ??1DXGALLOCATIONREFERENCE@@QEAA@XZ
 *     ?AcquireShared@DXGPUSHLOCK@@QEAAXXZ
 *     ?DdiDescribeAllocation@ADAPTER_RENDER@@QEAAJPEAU_DXGKARG_DESCRIBEALLOCATION@@@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall GetAllocationSize(struct DXGDEVICE *a1, __int64 a2, struct tagRECT *a3)
{
  __int64 v4; // r12
  struct DXGPROCESS *Current; // rax
  struct DXGPROCESS *v7; // rdi
  unsigned int v8; // eax
  __int64 v9; // r9
  unsigned int v10; // edx
  int v11; // edx
  _EX_RUNDOWN_REF *v12; // rdx
  __int64 v13; // r8
  unsigned int v14; // ebx
  struct _DXGKARG_DESCRIBEALLOCATION v16; // [rsp+50h] [rbp-19h] BYREF
  _EX_RUNDOWN_REF *v17; // [rsp+E8h] [rbp+7Fh] BYREF

  v4 = (unsigned int)a2;
  Current = DXGPROCESS::GetCurrent((__int64)a1, a2);
  v7 = Current;
  if ( Current )
  {
    DXGPUSHLOCK::AcquireShared((PULONG_PTR)Current + 31);
    v8 = ((unsigned int)v4 >> 6) & 0xFFFFFF;
    if ( v8 < *((_DWORD *)v7 + 74) )
    {
      v9 = *((_QWORD *)v7 + 35);
      v10 = *(_DWORD *)(v9 + 16LL * v8 + 8);
      if ( (unsigned int)v4 >> 30 == ((v10 >> 5) & 3) && (v10 & 0x2000) == 0 )
      {
        v11 = v10 & 0x1F;
        if ( v11 )
        {
          if ( v11 == 5 )
          {
            v12 = *(_EX_RUNDOWN_REF **)(v9 + 16LL * v8);
            goto LABEL_8;
          }
          WdLogSingleEntry0(2LL);
          WdLogGlobalForLineNumber = 318;
          DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 318LL, 0LL, 0LL, 0LL, 0LL);
        }
      }
    }
    v12 = 0LL;
LABEL_8:
    DXGALLOCATIONREFERENCE::DXGALLOCATIONREFERENCE((DXGALLOCATIONREFERENCE *)&v17, v12);
    _InterlockedDecrement((volatile signed __int32 *)v7 + 66);
    ExReleasePushLockSharedEx((PULONG_PTR)v7 + 31, 0);
    KeLeaveCriticalRegion();
    if ( v17 )
    {
      v13 = *((_QWORD *)a1 + 2);
      if ( *(_QWORD *)(*(_QWORD *)(v17[1].Count + 16) + 16LL) != *(_QWORD *)(v13 + 16) )
      {
        v14 = -1073741811;
        WdLogSingleEntry3(2LL, (__int64)a1, (__int64)v17, -1073741811LL);
        WdLogGlobalForLineNumber = 2584;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"Device 0x%p does not match allocation 0x%p owner, returning 0x%I64x",
          (__int64)a1,
          (__int64)v17,
          -1073741811LL,
          0LL,
          0LL);
        goto LABEL_12;
      }
      memset(&v16, 0, sizeof(v16));
      v16.hAllocation = *(HANDLE *)(v17[6].Count + 16);
      if ( (int)ADAPTER_RENDER::DdiDescribeAllocation(*(ADAPTER_RENDER **)(*(_QWORD *)(v13 + 16) + 3240LL), &v16, v13) >= 0 )
      {
        a3->right = v16.Width;
        a3->bottom = v16.Height;
        *(_QWORD *)&a3->left = 0LL;
        v14 = 0;
LABEL_12:
        DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE(&v17);
        return v14;
      }
      WdLogSingleEntry2(2LL, (__int64)v16.hAllocation, (__int64)a1);
      WdLogGlobalForLineNumber = 2593;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Failed to query source surface size for source 0x%I64x, device 0x%I64x",
        (__int64)v16.hAllocation,
        (__int64)a1,
        0LL,
        0LL,
        0LL);
    }
    else
    {
      WdLogSingleEntry1(2LL, v4);
      WdLogGlobalForLineNumber = 2575;
      DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Invalid source handle 0x%I64x", v4, 0LL, 0LL, 0LL, 0LL);
    }
    v14 = -1073741823;
    goto LABEL_12;
  }
  WdLogSingleEntry0(2LL);
  WdLogGlobalForLineNumber = 2567;
  DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Invalid process context.", 2567LL, 0LL, 0LL, 0LL, 0LL);
  return -1073741811LL;
}
