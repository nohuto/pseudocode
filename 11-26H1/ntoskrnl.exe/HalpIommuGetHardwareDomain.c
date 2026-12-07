/*
 * XREFs of HalpIommuGetHardwareDomain
 * Callers:
 *     HalpIommuInitializeDmar
 *     HalpIommuJoinDmaDomain
 *     HalpIommuLeaveDmaDomain
 *     IommupDomainAttachPasidDevice
 *     IommupDomainDetachPasidDevice
 * Callees:
 *     HalpIommuAcquireNewDomain
 *     HalpIommuDomainGetSupportedPageTableDepths
 *     HalpIommuGetDmarptRootAddress
 *     HalpMmAllocCtxAlloc
 *     HalpMmAllocCtxFree
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 *     memset_0
 */

__int64 __fastcall HalpIommuGetHardwareDomain(__int64 a1, __int64 a2, char a3, char a4, char a5, __int64 *a6)
{
  __int64 v10; // rbx
  int DmarptRootAddress; // edi
  _QWORD *v12; // r15
  __int64 v13; // rcx
  _QWORD *i; // rax
  void *v15; // rax
  _DWORD *v16; // r12
  _BYTE *v17; // r14
  bool v18; // zf
  __int64 *v19; // rax
  unsigned int v21; // [rsp+20h] [rbp-68h] BYREF
  int v22; // [rsp+24h] [rbp-64h] BYREF
  PHYSICAL_ADDRESS v23; // [rsp+28h] [rbp-60h] BYREF
  PKSPIN_LOCK SpinLock; // [rsp+30h] [rbp-58h]
  KIRQL NewIrql; // [rsp+90h] [rbp+8h]

  v23.QuadPart = 0LL;
  v21 = 0;
  v22 = 0;
  SpinLock = (PKSPIN_LOCK)(a1 + 32);
  v10 = 0LL;
  DmarptRootAddress = 0;
  v12 = (_QWORD *)(a1 + 16);
  NewIrql = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 32));
  for ( i = (_QWORD *)*v12; i != v12; i = (_QWORD *)*i )
  {
    v10 = (__int64)i;
    if ( i[3] == a2 )
    {
      if ( a1 != HalpIommuBypassDomain && a4 )
      {
        ++i[2];
      }
      goto LABEL_25;
    }
  }
  if ( !a3 )
  {
LABEL_25:
    *a6 = v10;
    goto LABEL_26;
  }
  v15 = (void *)HalpMmAllocCtxAlloc(v13, 144LL);
  v10 = (__int64)v15;
  if ( !v15 )
  {
    DmarptRootAddress = -1073741670;
    goto LABEL_29;
  }
  v16 = 0LL;
  memset_0(v15, 0, 0x90uLL);
  *(_QWORD *)(v10 + 16) = 1LL;
  v17 = (_BYTE *)(v10 + 48);
  *(_QWORD *)(v10 + 24) = a2;
  if ( *(_BYTE *)(a1 + 52) )
  {
    *v17 ^= (*v17 ^ (4 * a5)) & 4;
    if ( a5 )
    {
      v16 = (_DWORD *)(a1 + 48);
    }
  }
  else
  {
    *(_DWORD *)(v10 + 32) = 1;
  }
  if ( *(_QWORD *)(a1 + 40) )
  {
    HalpIommuDomainGetSupportedPageTableDepths(a1, a2, &v21, &v22);
    DmarptRootAddress = HalpIommuGetDmarptRootAddress(*(_QWORD *)(a1 + 40), v21, &v23);
    if ( DmarptRootAddress < 0 )
    {
      goto LABEL_26;
    }
    if ( *(_BYTE *)(a1 + 52) )
    {
      v18 = v21 == 5;
      *(PHYSICAL_ADDRESS *)(v10 + 56) = v23;
      if ( v18 )
      {
        *v17 |= 8u;
      }
    }
    else
    {
      *(PHYSICAL_ADDRESS *)(v10 + 72) = v23;
      *(_BYTE *)(v10 + 64) = *(_BYTE *)(*(_QWORD *)(a1 + 40) + 24LL) - 1;
    }
  }
  *(_DWORD *)(v10 + 36) = *(_DWORD *)(a1 + 12);
  DmarptRootAddress = HalpIommuAcquireNewDomain(a2, v10 + 32, v16);
  if ( DmarptRootAddress >= 0 )
  {
    *(_DWORD *)(a1 + 48) = *(_DWORD *)(v10 + 80);
    v19 = *(__int64 **)(a1 + 24);
    if ( (_QWORD *)*v19 != v12 )
    {
      __fastfail(3u);
    }
    *(_QWORD *)v10 = v12;
    *(_QWORD *)(v10 + 8) = v19;
    *v19 = v10;
    *(_QWORD *)(a1 + 24) = v10;
    goto LABEL_25;
  }
LABEL_26:
  if ( DmarptRootAddress < 0 && v10 )
  {
    HalpMmAllocCtxFree(v13, v10);
  }
LABEL_29:
  KeReleaseSpinLock(SpinLock, NewIrql);
  return (unsigned int)DmarptRootAddress;
}
