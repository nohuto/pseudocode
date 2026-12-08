/*
 * XREFs of MiAllocateFastAwePages
 * Callers:
 *     MiAllocateUserPhysicalPagesMdl
 * Callees:
 *     __security_check_cookie
 *     memset_0
 *     MiAcquireNonPagedResources
 *     MiCreateLargePfnList
 *     MiFillUserPhysicalMdl
 *     MiFreeLargeZeroPages
 *     MiGetAweInfoPartition
 *     MiInitializeLargePfnList
 *     MiPageChainCount
 *     MiReleaseNonPagedResources
 *     MiUpdateProtectionMask
 */

__int64 __fastcall MiAllocateFastAwePages(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        char a4,
        unsigned __int64 a5,
        unsigned __int64 a6)
{
  unsigned __int64 v9; // r14
  unsigned __int64 v10; // rbp
  _KPROCESS *v11; // rcx
  __int64 AweInfoPartition; // rsi
  int v14; // edx
  int v15; // r10d
  int LargePfnList; // ebx
  __int128 v17; // [rsp+50h] [rbp-C8h] BYREF
  __int64 v18; // [rsp+60h] [rbp-B8h]
  _BYTE v19[96]; // [rsp+70h] [rbp-A8h] BYREF

  memset_0(v19, 0, sizeof(v19));
  v18 = 0LL;
  v17 = 0LL;
  v9 = MiPageChainCount((_KPROCESS *)a2);
  v10 = v9 * ((unsigned __int64)*(unsigned int *)(a1 + 40) >> 12);
  AweInfoPartition = MiGetAweInfoPartition(v11);
  if ( (int)MiAcquireNonPagedResources((ULONG_PTR *)AweInfoPartition, v10, 0LL, 2LL) < 0 )
  {
    return 3221225773LL;
  }
  v14 = *(_DWORD *)(a2 + 52);
  *(_QWORD *)&v17 = 0LL;
  *((_QWORD *)&v17 + 1) = v9;
  LODWORD(v18) = MiUpdateProtectionMask(4u, v14);
  MiInitializeLargePfnList((__int64)v19);
  LargePfnList = MiCreateLargePfnList((__int64 *)&v17, 0LL, v10, v9, v15, (a4 & 2) != 0, 0LL, 2, (__int64)v19);
  if ( LargePfnList < 0 )
  {
    goto LABEL_4;
  }
  LargePfnList = MiFillUserPhysicalMdl(a1, (__int64)v19, a5, a6);
  if ( LargePfnList < 0 )
  {
    MiFreeLargeZeroPages(AweInfoPartition, (__int64)v19, 0);
LABEL_4:
    MiReleaseNonPagedResources(AweInfoPartition, v10);
    return (unsigned int)LargePfnList;
  }
  _InterlockedAdd64((volatile signed __int64 *)(AweInfoPartition + 23488), v10);
  return 0LL;
}
