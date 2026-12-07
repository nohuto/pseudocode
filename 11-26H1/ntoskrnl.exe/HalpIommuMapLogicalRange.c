/*
 * XREFs of HalpIommuMapLogicalRange
 * Callers:
 *     HalpIommuConstructReservedPageTable
 *     HalpIommuDomainMapIdentityRange
 *     HalpIommuDomainMapLogicalRange
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     HalpIommuAllocateAndZeroPageTable
 *     HalpIommuFlushPhysicalPtesFromCacheSize
 *     HalpIommuUnmapLogicalRange
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 *     MmGetPhysicalAddress
 */

__int64 __fastcall HalpIommuMapLogicalRange(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        __int64 a4,
        __int64 a5,
        unsigned __int64 a6)
{
  int v6; // r15d
  KSPIN_LOCK *v7; // r10
  unsigned __int64 v8; // rbp
  __int64 v9; // rdi
  __int64 v10; // rbx
  unsigned __int64 v11; // r13
  __int64 v13; // r9
  unsigned int v14; // edx
  __int64 v15; // r9
  int v16; // edx
  __int64 v17; // r12
  __int64 *v18; // r14
  KIRQL v19; // r15
  void *v20; // rax
  PHYSICAL_ADDRESS PhysicalAddress; // rax
  __int64 v22; // rbx
  __int64 v23; // r8
  __int64 v24; // rax
  unsigned __int64 v25; // r14
  int v26; // edx
  __int64 v27; // r12
  unsigned int v28; // ebx
  int v29; // eax
  __int64 v30; // rbx
  __int64 v31; // r9
  char v33; // [rsp+30h] [rbp-B8h]
  __int64 v34; // [rsp+38h] [rbp-B0h] BYREF
  unsigned int v35; // [rsp+40h] [rbp-A8h]
  unsigned int v36; // [rsp+44h] [rbp-A4h]
  __int64 v37; // [rsp+48h] [rbp-A0h]
  __int64 v38; // [rsp+50h] [rbp-98h]
  PKSPIN_LOCK SpinLock; // [rsp+58h] [rbp-90h]
  unsigned __int64 v40; // [rsp+60h] [rbp-88h]
  _OWORD v41[3]; // [rsp+68h] [rbp-80h] BYREF

  v6 = *(_DWORD *)(a2 + 28);
  v7 = (KSPIN_LOCK *)(a2 + 8);
  v8 = a6;
  LODWORD(v9) = 0;
  v10 = *(_QWORD *)(a2 + 16);
  v38 = a1;
  v11 = a6 + ((a5 + 4095) & 0xFFFFFFFFFFFFF000uLL);
  v36 = a3;
  memset(v41, 0, sizeof(v41));
  v33 = v6;
  v35 = 1 << v6;
  *(_QWORD *)&v41[0] = v10;
  v40 = a6;
  v37 = 0LL;
  v34 = a4 & -(__int64)(a3 != 0);
  SpinLock = (PKSPIN_LOCK)(a2 + 8);
  while ( v8 < v11 )
  {
    while ( 1 )
    {
      v13 = (unsigned int)(*(_DWORD *)(a2 + 24) - 1);
      v14 = *(_DWORD *)(a2 + 4LL * (unsigned int)v9 + 36);
      if ( (unsigned int)v9 >= (unsigned int)v13 )
      {
        break;
      }
      v15 = v10 + (1 << v14 << v6);
      if ( v14 < 0x40 )
      {
        v16 = (1LL << v14) - 1;
      }
      else
      {
        v16 = -1;
      }
      v17 = v16 & (unsigned int)(v8 >> *(_DWORD *)(a2 + 4LL * (unsigned int)v9 + 60));
      v18 = (__int64 *)(v15 + 8 * v17);
      if ( !*v18 )
      {
        v19 = KeAcquireSpinLockRaiseToDpc(v7);
        if ( !*v18 )
        {
          v20 = HalpIommuAllocateAndZeroPageTable(a2, (int)v9 + 1, v38);
          *v18 = (__int64)v20;
          if ( !v20 )
          {
            KeReleaseSpinLock(SpinLock, v19);
            return 3221225626LL;
          }
          PhysicalAddress = MmGetPhysicalAddress(v20);
          v22 = (unsigned int)((_DWORD)v17 << v33) + v10;
          guard_dispatch_icall_no_overrides(
            v22,
            (unsigned int)(*(_DWORD *)(a2 + 24) - v9 - 1),
            PhysicalAddress.QuadPart);
          HalpIommuFlushPhysicalPtesFromCacheSize(v22, v35);
        }
        KeReleaseSpinLock((PKSPIN_LOCK)(a2 + 8), v19);
        LOBYTE(v6) = v33;
        v7 = (KSPIN_LOCK *)(a2 + 8);
      }
      v10 = *v18;
      v9 = (unsigned int)(v9 + 1);
      *((_QWORD *)v41 + v9) = *v18;
    }
    if ( v36 )
    {
      if ( v14 < 0x40 )
      {
        v24 = (1LL << v14) - 1;
      }
      else
      {
        LODWORD(v24) = -1;
      }
      v25 = v34;
      v26 = v24 & (v8 >> *(_DWORD *)(a2 + 4LL * (unsigned int)v9 + 60));
      v27 = v10 + (unsigned int)(v26 << v6);
      v28 = (1 << *(_DWORD *)(a2 + 4 * v13 + 36)) - v26;
      if ( (unsigned int)((v11 - v8) >> 12) <= v28 )
      {
        v28 = (v11 - v8) >> 12;
      }
      v29 = guard_dispatch_icall_no_overrides(v27, v34, v36, v28);
      v37 += (unsigned int)(v29 << 12);
      v34 = v37;
      if ( v29 != v28 )
      {
        HalpIommuUnmapLogicalRange(a2, (unsigned __int64 *)&v34, v40);
        return 3221225485LL;
      }
      HalpIommuFlushPhysicalPtesFromCacheSize(v27, v28 << v6);
      v30 = v28 << 12;
      v7 = (KSPIN_LOCK *)(a2 + 8);
      v34 = (unsigned int)v30 + v25;
      v23 = v30 + v8;
    }
    else
    {
      v23 = ~((1LL << ((unsigned __int8)v14 + 12)) - 1) & ((1LL << ((unsigned __int8)v14 + 12)) + v8);
    }
    if ( (_DWORD)v9 )
    {
      do
      {
        v31 = (unsigned int)(v9 - 1);
        if ( ((1LL << *(_DWORD *)(a2 + 4 * v31 + 60)) & v23) == (v8 & (1LL << *(_DWORD *)(a2 + 4 * v31 + 60))) )
        {
          break;
        }
        LODWORD(v9) = v9 - 1;
      }
      while ( (_DWORD)v31 );
    }
    v8 = v23;
    v10 = *((_QWORD *)v41 + (unsigned int)v9);
  }
  return 0LL;
}
