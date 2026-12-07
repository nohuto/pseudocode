/*
 * XREFs of MiDeleteKernelStackPages
 * Callers:
 *     MiAllocateKernelStackPages
 *     MiDeleteCachedKernelShadowStack
 *     MiDeleteCachedKernelStack
 *     MmDeleteKernelStack
 * Callees:
 *     MiDecommitPages
 *     MiDeleteShadowStackPtes
 *     MiReturnCommit
 *     MiReturnResident
 *     MiVaToFlushVm
 */

void __fastcall MiDeleteKernelStackPages(__int64 a1, __int64 a2, __int64 a3, __int64 a4, unsigned __int64 a5)
{
  struct _LIST_ENTRY **v6; // rdx
  __int64 v7; // rcx
  unsigned __int64 v8; // r10
  __int64 v9; // r11
  int v10; // r9d
  __int64 v11; // r11
  __int128 v12; // [rsp+40h] [rbp-48h] BYREF
  __int128 v13; // [rsp+50h] [rbp-38h]
  __int128 v14; // [rsp+60h] [rbp-28h]
  __int64 v15; // [rsp+70h] [rbp-18h]

  v15 = 0LL;
  v12 = 0LL;
  v13 = 0LL;
  v14 = 0LL;
  v6 = MiVaToFlushVm(a2 + 8);
  if ( v10 == 5 )
  {
    MiDecommitPages(v8, v9, 0LL, 0LL, 0LL, 0, 0LL, (__int64)&v12);
    v11 = 0LL;
  }
  else
  {
    v11 = MiDeleteShadowStackPtes(v7, (__int64)v6, v8, v9, a5, &v12);
  }
  _InterlockedAdd64((volatile signed __int64 *)(a1 + 528), v11 - *((_QWORD *)&v13 + 1));
  if ( (_QWORD)v12 != v11 )
  {
    MiReturnResident(a1, v12 - v11);
  }
  if ( *((_QWORD *)&v13 + 1) - *((_QWORD *)&v12 + 1) != v11 )
  {
    MiReturnCommit(a1, *((_QWORD *)&v13 + 1) - *((_QWORD *)&v12 + 1) - v11, 0);
  }
}
