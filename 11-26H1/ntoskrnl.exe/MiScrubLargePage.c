/*
 * XREFs of MiScrubLargePage
 * Callers:
 *     MiScrubLargePageRegions
 *     MiScrubNodeHugeRanges
 * Callees:
 *     memset_0
 *     MiAcquireScrubProtection
 *     MiCanPageBeScrubbed
 *     MiReleaseScrubProtection
 *     MiSafeLockAnyPfn
 *     MiScrubInterrupted
 *     MiScrubPage
 *     MiUnlockAnyPfn
 *     MmMarkPhysicalMemoryAsBad
 */

__int64 __fastcall MiScrubLargePage(_DWORD *a1, ULONG_PTR a2, unsigned int a3, int a4)
{
  __int64 v5; // rbx
  struct _KTHREAD *CurrentThread; // r13
  __int64 v9; // r12
  char v10; // bl
  int v11; // esi
  unsigned __int64 v12; // rax
  unsigned __int64 v13; // rbx
  unsigned __int64 v14; // rcx
  bool v15; // zf
  char v16; // al
  unsigned __int8 v17; // r13
  unsigned __int64 v19; // [rsp+38h] [rbp-100h]
  struct _KTHREAD *v20; // [rsp+50h] [rbp-E8h]
  ULONG_PTR v21; // [rsp+70h] [rbp-C8h] BYREF
  int v22; // [rsp+78h] [rbp-C0h]
  int v23; // [rsp+7Ch] [rbp-BCh]
  __int64 v24; // [rsp+80h] [rbp-B8h]
  int v25; // [rsp+88h] [rbp-B0h]
  _DWORD *v26; // [rsp+90h] [rbp-A8h]
  __int64 v27; // [rsp+B0h] [rbp-88h]
  char v28; // [rsp+DEh] [rbp-5Ah]
  unsigned __int64 v29; // [rsp+E0h] [rbp-58h]
  _QWORD *v30; // [rsp+F0h] [rbp-48h]
  _DWORD *v31; // [rsp+140h] [rbp+8h] BYREF
  __int64 v32; // [rsp+148h] [rbp+10h] BYREF
  BOOL v33; // [rsp+150h] [rbp+18h]
  int v34; // [rsp+158h] [rbp+20h]

  v34 = a4;
  v32 = a2;
  v31 = a1;
  v5 = a3;
  memset_0(&v21, 0, 0x88uLL);
  CurrentThread = KeGetCurrentThread();
  v20 = CurrentThread;
  v9 = MiPageSizes[v5];
  v27 = 0LL;
  v28 = 1;
  v21 = a2;
  v22 = a4;
  v23 = v5;
  v25 = a1[2];
  v24 = *(_QWORD *)(*(_QWORD *)a1 + 48LL);
  v26 = a1 + 12;
  v10 = MiSafeLockAnyPfn(a2, a4);
  if ( v10 == 17 )
  {
    return 0LL;
  }
  if ( !MiCanPageBeScrubbed((__int64)&v21) || !(unsigned int)MiAcquireScrubProtection((__int64)&v21) )
  {
    MiUnlockAnyPfn(a2, a4, v10);
    return 0LL;
  }
  MiUnlockAnyPfn(a2, a4, v10);
  v11 = 0;
  v12 = v29;
  v13 = a2;
  v14 = a2 + v9;
  while ( 1 )
  {
    v19 = v12;
    v15 = v13 == v14;
    if ( v13 >= v14 )
    {
      break;
    }
    *((_DWORD *)&CurrentThread[1].SwapListEntry + 3) |= 0x100u;
    v11 = MiScrubPage((__int64)v31, v13, a4, v12, 0);
    *((_DWORD *)&CurrentThread[1].SwapListEntry + 3) &= ~0x100u;
    v33 = MiScrubInterrupted((__int64)v31);
    v16 = MiSafeLockAnyPfn(a2, a4);
    v17 = v16;
    if ( (*v30 & 2) != 0 )
    {
      v11 = 0;
    }
    if ( (*v30 & 1) != 0 || v33 || v11 < 0 )
    {
      MiReleaseScrubProtection((__int64)&v21, 1);
      if ( v17 != 17 )
      {
        MiUnlockAnyPfn(a2, a4, v17);
      }
      v15 = v13 == a2 + v9;
      break;
    }
    MiUnlockAnyPfn(a2, a4, v16);
    ++v13;
    v12 = v19 + 4096;
    v14 = a2 + v9;
    CurrentThread = v20;
  }
  if ( v15 )
  {
    MiReleaseScrubProtection((__int64)&v21, 0);
  }
  if ( v11 < 0 )
  {
    v32 = 4096LL;
    v31 = (_DWORD *)((v13 << 12) | 1);
    MmMarkPhysicalMemoryAsBad((int *)&v31, &v32);
  }
  return (unsigned int)v11;
}
