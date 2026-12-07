/*
 * XREFs of HalpIommuMapLogical
 * Callers:
 *     HalpIommuDomainMapLogical
 *     IommuMapLogicalRangeEx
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

__int64 __fastcall HalpIommuMapLogical(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        __int64 a4,
        unsigned __int64 a5,
        unsigned __int64 a6)
{
  __int64 *v6; // r14
  __int64 v7; // rbx
  __int64 v8; // rdi
  unsigned __int64 v9; // rbp
  __int64 v11; // r13
  KSPIN_LOCK *v12; // r9
  __int64 v13; // r10
  unsigned int v14; // edx
  __int64 v15; // r10
  int v16; // edx
  __int64 v17; // r12
  __int64 v18; // rax
  unsigned __int64 v19; // rdx
  __int64 v20; // r15
  unsigned int v21; // ebx
  int v22; // eax
  unsigned __int64 v23; // rax
  __int64 v24; // r8
  __int64 v25; // r9
  KIRQL v27; // r15
  void *v28; // rax
  PHYSICAL_ADDRESS PhysicalAddress; // rax
  __int64 v30; // rbx
  char v31; // [rsp+30h] [rbp-A8h]
  unsigned int v32; // [rsp+34h] [rbp-A4h]
  unsigned __int64 v34; // [rsp+40h] [rbp-98h]
  KSPIN_LOCK *SpinLock; // [rsp+50h] [rbp-88h]
  unsigned __int64 v37; // [rsp+60h] [rbp-78h] BYREF
  _OWORD v38[3]; // [rsp+68h] [rbp-70h] BYREF

  LODWORD(v6) = *(_DWORD *)(a2 + 28);
  v7 = *(_QWORD *)(a2 + 16);
  LODWORD(v8) = 0;
  v9 = a6;
  memset(v38, 0, sizeof(v38));
  v11 = 0LL;
  v12 = (KSPIN_LOCK *)(a2 + 8);
  v32 = 1 << (char)v6;
  v31 = (char)v6;
  *(_QWORD *)&v38[0] = v7;
  v34 = 0LL;
  SpinLock = (KSPIN_LOCK *)(a2 + 8);
  while ( (unsigned int)v11 < a5 )
  {
    while ( 1 )
    {
      v13 = (unsigned int)(*(_DWORD *)(a2 + 24) - 1);
      v14 = *(_DWORD *)(a2 + 4LL * (unsigned int)v8 + 36);
      if ( (unsigned int)v8 >= (unsigned int)v13 )
      {
        break;
      }
      v15 = v7 + (1 << v14 << (char)v6);
      if ( v14 >= 0x40 )
      {
        v16 = -1;
      }
      else
      {
        v16 = (1LL << v14) - 1;
      }
      v17 = v16 & (unsigned int)(v9 >> *(_DWORD *)(a2 + 4LL * (unsigned int)v8 + 60));
      v6 = (__int64 *)(v15 + 8 * v17);
      if ( !*v6 )
      {
        v27 = KeAcquireSpinLockRaiseToDpc(v12);
        if ( !*v6 )
        {
          v28 = HalpIommuAllocateAndZeroPageTable(a2, (int)v8 + 1, 0LL);
          *v6 = (__int64)v28;
          if ( !v28 )
          {
            KeReleaseSpinLock(SpinLock, v27);
            return 3221225626LL;
          }
          PhysicalAddress = MmGetPhysicalAddress(v28);
          v30 = (unsigned int)((_DWORD)v17 << v31) + v7;
          guard_dispatch_icall_no_overrides(
            v30,
            (unsigned int)(*(_DWORD *)(a2 + 24) - v8 - 1),
            PhysicalAddress.QuadPart);
          HalpIommuFlushPhysicalPtesFromCacheSize(v30, v32);
        }
        KeReleaseSpinLock((PKSPIN_LOCK)(a2 + 8), v27);
        v12 = (KSPIN_LOCK *)(a2 + 8);
      }
      v7 = *v6;
      v8 = (unsigned int)(v8 + 1);
      LOBYTE(v6) = v31;
      *((_QWORD *)v38 + v8) = v7;
    }
    if ( a3 )
    {
      if ( v14 >= 0x40 )
      {
        v18 = -1LL;
      }
      else
      {
        v18 = (1LL << v14) - 1;
      }
      v19 = v18 & (v9 >> *(_DWORD *)(a2 + 4LL * (unsigned int)v8 + 60));
      v20 = v7 + (unsigned int)((_DWORD)v19 << (char)v6);
      v21 = (1 << *(_DWORD *)(a2 + 4 * v13 + 36)) - v19;
      if ( (int)a5 - (int)v11 <= v21 )
      {
        v21 = a5 - v11;
      }
      v22 = guard_dispatch_icall_no_overrides(v20, a4 + 8 * v11, a3, v21);
      v34 += (unsigned int)(v22 << 12);
      v37 = v34;
      if ( v22 != v21 )
      {
        HalpIommuUnmapLogicalRange(a2, &v37, a6);
        return 3221225485LL;
      }
      HalpIommuFlushPhysicalPtesFromCacheSize(v20, v21 << (char)v6);
      LODWORD(v23) = v21;
      v24 = v9 + ((unsigned __int64)v21 << 12);
    }
    else
    {
      v24 = ~((1LL << ((unsigned __int8)v14 + 12)) - 1) & ((1LL << ((unsigned __int8)v14 + 12)) + v9);
      v23 = (v24 - v9) >> 12;
    }
    v11 = (unsigned int)(v23 + v11);
    if ( (_DWORD)v8 )
    {
      do
      {
        v25 = (unsigned int)(v8 - 1);
        if ( ((1LL << *(_DWORD *)(a2 + 4 * v25 + 60)) & v24) == (v9 & (1LL << *(_DWORD *)(a2 + 4 * v25 + 60))) )
        {
          break;
        }
        LODWORD(v8) = v8 - 1;
      }
      while ( (_DWORD)v25 );
    }
    v12 = (KSPIN_LOCK *)(a2 + 8);
    v9 = v24;
    v7 = *((_QWORD *)v38 + (unsigned int)v8);
  }
  return 0LL;
}
