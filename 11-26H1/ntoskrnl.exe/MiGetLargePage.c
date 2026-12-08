/*
 * XREFs of MiGetLargePage
 * Callers:
 *     MiGetClusterPage
 *     MiGetLargePagesForChain
 *     MiPrefetchPreallocatePages
 *     MiProcessVaContiguityInformation
 *     MiSoftFaultClusterTradeGetPage
 * Callees:
 *     __security_check_cookie
 *     KeYieldProcessorEx
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     memset_0
 *     MiAddPageToHeatList
 *     MiGetPage
 *     MiInitializePageColorBase
 *     MiIssuePageHeatList
 *     MiPerformOnDemandLargePageCoalesce
 *     MiUpdatePageFileHighInPte
 *     MiZeroLargePage
 */

__int64 __fastcall MiGetLargePage(
        ULONG_PTR *a1,
        unsigned __int64 a2,
        unsigned int a3,
        unsigned int a4,
        int a5,
        char a6,
        unsigned __int64 a7,
        __int64 a8)
{
  __int64 v9; // rdi
  __int64 v11; // rsi
  _BOOL8 v12; // rax
  unsigned int v13; // ebx
  __int64 v14; // r15
  unsigned int v15; // r8d
  volatile signed __int32 *v16; // rdi
  unsigned int v17; // edi
  __int64 Page; // rax
  __int64 v19; // r8
  __int64 v20; // rdx
  __int64 v21; // rdi
  __int64 v22; // rax
  int v23; // eax
  unsigned int AllFlags; // r15d
  unsigned int *v25; // rsi
  unsigned __int8 CurrentIrql; // bl
  __int64 v28; // rdx
  __int64 v29; // r8
  _KSCHEDULING_GROUP_POLICY v30; // [rsp+30h] [rbp-C9h] BYREF
  int v31; // [rsp+38h] [rbp-C1h]
  int v32; // [rsp+3Ch] [rbp-BDh] BYREF
  unsigned __int64 QpcTimeStamp; // [rsp+40h] [rbp-B9h]
  __int64 v34; // [rsp+48h] [rbp-B1h]
  __int128 v35; // [rsp+50h] [rbp-A9h] BYREF
  _OWORD v36[9]; // [rsp+60h] [rbp-99h] BYREF

  v9 = a3;
  v34 = a8;
  QpcTimeStamp = a7;
  v11 = a4;
  v30.AllFlags = a3;
  memset_0(v36, 0, sizeof(v36));
  v32 = 0;
  v12 = (a6 & 0x10) != 0;
  v31 = 0;
  v30.Value = (a6 & 0x10) != 0;
  v35 = 0LL;
  if ( (a6 & 2) != 0 || (a6 & 4) == 0 )
  {
    v13 = v12 | 0x33410;
  }
  else
  {
    v13 = v12 | 0x33400;
  }
  v14 = MiPageSizes[v9];
  MiInitializePageColorBase(0LL, v9, v11 + 1, (__int64)&v35);
  if ( a2 )
  {
    v16 = &v32;
    v32 = a2 / (v14 << 12);
  }
  else
  {
    v16 = (volatile signed __int32 *)(a1[2] + 56320 * v11 + (v9 << 10));
  }
  v15 = DWORD2(v35) & 0xFFF3FFFF | ((a5 & 3) << 18);
  v17 = v15 ^ (unsigned __int8)(_InterlockedExchangeAdd(v16, 1u) ^ v15);
  while ( 1 )
  {
    Page = MiGetPage((__int64)a1, v17, v13);
    v20 = Page;
    if ( Page != -1 )
    {
      break;
    }
    if ( QpcTimeStamp
      && !v31
      && (unsigned int)MiPerformOnDemandLargePageCoalesce(
                         a1,
                         v30.AllFlags,
                         v11,
                         (v17 >> 15) & 1,
                         (struct _KTHREAD *)QpcTimeStamp) )
    {
      v31 = 1;
    }
    else
    {
      if ( (v17 & 0x8000) != 0 || (a6 & 1) != 0 )
      {
        return 0LL;
      }
      v17 |= 0x8000u;
    }
  }
  v21 = 48 * Page - 0x220000000000LL;
  v22 = *(_QWORD *)(v21 + 16);
  if ( qword_140E2DB00 && (v22 & 0x10) == 0 )
  {
    HIDWORD(v22) &= HIDWORD(qword_140E2DB08);
  }
  if ( HIDWORD(v22) != -3 || (v23 = 1, (dword_140E36988 & 1) == 0) )
  {
    v23 = 0;
  }
  AllFlags = v30.AllFlags;
  v25 = (unsigned int *)v36;
  v36[0] = 0LL;
  LODWORD(v36[0]) = 129;
  if ( v23 )
  {
    if ( v34 )
    {
      v25 = (unsigned int *)v34;
    }
    MiAddPageToHeatList(v25, v20, v30.AllFlags);
    if ( v25[1] && v25 == (unsigned int *)v36 )
    {
      MiIssuePageHeatList((int *)v25, v28, v29);
    }
    *(_QWORD *)(v21 + 16) = MiUpdatePageFileHighInPte(*(_QWORD *)(v21 + 16), 0);
  }
  if ( (a6 & 4) == 0 && (*(_QWORD *)(v21 + 16) & 0x3E0LL) != 0 )
  {
    if ( v25[1] )
    {
      MiIssuePageHeatList((int *)v25, v20, v19);
    }
    MiZeroLargePage(0LL, v21, AllFlags, a5, v30.Value);
    *(_QWORD *)(v21 + 16) &= 0xFFFFFFFFFFFFFC1FuLL;
  }
  if ( (v13 & 1) != 0 )
  {
    CurrentIrql = 17;
    v30.Value = 0;
    while ( _interlockedbittestandset64((volatile signed __int32 *)(v21 + 24), 0x3FuLL) )
    {
      do
      {
        KeYieldProcessorEx(&v30);
      }
      while ( *(__int64 *)(v21 + 24) < 0 );
    }
  }
  else
  {
    CurrentIrql = KeGetCurrentIrql();
    if ( CurrentIrql != 2 )
    {
      __writecr8(2uLL);
    }
    if ( KiIrqlFlags )
    {
      LOBYTE(v20) = 2;
      KiRaiseIrqlProcessIrqlFlags(CurrentIrql, v20);
    }
    v30.Value = 0;
    while ( _interlockedbittestandset64((volatile signed __int32 *)(v21 + 24), 0x3FuLL) )
    {
      do
      {
        KeYieldProcessorEx(&v30);
      }
      while ( *(__int64 *)(v21 + 24) < 0 );
    }
  }
  *(_QWORD *)(v21 + 24) = *(_QWORD *)(v21 + 24) & 0xC000000000000000uLL | 1;
  *(_DWORD *)(v21 + 32) = *(_DWORD *)(v21 + 32) & 0xFFFF0000 | 2;
  _InterlockedAnd64((volatile signed __int64 *)(v21 + 24), 0x7FFFFFFFFFFFFFFFuLL);
  if ( CurrentIrql < 2u )
  {
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
    }
    __writecr8(CurrentIrql);
  }
  return v21;
}
