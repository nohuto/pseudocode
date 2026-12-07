/*
 * XREFs of MiReadWriteAnyLevelShadowPte
 * Callers:
 *     MiCheckKernelShadow
 *     MiInitializeShadowPageTable
 *     MiMakeShadowPageTableRange
 *     MmDeleteShadowMapping
 * Callees:
 *     MiMapPageInHyperSpaceWorker
 *     MiReadPteShadow
 *     MiSanitizeShadowPxe
 *     MiUnmapPageInHyperSpaceWorker
 *     MiWritePteShadow
 */

ULONG_PTR __fastcall MiReadWriteAnyLevelShadowPte(unsigned __int64 a1, int a2, int a3, __int64 a4)
{
  int v7; // esi
  _KPROCESS *Process; // r9
  __int64 i; // r12
  unsigned __int8 v10; // r11
  __int64 *v11; // r10
  ULONG_PTR BugCheckParameter4; // rdi
  int v13; // ecx
  ULONG_PTR v14; // r15
  unsigned __int64 v15; // rax
  int v17; // ecx
  int v18; // eax
  __int64 v19; // [rsp+30h] [rbp-38h] BYREF
  ULONG_PTR BugCheckParameter2; // [rsp+38h] [rbp-30h]
  __int128 v21; // [rsp+40h] [rbp-28h]
  __int64 v22; // [rsp+50h] [rbp-18h]
  unsigned __int8 v23; // [rsp+B8h] [rbp+50h] BYREF

  v22 = 0LL;
  BugCheckParameter2 = 0LL;
  v7 = a2;
  Process = KeGetCurrentThread()->ApcState.Process;
  v21 = 0LL;
  for ( i = Process[2].KernelWaitTime; v7 < 4; ++v7 )
  {
    *(&BugCheckParameter2 + v7) = a1;
    a1 = ((a1 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  }
  v10 = 17;
  v23 = 17;
  v11 = (__int64 *)i;
  BugCheckParameter4 = 0LL;
  while ( 1 )
  {
    v13 = v7--;
    v14 = *(&BugCheckParameter2 + v7);
    if ( v13 == 4 )
    {
      v11 += (v14 >> 3) & 0x1FF;
    }
    else
    {
      if ( v10 != 17 )
      {
        MiUnmapPageInHyperSpaceWorker(i, v10, 0x80000000);
      }
      v15 = MiMapPageInHyperSpaceWorker((BugCheckParameter4 >> 12) & 0xFFFFFFFFFFLL, &v23, 0x80000000);
      v10 = v23;
      i = v15;
      v11 = (__int64 *)(v15 + 8LL * (((unsigned int)v14 >> 3) & 0x1FF));
    }
    if ( a3 && v7 == a2 )
    {
      break;
    }
    BugCheckParameter4 = *v11;
    if ( (unsigned __int64)v11 >= 0xFFFFF6FB7DBED000uLL && (unsigned __int64)v11 <= 0xFFFFF6FB7DBED7F8uLL )
    {
      BugCheckParameter4 = MiReadPteShadow((unsigned __int64)v11, *v11);
    }
    if ( v7 && (BugCheckParameter4 & 0x81) == 0x81 )
    {
      KeBugCheckEx(0x1Au, 0x1306uLL, v14, 0LL, BugCheckParameter4);
    }
    if ( v7 == a2 )
    {
      goto LABEL_14;
    }
  }
  if ( (a4 & 1) != 0 && !v7 )
  {
    a4 |= 0x100uLL;
  }
  v17 = 0;
  v19 = a4;
  if ( (unsigned __int64)v11 >= 0xFFFFF6FB7DBED000uLL && (unsigned __int64)v11 <= 0xFFFFF6FB7DBED7F8uLL )
  {
    v18 = MiSanitizeShadowPxe(0LL, (__int64)&v19);
    a4 = v19;
    v17 = v18;
  }
  *v11 = a4;
  if ( v17 )
  {
    MiWritePteShadow((__int64)v11, a4);
  }
LABEL_14:
  if ( v10 != 17 )
  {
    MiUnmapPageInHyperSpaceWorker(i, v10, 0x80000000);
  }
  return BugCheckParameter4;
}
