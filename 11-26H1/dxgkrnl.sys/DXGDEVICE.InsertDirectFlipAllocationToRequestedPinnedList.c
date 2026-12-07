/*
 * XREFs of ?InsertDirectFlipAllocationToRequestedPinnedList@DXGDEVICE@@AEAAEIPEAVDXGALLOCATION@@@Z
 * Callers:
 *     ?InsertDirectFlipResourceToRequestedPinnedList@DXGDEVICE@@AEAAEIIPEBVDXGRESOURCEREFERENCE@@@Z
 * Callees:
 *     ??0DXGAUTOPUSHLOCKEXCLUSIVE@@QEAA@QEAVDXGPUSHLOCK@@@Z
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     DxgkLogInternalTriageEvent
 *     memmove
 */

char __fastcall DXGDEVICE::InsertDirectFlipAllocationToRequestedPinnedList(
        struct _KTHREAD **this,
        unsigned int a2,
        struct DXGALLOCATION *a3)
{
  __int64 v3; // rdi
  char v6; // si
  __int64 v7; // r14
  unsigned int v8; // ebp
  unsigned int v9; // r14d
  SIZE_T v11; // rax
  struct _KTHREAD *v12; // rax
  struct _KTHREAD *v13; // r12
  _BYTE v14[104]; // [rsp+50h] [rbp-68h] BYREF

  v3 = a2;
  DXGAUTOPUSHLOCKEXCLUSIVE::DXGAUTOPUSHLOCKEXCLUSIVE((DXGAUTOPUSHLOCKEXCLUSIVE *)v14, this + 46);
  v6 = 1;
  if ( (*((_DWORD *)a3 + 18) & 0x7FE) != 0 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 9504;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"0 == pAllocation->m_DirectFlipIndex",
      9504LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  v7 = *((unsigned int *)this + v3 + 362);
  if ( (_DWORD)v7 != *((_DWORD *)this + v3 + 378) )
  {
    v8 = *((_DWORD *)this + v3 + 362);
    goto LABEL_5;
  }
  if ( !(_DWORD)v7 )
  {
    v8 = 4;
LABEL_17:
    v11 = 8LL * v8;
    if ( !is_mul_ok(v8, 8uLL) )
    {
      v11 = -1LL;
    }
    v12 = (struct _KTHREAD *)operator new[](v11, 0x4B677844u, POOL_FLAG_PAGED);
    v13 = v12;
    if ( !v12 )
    {
      WdLogSingleEntry1(6LL, v8);
      WdLogGlobalForLineNumber = 9527;
      DxgkLogInternalTriageEvent(
        0LL,
        262145LL,
        0xFFFFFFFFLL,
        L"Failed to grow device primary allocation array to %d entries",
        v8,
        0LL,
        0LL,
        0LL,
        0LL);
      v6 = 0;
      goto LABEL_14;
    }
    if ( (_DWORD)v7 )
    {
      memmove(v12, this[v3 + 165], 8 * v7);
      DXGQUOTAALLOCATOR<256,1835156294>::operator delete(this[v3 + 165]);
    }
    this[v3 + 165] = v13;
    *((_DWORD *)this + v3 + 362) = v8;
LABEL_5:
    v9 = 0;
    if ( v8 )
    {
      while ( *((_QWORD *)this[v3 + 165] + v9) )
      {
        if ( ++v9 >= v8 )
        {
          goto LABEL_8;
        }
      }
      goto LABEL_9;
    }
LABEL_8:
    if ( v9 != v8 )
    {
LABEL_9:
      if ( *((_QWORD *)this[v3 + 165] + v9) )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 9564;
        DxgkLogInternalTriageEvent(
          0LL,
          262146LL,
          0xFFFFFFFFLL,
          L"m_DirectFlipAllocation[VidPnSourceId][PinIndex] == NULL",
          9564LL,
          0LL,
          0LL,
          0LL,
          0LL);
      }
      if ( *((_DWORD *)this + v3 + 362) < *((_DWORD *)this + v3 + 378) )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 9565;
        DxgkLogInternalTriageEvent(
          0LL,
          262146LL,
          0xFFFFFFFFLL,
          L"m_DirectFlipAllocationArraySize[VidPnSourceId] >= m_DirectFlipAllocationCount[VidPnSourceId]",
          9565LL,
          0LL,
          0LL,
          0LL,
          0LL);
      }
      *((_QWORD *)this[v3 + 165] + v9) = a3;
      ++*((_DWORD *)this + v3 + 378);
      *((_DWORD *)a3 + 18) ^= ((unsigned __int16)*((_DWORD *)a3 + 18) ^ (unsigned __int16)(2 * v9)) & 0x7FE;
      goto LABEL_14;
    }
    v6 = 0;
LABEL_14:
    DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v14);
    return v6;
  }
  v8 = 2 * v7;
  if ( (unsigned int)(2 * v7) <= 0x300 )
  {
    goto LABEL_17;
  }
  WdLogSingleEntry0(2LL);
  WdLogGlobalForLineNumber = 9520;
  DxgkLogInternalTriageEvent(
    0LL,
    0x40000LL,
    0xFFFFFFFFLL,
    L"Reached maximum number of primary allocation, rejecting this request",
    9520LL,
    0LL,
    0LL,
    0LL,
    0LL);
  DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v14);
  return 0;
}
