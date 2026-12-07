/*
 * XREFs of MiValidVirtualizationFault
 * Callers:
 *     MiLargePageFault
 *     MiValidFault
 * Callees:
 *     MiCompleteSecureProcessFault
 *     MiCopyOnWrite
 *     MiFillVirtualFaultInfo
 *     MiGetVirtualFaultPageInfo
 *     MiPerformSafePdeWrite
 *     MiPromoteVirtualizationFault
 *     MiPteHasShadow
 *     MiReadPteShadow
 *     MiSetFaultPacketDirectives
 */

__int64 __fastcall MiValidVirtualizationFault(__int64 a1, __int64 a2, unsigned __int64 a3)
{
  unsigned __int64 *VirtualFaultPageInfo; // rax
  unsigned __int64 *v7; // r14
  unsigned __int64 PteShadow; // rdx
  int v9; // eax
  int v10; // ebp
  const __m128i *v11; // rax
  __int64 v12; // rcx
  unsigned __int64 v13; // rax
  int v15; // eax
  _KPROCESS *v16; // rax
  unsigned __int64 v17; // r8
  unsigned __int64 v18; // rcx
  __int64 v19; // rcx
  _KPROCESS *v20; // rax
  unsigned __int64 v21; // r8
  unsigned __int64 KernelWaitTime; // rcx
  __int64 v23; // rcx
  int v24; // eax
  const __m128i *v25; // [rsp+30h] [rbp-38h] BYREF
  unsigned __int64 v26; // [rsp+70h] [rbp+8h] BYREF
  __int64 v27; // [rsp+88h] [rbp+20h] BYREF

  VirtualFaultPageInfo = (unsigned __int64 *)MiGetVirtualFaultPageInfo(a2, *(_QWORD *)a1, 0);
  v7 = VirtualFaultPageInfo;
  if ( (*(_BYTE *)(a1 + 69) & 0x10) != 0 && (*VirtualFaultPageInfo & 0x10000000000000LL) != 0 )
  {
    return 0LL;
  }
  PteShadow = *(_QWORD *)a3;
  if ( a3 >= 0xFFFFF6FB7DBED000uLL && a3 <= 0xFFFFF6FB7DBED7F8uLL )
  {
    PteShadow = MiReadPteShadow(a3, PteShadow);
  }
  v9 = *(_DWORD *)(a2 + 56);
  v26 = PteShadow;
  if ( (v9 & 1) != 0 && (PteShadow & 0x42) == 0 )
  {
    return 3221226548LL;
  }
  v10 = 1;
  if ( (v9 & 0x20) == 0 )
  {
LABEL_8:
    if ( (PteShadow & 0x20) == 0 )
    {
      MiPerformSafePdeWrite(*(_QWORD *)(a1 + 56), a3, PteShadow, 1);
      PteShadow = *(_QWORD *)a3;
      if ( a3 >= 0xFFFFF6FB7DBED000uLL
        && a3 <= 0xFFFFF6FB7DBED7F8uLL
        && (PteShadow & 1) != 0
        && ((PteShadow & 0x20) == 0 || (PteShadow & 0x42) == 0) )
      {
        v20 = MiPteHasShadow();
        if ( v20 )
        {
          KernelWaitTime = v20[2].KernelWaitTime;
          if ( KernelWaitTime )
          {
            v23 = *(_QWORD *)(KernelWaitTime + 8 * ((a3 >> 3) & 0x1FF));
            if ( (v23 & 0x20) != 0 )
            {
              v21 |= 0x20uLL;
            }
            PteShadow = v21 | 0x42;
            if ( (v23 & 0x42) == 0 )
            {
              PteShadow = v21;
            }
          }
        }
      }
    }
    v13 = MiPromoteVirtualizationFault(*(_QWORD *)(a1 + 56), a2, *(_QWORD *)a1, a3, PteShadow);
    if ( v10 )
    {
      MiFillVirtualFaultInfo(0xFFFFFFFFFFLL, v7, (v13 >> 12) & 0xFFFFFFFFFFLL, v13);
      return 0LL;
    }
    return 3221226548LL;
  }
  v27 = 0LL;
  v11 = (const __m128i *)(48 * ((PteShadow >> 12) & 0xFFFFFFFFFFLL) - 0x220000000000LL);
  v25 = v11;
  v12 = v11->m128i_i64[1];
  if ( v12 <= 0 || (v11[2].m128i_i64[1] & 0x10000000000LL) != 0 )
  {
LABEL_6:
    if ( (*(_DWORD *)(a2 + 56) & 0x20) != 0 )
    {
      v15 = MiCompleteSecureProcessFault(&v25, (__int64 *)&v26, a2);
      PteShadow = v26;
      v10 = v15;
    }
    goto LABEL_8;
  }
  if ( (*(_QWORD *)((v12 | 0x8000000000000000uLL) + 0x10) & 0x1000000000000000LL) == 0 )
  {
    v24 = MiCopyOnWrite((__int64)(a3 << 25) >> 16, (unsigned __int64 *)a3, -1LL, 0, &v27);
    if ( v24 < 0 )
    {
      MiSetFaultPacketDirectives(a1, v24, v27);
      return 3221226548LL;
    }
    PteShadow = *(_QWORD *)a3;
    if ( a3 >= 0xFFFFF6FB7DBED000uLL
      && a3 <= 0xFFFFF6FB7DBED7F8uLL
      && (PteShadow & 1) != 0
      && ((PteShadow & 0x20) == 0 || (PteShadow & 0x42) == 0) )
    {
      v16 = MiPteHasShadow();
      if ( v16 )
      {
        v18 = v16[2].KernelWaitTime;
        if ( v18 )
        {
          v19 = *(_QWORD *)(v18 + 8 * ((a3 >> 3) & 0x1FF));
          if ( (v19 & 0x20) != 0 )
          {
            v17 |= 0x20uLL;
          }
          PteShadow = v17 | 0x42;
          if ( (v19 & 0x42) == 0 )
          {
            PteShadow = v17;
          }
        }
      }
    }
    v26 = PteShadow;
    v25 = (const __m128i *)(48 * ((PteShadow >> 12) & 0xFFFFFFFFFFLL) - 0x220000000000LL);
    goto LABEL_6;
  }
  return 3221225477LL;
}
