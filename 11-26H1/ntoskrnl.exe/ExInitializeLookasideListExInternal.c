/*
 * XREFs of ExInitializeLookasideListExInternal
 * Callers:
 *     CcInitializeCacheManager
 *     CmInitSystem1
 *     ExInitializeLookasideListEx
 *     KiAbCompleteInitialization
 *     VmInitSystem
 * Callees:
 *     DifObjTrkInsertItem
 *     DifObjTrkIsKvEnabledForPlugin
 *     InitializeSListHead
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 */

__int64 __fastcall ExInitializeLookasideListExInternal(
        PSLIST_HEADER SListHead,
        PVOID (*a2)(POOL_TYPE PoolType, SIZE_T NumberOfBytes, ULONG Tag),
        void (__stdcall *a3)(PPRIVILEGE_SET Privileges),
        int a4,
        int a5,
        unsigned __int64 a6,
        int a7,
        __int16 a8,
        int a9)
{
  __int16 v10; // cx
  __int16 v12; // bp
  int v13; // r12d
  int v14; // edi
  int v15; // r14d
  __int64 *v16; // r15
  KSPIN_LOCK *v17; // rax
  int v18; // edi
  PVOID (*v19)(POOL_TYPE, SIZE_T, ULONG); // rax
  void (__stdcall *v20)(PPRIVILEGE_SET); // rax
  KIRQL v21; // r9
  __int64 **v22; // r8
  __int64 *v24; // rax
  unsigned int v25; // r10d
  KSPIN_LOCK *SpinLock; // [rsp+20h] [rbp-38h]

  v10 = a8;
  if ( a8 )
  {
    if ( (unsigned __int16)(a8 - 256) > 0x300u )
    {
      return 3221225718LL;
    }
  }
  else
  {
    v10 = 256;
  }
  v12 = 0;
  if ( !a9 )
  {
    v12 = v10;
  }
  v13 = 8;
  if ( a6 > 8 )
  {
    v13 = a6;
  }
  if ( (a5 & 0xFFFFFFFC) != 0 || ((a5 - 1) & a5) != 0 )
  {
    return 3221225715LL;
  }
  if ( (a5 & 1) != 0 )
  {
    v14 = 16;
  }
  else
  {
    v14 = 0;
    if ( a5 )
    {
      v14 = 8;
    }
  }
  if ( (a4 & 0xFFFFFC18) != 0 || (a4 & 3) == 3 )
  {
    return 3221225714LL;
  }
  v15 = a4 & 1;
  v16 = &ExNPagedLookasideListHead;
  if ( (a4 & 1) != 0 )
  {
    v16 = &ExPagedLookasideListHead;
  }
  v17 = &ExNPagedLookasideLock;
  if ( (a4 & 1) != 0 )
  {
    v17 = &ExPagedLookasideLock;
  }
  SpinLock = v17;
  InitializeSListHead(SListHead);
  v18 = a4 | v14;
  LOWORD(SListHead[1].Alignment) = ExMinimumLookasideDepth;
  *(_QWORD *)((char *)&SListHead[1].HeaderX64 + 4) = 0LL;
  *(_QWORD *)((char *)&SListHead[1].HeaderX64 + 12) = 0LL;
  *((_DWORD *)&SListHead[2].HeaderX64 + 2) = a7;
  v19 = ExAllocatePoolZero;
  if ( a2 )
  {
    v19 = a2;
  }
  *((_DWORD *)&SListHead[2].HeaderX64 + 1) = v18;
  *((_WORD *)&SListHead[1].HeaderX64 + 1) = v12;
  *((_DWORD *)&SListHead[2].HeaderX64 + 3) = v13;
  SListHead[3].Alignment = (unsigned __int64)v19;
  v20 = CmSiFreeMemory;
  if ( a3 )
  {
    v20 = a3;
  }
  SListHead[3].Region = (unsigned __int64)v20;
  SListHead[5].Alignment = 0LL;
  v21 = KeAcquireSpinLockRaiseToDpc(SpinLock);
  if ( a9 )
  {
    *((_WORD *)&SListHead[1].HeaderX64 + 1) = -1;
    LOWORD(SListHead[1].Alignment) = v12;
  }
  else if ( !ExMinimumLookasideDepth )
  {
    LODWORD(SListHead[1].Alignment) = -65536;
  }
  v22 = (__int64 **)qword_140EFF7A8;
  if ( v15 )
  {
    v22 = (__int64 **)qword_140EFF7B8;
  }
  if ( *v22 != v16 )
  {
    __fastfail(3u);
  }
  SListHead[4].Region = (unsigned __int64)v22;
  SListHead[4].Alignment = (unsigned __int64)v16;
  *v22 = (__int64 *)&SListHead[4];
  v24 = &qword_140EFF7A8;
  if ( v15 )
  {
    v24 = &qword_140EFF7B8;
  }
  *v24 = (__int64)&SListHead[4];
  KeReleaseSpinLock(SpinLock, v21);
  if ( DifObjTrkIsKvEnabledForPlugin(0x30u) )
  {
    DifObjTrkInsertItem(v25, (unsigned __int64)SListHead, 0x60u, 0LL);
  }
  return 0LL;
}
