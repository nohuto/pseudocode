/*
 * XREFs of MiCloneProcessAddressSpace
 * Callers:
 *     MmInitializeProcessAddressSpace
 * Callees:
 *     __security_check_cookie
 *     KiStackAttachProcess
 *     KiUnstackDetachProcess
 *     memset_0
 *     MiAllocateChildVads
 *     MiClearCloneParentForkInProgress
 *     MiCloneTreeUpdate
 *     MiCloneVadTree
 *     MiCreateCloneChain
 *     MiCreateCloneZeroDescriptor
 *     MiInitializeForkMaps
 *     MiIsStoreProcess
 *     MiLockProcessParentPage
 *     MiLockVadRange
 *     MiMapChildLargePageVads
 *     MiReturnCloneResources
 *     MiSetCloneParentForkInProgress
 *     MiUnlockVadRange
 */

__int64 __fastcall MiCloneProcessAddressSpace(_KPROCESS *BugCheckParameter1, _KPROCESS *a2, int a3)
{
  int v6; // r15d
  __m128i si128; // xmm0
  __int64 v8; // r12
  int CloneChain; // ebx
  __int64 v11; // [rsp+20h] [rbp-E0h] BYREF
  __m128i v12[2]; // [rsp+30h] [rbp-D0h] BYREF
  struct _LIST_ENTRY **p_Blink; // [rsp+50h] [rbp-B0h]
  __m128i v14; // [rsp+68h] [rbp-98h]
  __int64 v15; // [rsp+78h] [rbp-88h]
  int v16; // [rsp+128h] [rbp+28h]
  __int64 v17; // [rsp+180h] [rbp+80h]
  _OWORD v18[3]; // [rsp+1A0h] [rbp+A0h] BYREF

  memset(v18, 0, sizeof(v18));
  memset_0(v12, 0, 0x168uLL);
  if ( MiIsStoreProcess((__int64)BugCheckParameter1)
    || BugCheckParameter1[2].ActiveProcessors[4].StaticBitmap[16] && (a3 & 1) == 0 )
  {
    return 3221225659LL;
  }
  v16 = a3;
  v12[0].m128i_i64[0] = (__int64)BugCheckParameter1;
  v6 = 0;
  v12[0].m128i_i64[1] = (__int64)a2;
  p_Blink = &BugCheckParameter1[2].ReadyListHead.Blink;
  v17 = -1LL;
  v11 = 0LL;
  MiLockProcessParentPage(a2, 1);
  if ( KeGetCurrentThread()->ApcState.Process != BugCheckParameter1 )
  {
    v6 = 1;
    KiStackAttachProcess(BugCheckParameter1, 0, (__int64)v18);
  }
  si128 = _mm_load_si128((const __m128i *)&_xmm_ffffffffffffffffffffffffffffffff);
  v15 = si128.m128i_i64[0];
  v14 = si128;
  v8 = MiLockVadRange((__int64)BugCheckParameter1, 0xFFFFFFFFFFFFFFFFuLL, 0xFFFFFFFFFFFFFFFFuLL, 1);
  if ( v8 )
  {
    CloneChain = MiCreateCloneChain(v12[0].m128i_i64);
    if ( CloneChain >= 0 )
    {
      CloneChain = MiAllocateChildVads((ULONG_PTR)a2, &v11);
      if ( CloneChain >= 0 )
      {
        if ( (a3 & 1) == 0 || (CloneChain = MiCreateCloneZeroDescriptor((ULONG_PTR *)v12), CloneChain >= 0) )
        {
          CloneChain = MiInitializeForkMaps(v12[0].m128i_i64);
          if ( CloneChain >= 0 )
          {
            CloneChain = MiSetCloneParentForkInProgress(v12);
            if ( CloneChain >= 0 )
            {
              CloneChain = MiCloneVadTree(v12);
              MiCloneTreeUpdate(v12[0].m128i_i64);
              MiClearCloneParentForkInProgress(v12[0].m128i_i64);
              if ( CloneChain >= 0 )
              {
                CloneChain = MiMapChildLargePageVads((ULONG_PTR)a2, v11);
              }
            }
          }
        }
      }
    }
  }
  else
  {
    CloneChain = -1073741558;
  }
  MiUnlockVadRange((__int64)BugCheckParameter1, 0xFFFFFFFFFFFFFFFFuLL, v8, 1);
  if ( v6 )
  {
    KiUnstackDetachProcess((__int64)v18, 0);
  }
  MiReturnCloneResources(v12, CloneChain);
  return (unsigned int)CloneChain;
}
