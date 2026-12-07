/*
 * XREFs of ViDeadlockAddResource
 * Callers:
 *     VfDeadlockAcquireResource
 *     VfDeadlockInitializeResource
 * Callees:
 *     VfReportIssueWithOptions
 *     VfUtilAddressRangeAdd
 *     ViDeadlockPreprocessOptions
 *     ViDeadlockRemoveResource
 *     ViDeadlockSearchResource
 */

__int64 __fastcall ViDeadlockAddResource(
        unsigned __int64 a1,
        unsigned int a2,
        __int64 a3,
        _OWORD *a4,
        ULONG_PTR *a5,
        int **a6)
{
  __int64 v6; // rbp
  _QWORD *v10; // rax
  ULONG_PTR v11; // rdi
  unsigned int v12; // esi
  struct _KTHREAD *CurrentThread; // rax
  _QWORD *v14; // r10
  __int64 v15; // rdx
  __int64 v16; // r9
  __int64 v17; // rdx
  __int64 v18; // rax
  __int64 v19; // r8

  v6 = (int)a2;
  if ( a2 > 8 )
  {
    return 0LL;
  }
  v10 = ViDeadlockSearchResource(a1, a6);
  v11 = (ULONG_PTR)v10;
  v12 = 1;
  if ( v10 )
  {
    if ( (ViDeadlockResourceTypeInfo[v6] & 8) == 0 )
    {
      ViDeadlockPreprocessOptions(byte_140E0EBF4, "Re-initializing active lock 0x%p.", 4101LL, a1, (__int64)v10, 0LL);
      VfReportIssueWithOptions(0xC4u, 0x1005uLL, a1, v11, 0LL, byte_140E0EBF4);
    }
    if ( *(_QWORD *)(v11 + 16) )
    {
      ViDeadlockPreprocessOptions(byte_140E0EBF8, "Re-initializing active lock 0x%p.", 4101LL, a1, v11, 1LL);
      VfReportIssueWithOptions(0xC4u, 0x1005uLL, a1, v11, 1uLL, byte_140E0EBF8);
    }
    ViDeadlockRemoveResource((int *)v11, 0, a6);
    *a5 = v11;
  }
  CurrentThread = KeGetCurrentThread();
  if ( ((void *)a1 >= CurrentThread->InitialStack || (void *volatile)a1 <= CurrentThread->StackLimit) && a3 )
  {
    v14 = ViDeadlockGlobals;
    *(_QWORD *)(a3 + 120) = 0LL;
    *(_QWORD *)(a3 + 184) = 0LL;
    *(_DWORD *)(a3 + 4) = 0;
    *(_QWORD *)(a3 + 16) = 0LL;
    *(_DWORD *)a3 = v6;
    *(_QWORD *)(a3 + 8) = a1;
    *(_QWORD *)(a3 + 32) = a3 + 24;
    *(_QWORD *)(a3 + 24) = a3 + 24;
    *(_OWORD *)(a3 + 56) = *a4;
    v15 = ((a1 >> 12) * (unsigned __int128)0x40100401004011uLL) >> 64;
    *(_OWORD *)(a3 + 72) = a4[1];
    *(_OWORD *)(a3 + 88) = a4[2];
    *(_OWORD *)(a3 + 104) = a4[3];
    v16 = 2 * ((a1 >> 12) - 1023 * ((v15 + (((a1 >> 12) - v15) >> 1)) >> 9));
    v17 = v16 * 8 + v14[2];
    v18 = *(_QWORD *)v17;
    if ( *(_QWORD *)(*(_QWORD *)v17 + 8LL) != v17 )
    {
      __fastfail(3u);
    }
    v19 = (unsigned int)ViDeadlockResourceTypeSizeInfo[v6];
    *(_QWORD *)(a3 + 40) = v18;
    *(_QWORD *)(a3 + 48) = v17;
    *(_QWORD *)(v18 + 8) = a3 + 40;
    *(_QWORD *)v17 = a3 + 40;
    VfUtilAddressRangeAdd(&v14[v16 + 4], a1, v19);
    ++*((_QWORD *)ViDeadlockGlobals + 3);
  }
  else
  {
    return 0;
  }
  return v12;
}
