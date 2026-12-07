/*
 * XREFs of MiGetVirtualAddressState
 * Callers:
 *     HalpAcpiAccessSecureAddress
 *     MiAllocateProtoPool
 *     MiCompleteProtoPteFault
 *     MiDbgCopyMemoryInternal
 *     MiGetPhysicalAddress
 *     MiInitializePfn
 *     MiOkToDeleteProtos
 *     MmCheckCachedPageStates
 *     MmGetPhysicalAddress
 *     MmGetPhysicalAddressEx
 *     MmStoreGetPhysicalAddress
 * Callees:
 *     MI_IS_PHYSICAL_ADDRESS
 *     MiGetSystemRegionType
 *     MiPteHasShadow
 *     MiQueuePinDriverAddressLog
 *     MiReadPteShadow
 *     MiUpdateNonPagedPoolNoSteal
 *     MiVaToPfnEx
 */

__int64 __fastcall MiGetVirtualAddressState(__int64 a1, unsigned __int64 a2, char a3)
{
  unsigned __int64 v6; // r15
  int v7; // eax
  __int64 v8; // rbx
  __int64 v9; // rax
  unsigned __int64 *v10; // r8
  unsigned __int64 v11; // rdx
  unsigned __int64 PteShadow; // rbx
  _KPROCESS *v13; // rax
  unsigned __int64 v14; // r8
  unsigned __int64 KernelWaitTime; // rcx
  __int64 v16; // rax
  int v17; // r8d
  int v18; // r10d
  __int64 *v19; // r9
  __int64 v20; // rdx
  int v21; // ebp
  int SystemRegionType; // r13d
  __int64 result; // rax
  _KPROCESS *v24; // rax
  unsigned __int64 v25; // r9
  unsigned __int64 v26; // rax
  unsigned __int64 v27; // [rsp+20h] [rbp-68h]
  unsigned __int64 v28; // [rsp+28h] [rbp-60h]
  unsigned __int64 v29; // [rsp+30h] [rbp-58h]
  __int64 v30; // [rsp+38h] [rbp-50h]

  *(_OWORD *)a1 = 0LL;
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_BYTE *)(a1 + 12) = 1;
  v6 = ((a2 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  v27 = v6;
  v28 = ((v6 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  v29 = ((v28 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  v30 = ((v29 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  v7 = MI_IS_PHYSICAL_ADDRESS(a2);
  v8 = v7;
  *(_DWORD *)(a1 + 8) = v7;
  if ( v7 )
  {
    v9 = MiVaToPfnEx(a2);
    v10 = (unsigned __int64 *)*(&v27 + v8);
    v11 = v9;
    PteShadow = *v10;
    if ( (unsigned __int64)v10 >= 0xFFFFF6FB7DBED000uLL
      && (unsigned __int64)v10 <= 0xFFFFF6FB7DBED7F8uLL
      && (PteShadow & 1) != 0
      && ((PteShadow & 0x20) == 0 || (PteShadow & 0x42) == 0) )
    {
      v13 = MiPteHasShadow();
      if ( v13 )
      {
        KernelWaitTime = v13[2].KernelWaitTime;
        if ( KernelWaitTime )
        {
          v16 = *(_QWORD *)(KernelWaitTime + 8 * ((v14 >> 3) & 0x1FF));
          if ( (v16 & 0x20) != 0 )
          {
            PteShadow |= 0x20uLL;
          }
          if ( (v16 & 0x42) != 0 )
          {
            PteShadow |= 0x42uLL;
          }
        }
      }
    }
  }
  else
  {
    v17 = 4;
    do
    {
      v18 = v17--;
      v19 = (__int64 *)*(&v27 + v17);
      v20 = *v19;
      if ( (unsigned __int64)v19 >= 0xFFFFF6FB7DBED000uLL && (unsigned __int64)v19 <= 0xFFFFF6FB7DBED7F8uLL )
      {
        if ( (v20 & 1) == 0 )
        {
          return 3221225473LL;
        }
        if ( (v20 & 0x20) == 0 || (v20 & 0x42) == 0 )
        {
          v24 = MiPteHasShadow();
          if ( v24 )
          {
            v26 = v24[2].KernelWaitTime;
            if ( v26 )
            {
              if ( (*(_QWORD *)(v26 + 8 * ((v25 >> 3) & 0x1FF)) & 0x20) != 0 )
              {
                LOBYTE(v20) = v20 | 0x20;
              }
            }
          }
        }
      }
      if ( (v20 & 1) == 0 )
      {
        return 3221225473LL;
      }
    }
    while ( v18 != 2 );
    PteShadow = *(_QWORD *)v6;
    if ( v6 >= 0xFFFFF6FB7DBED000uLL && v6 <= 0xFFFFF6FB7DBED7F8uLL )
    {
      PteShadow = MiReadPteShadow(v6, *(_QWORD *)v6);
    }
    v21 = a3 & 1;
    if ( v21 )
    {
      SystemRegionType = 0;
    }
    else
    {
      SystemRegionType = MiGetSystemRegionType(a2);
      if ( SystemRegionType == 11 )
      {
        MiQueuePinDriverAddressLog(a2, PteShadow, 0);
      }
    }
    if ( (PteShadow & 1) == 0 )
    {
      return 3221225473LL;
    }
    if ( !v21 && SystemRegionType == 4 )
    {
      MiUpdateNonPagedPoolNoSteal(a2, 1u);
      PteShadow = *(_QWORD *)v6;
      if ( v6 >= 0xFFFFF6FB7DBED000uLL && v6 <= 0xFFFFF6FB7DBED7F8uLL )
      {
        PteShadow = MiReadPteShadow(v6, *(_QWORD *)v6);
      }
    }
    v11 = (PteShadow >> 12) & 0xFFFFFFFFFFLL;
  }
  *(_QWORD *)a1 = PteShadow;
  *(_DWORD *)(a1 + 20) = v11 >> 20;
  result = 0LL;
  *(_DWORD *)(a1 + 16) = ((_DWORD)v11 << 12) | a2 & 0xFFF;
  return result;
}
