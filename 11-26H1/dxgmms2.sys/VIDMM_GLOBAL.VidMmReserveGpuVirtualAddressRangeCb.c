/*
 * XREFs of ?VidMmReserveGpuVirtualAddressRangeCb@VIDMM_GLOBAL@@QEAAJPEAU_DXGKARGCB_RESERVEGPUVIRTUALADDRESSRANGE@@@Z
 * Callers:
 *     VidMmReserveGpuVirtualAddressRange
 * Callees:
 *     ?GetVirtualAddressAllocator@VIDMM_PROCESS@@QEAAPEAVCVirtualAddressAllocator@@KI@Z
 *     ?OpenAdapter@VIDMM_PROCESS@@QEAAJPEAVVIDMM_GLOBAL@@@Z
 *     ?ReserveVirtualAddressRange@CVirtualAddressAllocator@@QEAAJ_K000IW4_D3DDDIGPUVIRTUALADDRESS_RESERVATION_TYPE@@_KEPEA_KPEAPEAUVIDMM_MAPPED_VA_RANGE@@E@Z
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall VIDMM_GLOBAL::VidMmReserveGpuVirtualAddressRangeCb(
        VIDMM_GLOBAL *this,
        struct _DXGKARGCB_RESERVEGPUVIRTUALADDRESSRANGE *a2)
{
  UINT Alignment; // ecx
  UINT64 BaseAddress; // rcx
  __int64 v6; // r14
  UINT64 v7; // rax
  unsigned int v8; // r15d
  unsigned int v9; // r13d
  struct _KTHREAD **v10; // r9
  unsigned int i; // r12d
  struct CVirtualAddressAllocator *VirtualAddressAllocator; // r10
  UINT64 v13; // r8
  UINT64 v14; // rdx
  __int64 result; // rax
  __int64 v16; // rcx
  __int64 v17; // r8
  __int64 v18; // rax
  const wchar_t *v19; // r9
  UINT64 SizeInBytes; // rax
  UINT64 v21; // rax
  struct _KTHREAD **v22; // [rsp+90h] [rbp+8h]

  if ( (*((_BYTE *)this + 41080) & 2) == 0 )
  {
    WdLogSingleEntry0(1LL);
    v18 = 23327LL;
    v19 = L"VidMmReserveGpuVirtualAddressRangeCb cannot be used without GpuMmu";
    goto LABEL_23;
  }
  Alignment = a2->Alignment;
  if ( !Alignment || ((Alignment - 1) & Alignment) != 0 )
  {
    WdLogSingleEntry0(1LL);
    v18 = 23333LL;
    v19 = L"Alignment must be power of two";
    goto LABEL_23;
  }
  BaseAddress = a2->BaseAddress;
  v6 = (1LL << *((_DWORD *)this + 10265) << 12) - 1;
  if ( (a2->Flags & 1) == 0 )
  {
    if ( BaseAddress && (BaseAddress & v6) != 0 )
    {
      WdLogSingleEntry0(1LL);
      v18 = 23342LL;
      v19 = L"BaseAddress must be aligned to the leaf page table coverage size or be zero";
    }
    else
    {
      SizeInBytes = a2->SizeInBytes;
      if ( SizeInBytes && (SizeInBytes & v6) == 0 )
      {
        goto LABEL_8;
      }
      WdLogSingleEntry0(1LL);
      v18 = 23348LL;
      v19 = L"SizeInBytes must be aligned to the leaf page table coverage size";
    }
LABEL_23:
    WdLogGlobalForLineNumber = v18;
    DxgkLogInternalTriageEvent(v16, 0x40000LL, v17, (__int64)v19, v18, 0LL, 0LL, 0LL);
    return 3221225485LL;
  }
  if ( BaseAddress && (BaseAddress & 0xFFF) != 0 )
  {
    WdLogSingleEntry0(1LL);
    v18 = 23356LL;
    v19 = L"BaseAddress must be aligned to page boundary";
    goto LABEL_23;
  }
  v7 = a2->SizeInBytes;
  if ( !v7 || (v7 & 0xFFF) != 0 )
  {
    WdLogSingleEntry0(1LL);
    v18 = 23362LL;
    v19 = L"SizeInBytes must be aligned to page boundary";
    goto LABEL_23;
  }
LABEL_8:
  v8 = 0;
  v9 = 1;
  v10 = (struct _KTHREAD **)*((_QWORD *)a2->hDxgkProcess + 1);
  v22 = v10;
  if ( (*(_DWORD *)(*((_QWORD *)a2->hDxgkProcess + 4) + 408LL) & 2) != 0 )
  {
    if ( !*((_BYTE *)this + 41084) )
    {
      result = VIDMM_PROCESS::OpenAdapter(v10, this);
      v8 = result;
      if ( (int)result < 0 )
      {
        return result;
      }
      v10 = v22;
      *((_BYTE *)this + 41084) = 1;
    }
    v9 = *((_DWORD *)this + 1738);
  }
  for ( i = 0; i < v9; ++i )
  {
    VirtualAddressAllocator = VIDMM_PROCESS::GetVirtualAddressAllocator(
                                (VIDMM_PROCESS *)v10,
                                *(_DWORD *)(*((_QWORD *)this + 3) + 240LL),
                                i);
    if ( VirtualAddressAllocator )
    {
      v13 = a2->BaseAddress;
      v14 = a2->SizeInBytes;
      if ( !v13 && (a2->Flags & 1) == 0 )
      {
        v13 = *((_QWORD *)VirtualAddressAllocator + 3);
        v21 = v6 & v13;
        if ( (v6 & v13) != 0 && v14 > v21 )
        {
          v14 -= v21;
        }
      }
      v8 = CVirtualAddressAllocator::ReserveVirtualAddressRange(
             VirtualAddressAllocator,
             v14,
             v13,
             0LL,
             0LL,
             a2->Alignment,
             D3DDDIGPUVIRTUALADDRESS_RESERVE_NO_COMMIT,
             0LL,
             (*(_BYTE *)&a2->0 & 1) == 0,
             &a2->StartVirtualAddress,
             0LL,
             0);
    }
    else if ( (*(_BYTE *)(*(_QWORD *)(*((_QWORD *)this + 5041) + 8LL * i) + 572LL) & 4) != 0 )
    {
      return 3221225485LL;
    }
    v10 = v22;
  }
  return v8;
}
