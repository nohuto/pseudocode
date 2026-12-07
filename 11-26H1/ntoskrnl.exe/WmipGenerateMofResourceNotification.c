/*
 * XREFs of WmipGenerateMofResourceNotification
 * Callers:
 *     WmipAddDataSource
 *     WmipMRCleanup
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memmove
 *     memset_0
 *     WmipProcessEvent
 */

void __fastcall WmipGenerateMofResourceNotification(_WORD *Src, _WORD *a2, _OWORD *a3, int a4)
{
  __int64 v4; // rdi
  __int64 v6; // rbx
  int v10; // ebp
  char *Pool2; // rax
  char *v12; // rsi
  size_t v13; // r8
  __int64 v14; // rdi
  size_t v15; // rbx

  v4 = -1LL;
  v6 = -1LL;
  do
  {
    ++v6;
  }
  while ( Src[v6] );
  do
  {
    ++v4;
  }
  while ( a2[v4] );
  v10 = 2 * (v6 + v4) + 80;
  Pool2 = (char *)ExAllocatePool2(POOL_FLAG_PAGED, 2 * (v6 + v4) + 80, 'pimW');
  v12 = Pool2;
  if ( Pool2 )
  {
    v13 = 2 * (v6 + v4) + 80;
    v14 = 2 * v4 + 4;
    memset_0(Pool2, 0, v13);
    *(_DWORD *)v12 = v10;
    *((_DWORD *)v12 + 1) = a4;
    *((_QWORD *)v12 + 1) = 1LL;
    *((_DWORD *)v12 + 11) = 266;
    *(_OWORD *)(v12 + 24) = *a3;
    *((_QWORD *)v12 + 2) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
    *((_DWORD *)v12 + 12) = 64;
    *((_DWORD *)v12 + 15) = v14 + 2 * (v6 + 2);
    v15 = 2 * v6 + 2;
    *((_DWORD *)v12 + 14) = 72;
    *((_WORD *)v12 + 32) = 0;
    *((_WORD *)v12 + 36) = v15;
    memmove(v12 + 74, Src, v15);
    v15 >>= 1;
    *(_WORD *)&v12[2 * v15 + 74] = v14 - 2;
    memmove(&v12[2 * v15 + 76], a2, v14 - 2);
    WmipProcessEvent((unsigned int *)v12, 1, 0);
    ExFreePoolWithTag(v12, 0);
  }
}
