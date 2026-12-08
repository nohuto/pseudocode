/*
 * XREFs of MiProtectDriverSectionPte
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     KeSetPagePrivilege
 *     memset_0
 *     MI_PAGE_TO_FULL_COLOR
 *     MiAcquireLoadLock
 *     MiCheckSlabPage
 *     MiGetPagePrivilege
 *     MiGetPfnSlabType
 *     MiGetSlabPage
 *     MiLockLoaderEntry
 *     MiMakeDemandZeroPte
 *     MiMakeDriverPageStayResident
 *     MiMarkPfnVerified
 *     MiReacquireWalkLocks
 *     MiReleaseFreshPage
 *     MiReleaseWalkLocks
 *     MiReplenishSlabAllocator
 *     MiTradeActivePage
 *     MiUnlockLoaderEntry
 *     MiWriteValidPteVolatile
 *     MmAccessFault
 *     MmReleaseLoadLock
 *     VslpEnterIumSecureMode
 */

__int64 __fastcall MiProtectDriverSectionPte(__int64 *a1, volatile signed __int64 *a2, int a3)
{
  __int64 v6; // rbx
  __int64 v7; // r15
  volatile signed __int64 v8; // rcx
  char *v9; // r9
  int v10; // r12d
  __int64 v11; // r12
  __int64 v12; // rdi
  int v13; // eax
  __int64 v15; // r15
  unsigned int v16; // eax
  __int64 v17; // rbx
  int PfnSlabType; // eax
  __int64 v19; // r8
  __int64 v20; // rax
  unsigned __int64 DemandZeroPte; // rax
  __int64 v22; // [rsp+30h] [rbp-D0h] BYREF
  volatile signed __int64 *v23; // [rsp+38h] [rbp-C8h]
  __int16 v24; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v25; // [rsp+48h] [rbp-B8h]
  __int64 v26; // [rsp+50h] [rbp-B0h]
  __int64 v27; // [rsp+58h] [rbp-A8h]
  __int64 v28; // [rsp+60h] [rbp-A0h]
  _BYTE v29[8]; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v30; // [rsp+C8h] [rbp-38h]
  __int64 v31; // [rsp+D0h] [rbp-30h]

  memset_0(&v24, 0, 0x78uLL);
  v22 = 0LL;
  if ( a3 )
  {
    return 0LL;
  }
  v6 = a1[23];
  v7 = *(_QWORD *)(v6 + 8);
  v23 = (volatile signed __int64 *)a1[7];
  while ( 1 )
  {
    v8 = *a2;
    if ( (*a2 & 1) != 0 )
    {
      break;
    }
    MiReleaseWalkLocks((__int64)a1);
    if ( *(_DWORD *)v6 == 1 )
    {
      if ( (*(_DWORD *)(v6 + 24) & 4) != 0 )
      {
        MiUnlockLoaderEntry(v7, 0);
      }
      MmReleaseLoadLock(0LL);
    }
    v9 = 0LL;
    if ( !*(_DWORD *)v6 )
    {
      v24 = 6;
      v9 = (char *)&v24 + 1;
      v25 = 0LL;
      v26 = 0LL;
      v27 = 0LL;
      v28 = 0LL;
    }
    v10 = MmAccessFault(0LL, (__int64)((_QWORD)a2 << 25) >> 16, 0, (ULONG_PTR)v9);
    if ( *(_DWORD *)v6 == 1 )
    {
      MiAcquireLoadLock(0);
      if ( (*(_DWORD *)(v6 + 24) & 4) != 0 )
      {
        MiLockLoaderEntry(v7, 0);
      }
    }
    MiReacquireWalkLocks((__int64)a1, v23, 0);
    if ( v10 < 0 )
    {
      return 5LL;
    }
  }
  v11 = 48 * (((unsigned __int64)v8 >> 12) & 0xFFFFFFFFFFLL);
  v12 = v11 - 0x220000000000LL;
  v13 = *(_DWORD *)v6;
  if ( !*(_DWORD *)v6 )
  {
    if ( v8 >= 0 )
    {
      *(_DWORD *)(v6 + 24) |= 1u;
      return 5LL;
    }
    if ( *(__int64 *)(v12 + 40) >= 0 && (unsigned int)MiGetPagePrivilege(v11 - 0x220000000000LL, 0, 0LL) )
    {
      *(_DWORD *)(v6 + 24) |= 2u;
      return 5LL;
    }
    goto LABEL_40;
  }
  if ( v13 == 1 )
  {
    MiMakeDriverPageStayResident(v7, a1[4], (__int64)((_QWORD)a2 << 25) >> 16);
    goto LABEL_40;
  }
  if ( v13 != 2 )
  {
    if ( (int)KeSetPagePrivilege(v11 / 48, (__int64)((_QWORD)a2 << 25) >> 16, 0LL, 128) < 0 )
    {
      KeBugCheckEx(0x1Au, 0x902uLL, v11 - 0x220000000000LL, (__int64)((_QWORD)a2 << 25) >> 16, 0LL);
    }
    MiWriteValidPteVolatile(a2, 1, 0);
    memset_0(v29, 0, 0x68uLL);
    v30 = v11 / 48;
    v31 = (__int64)((_QWORD)a2 << 25) >> 16;
    if ( (int)VslpEnterIumSecureMode(2u, 274, 0, (__int64)v29) < 0 )
    {
      KeBugCheckEx(0x1Au, 0x903uLL, (__int64)((_QWORD)a2 << 25) >> 16, 0LL, 0LL);
    }
    MiMarkPfnVerified(v11 - 0x220000000000LL, 64);
    goto LABEL_40;
  }
  v15 = *((_QWORD *)qword_140E2EF88 + ((*(_QWORD *)(v12 + 40) >> 43) & 0x3FFLL));
  if ( (unsigned __int16)*(_DWORD *)(v12 + 32) != 1
    || (unsigned int)MiGetPfnSlabType(v11 - 0x220000000000LL) != 9 && MiCheckSlabPage(v11 - 0x220000000000LL, 1, 4) )
  {
LABEL_40:
    ++*(_QWORD *)(v6 + 16);
    return 0LL;
  }
  v16 = MI_PAGE_TO_FULL_COLOR(v11 / 48);
  if ( MiGetSlabPage(v15, 1, v16, 18, &v22, 0) != -1 )
  {
    PfnSlabType = MiGetPfnSlabType(v11 - 0x220000000000LL);
    MiTradeActivePage(
      (const __m128i *)(v11 - 0x220000000000LL),
      48 * v19 - 0x220000000000LL,
      (__int64)((_QWORD)a2 << 25) >> 16,
      2,
      PfnSlabType != 9);
    *(_QWORD *)(v12 + 16) = 0LL;
    v20 = *(_QWORD *)(v12 + 16);
    if ( v20 )
    {
      DemandZeroPte = v20 & 0xFFFFFFFFFFFFFC1FuLL | 0x80;
    }
    else
    {
      DemandZeroPte = MiMakeDemandZeroPte(4);
    }
    *(_QWORD *)(v12 + 16) = DemandZeroPte;
    MiReleaseFreshPage(v11 - 0x220000000000LL);
    goto LABEL_40;
  }
  v17 = v22;
  if ( !v22 )
  {
    return 5LL;
  }
  MiReleaseWalkLocks((__int64)a1);
  MiReplenishSlabAllocator(v17, 1uLL, 0);
  MiReacquireWalkLocks((__int64)a1, v23, 0);
  return 2LL;
}
