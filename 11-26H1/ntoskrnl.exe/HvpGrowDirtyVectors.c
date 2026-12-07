/*
 * XREFs of HvpGrowDirtyVectors
 * Callers:
 *     HvpAddBin
 *     HvpPerformLogFileRecovery
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     memset_0
 *     RtlClearBits
 *     RtlCopyBitMap
 */

__int64 __fastcall HvpGrowDirtyVectors(__int64 a1, unsigned int a2)
{
  unsigned int v2; // esi
  unsigned int v3; // r14d
  ULONG v5; // r12d
  unsigned int *v6; // r15
  unsigned int *v7; // rax
  unsigned int *v8; // r13
  ULONG v9; // ebx
  bool v10; // zf
  __int64 v11; // rcx
  __int64 v12; // rcx
  unsigned int v13; // ebx
  RTL_BITMAP Destination; // [rsp+20h] [rbp-28h] BYREF
  RTL_BITMAP BitMapHeader; // [rsp+30h] [rbp-18h] BYREF

  *(&Destination.SizeOfBitMap + 1) = 0;
  v2 = ((a2 >> 12) + 3) & 0xFFFFFFFC;
  *(&BitMapHeader.SizeOfBitMap + 1) = 0;
  v3 = a2 >> 9;
  v5 = *(_DWORD *)(a1 + 88);
  if ( *(_DWORD *)(a1 + 108) >= v2 )
  {
    *(_DWORD *)(a1 + 88) = v3;
    RtlClearBits((PRTL_BITMAP)(a1 + 88), v5, v3 - v5);
    *(_DWORD *)(a1 + 112) = v3;
    RtlClearBits((PRTL_BITMAP)(a1 + 112), v5, v3 - v5);
  }
  else
  {
    v6 = (unsigned int *)guard_dispatch_icall_no_overrides(v2, 0LL, 959532355LL);
    if ( !v6 )
    {
      return (unsigned int)-1073741670;
    }
    v7 = (unsigned int *)guard_dispatch_icall_no_overrides(v2, 0LL, 959532355LL);
    v8 = v7;
    if ( !v7 )
    {
      v13 = -1073741670;
      guard_dispatch_icall_no_overrides((__int64)v6, v2);
      return v13;
    }
    Destination.SizeOfBitMap = v3;
    v9 = v3 - v5;
    Destination.Buffer = v6;
    v10 = *(_QWORD *)(a1 + 96) == 0LL;
    BitMapHeader.SizeOfBitMap = v3;
    BitMapHeader.Buffer = v7;
    if ( v10 )
    {
      memset_0(v6, 0, v2);
    }
    else
    {
      RtlCopyBitMap((PRTL_BITMAP)(a1 + 88), &Destination, 0);
      RtlClearBits(&Destination, v5, v9);
    }
    if ( *(_QWORD *)(a1 + 120) )
    {
      RtlCopyBitMap((PRTL_BITMAP)(a1 + 112), &BitMapHeader, 0);
      RtlClearBits(&BitMapHeader, v5, v9);
    }
    else
    {
      memset_0(v8, 0, v2);
    }
    v11 = *(_QWORD *)(a1 + 96);
    if ( v11 )
    {
      guard_dispatch_icall_no_overrides(v11, *(unsigned int *)(a1 + 108));
    }
    v12 = *(_QWORD *)(a1 + 120);
    if ( v12 )
    {
      guard_dispatch_icall_no_overrides(v12, *(unsigned int *)(a1 + 108));
    }
    *(_DWORD *)(a1 + 88) = v3;
    *(_QWORD *)(a1 + 96) = v6;
    *(_DWORD *)(a1 + 112) = v3;
    *(_QWORD *)(a1 + 120) = v8;
    *(_DWORD *)(a1 + 108) = v2;
  }
  return 0;
}
