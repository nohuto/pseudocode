/*
 * XREFs of ?InsertPrimaryAllocation@DXGDEVICE@@QEAA_NIPEBVDXGALLOCATION@@AEAH@Z
 * Callers:
 *     ?AddPrimaryAllocation@DXGDEVICE@@QEAAJPEBVDXGALLOCATION@@@Z
 * Callees:
 *     ??0DXGAUTOPUSHLOCKEXCLUSIVE@@QEAA@QEAVDXGPUSHLOCK@@@Z
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     McTemplateK0zqqzxxxxx_EtwWriteTransfer
 *     memmove
 */

char __fastcall DXGDEVICE::InsertPrimaryAllocation(
        struct _KTHREAD **this,
        unsigned int a2,
        const struct DXGALLOCATION *a3,
        int *a4)
{
  __int64 v4; // rbx
  int *v6; // r15
  __int64 v8; // r14
  unsigned int v9; // ecx
  char v10; // bp
  __int64 v11; // r14
  __int64 v12; // rax
  struct _KTHREAD *v13; // rax
  unsigned int v15; // ebp
  SIZE_T v16; // rax
  struct _KTHREAD *v17; // rax
  struct _KTHREAD *v18; // r12
  __int64 v19; // rdx
  __int64 v20; // r8
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // r8
  __int64 v24; // rdx
  __int64 v25; // r8
  _BYTE v26[104]; // [rsp+60h] [rbp-68h] BYREF

  v4 = a2;
  v6 = a4;
  DXGAUTOPUSHLOCKEXCLUSIVE::DXGAUTOPUSHLOCKEXCLUSIVE((DXGAUTOPUSHLOCKEXCLUSIVE *)v26, this + 42);
  v8 = *((unsigned int *)this + v4 + 246);
  if ( (_DWORD)v8 == (unsigned __int8)*((_DWORD *)this + v4 + 310) )
  {
    v15 = 2 * v8;
    if ( (unsigned int)(2 * v8) >= 0xFF )
    {
      v15 = 255;
    }
    else if ( v15 < 4 )
    {
      v15 = 4;
    }
    if ( v15 == (_DWORD)v8 )
    {
      WdLogSingleEntry0(2LL);
      WdLogGlobalForLineNumber = 808;
      if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x1000000000LL) != 0 )
      {
        McTemplateK0zqqzxxxxx_EtwWriteTransfer(
          808LL,
          v24,
          v25,
          0LL,
          0,
          -1,
          L"Reached maximum number of primary allocation, rejecting this request",
          40,
          0,
          0,
          0,
          0);
      }
      goto LABEL_22;
    }
    v16 = 8LL * v15;
    if ( !is_mul_ok(v15, 8uLL) )
    {
      v16 = -1LL;
    }
    v17 = (struct _KTHREAD *)operator new[](v16, 0x4B677844u, POOL_FLAG_PAGED);
    v18 = v17;
    if ( !v17 )
    {
      WdLogSingleEntry1(6LL, v15);
      WdLogGlobalForLineNumber = 815;
      if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x1000000000LL) != 0 )
      {
        McTemplateK0zqqzxxxxx_EtwWriteTransfer(
          v22,
          v21,
          v23,
          0LL,
          1,
          -1,
          L"Failed to grow device primary allocation array to %d entries",
          v15,
          0,
          0,
          0,
          0);
      }
      goto LABEL_22;
    }
    if ( (_DWORD)v8 )
    {
      memmove(v17, this[(unsigned int)v4 + 107], 8 * v8);
      DXGQUOTAALLOCATOR<256,1835156294>::operator delete(this[(unsigned int)v4 + 107]);
    }
    v6 = a4;
    this[(unsigned int)v4 + 107] = v18;
    *((_DWORD *)this + (unsigned int)v4 + 246) = v15;
  }
  v9 = 0;
  v10 = 1;
  while ( v9 < *((_DWORD *)this + (unsigned int)v4 + 246) )
  {
    v11 = v9;
    if ( !*((_QWORD *)this[(unsigned int)v4 + 107] + v9) )
    {
      v12 = WdLogNewEntry5_WdTrace();
      *(_QWORD *)(v12 + 24) = a3;
      *(_QWORD *)(v12 + 32) = (unsigned int)v4;
      v13 = this[(unsigned int)v4 + 107];
      WdLogGlobalForLineNumber = 846;
      *((_QWORD *)v13 + v11) = a3;
      ++*((_BYTE *)this + 4 * (unsigned int)v4 + 1240);
      *v6 = (*((_DWORD *)this + (unsigned int)v4 + 310) >> 8) & 1;
      goto LABEL_7;
    }
    ++v9;
  }
  WdLogSingleEntry0(1LL);
  WdLogGlobalForLineNumber = 860;
  if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x1000000000LL) != 0 )
  {
    McTemplateK0zqqzxxxxx_EtwWriteTransfer(
      860LL,
      v19,
      v20,
      0LL,
      2,
      -1,
      L"Can't find room in device primary allocation array",
      92,
      0,
      0,
      0,
      0);
  }
LABEL_22:
  v10 = 0;
LABEL_7:
  DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v26);
  return v10;
}
