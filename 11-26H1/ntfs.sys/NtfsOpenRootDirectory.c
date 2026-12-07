/*
 * XREFs of NtfsOpenRootDirectory
 * Callers:
 *     NtfsMountVolume
 * Callees:
 *     NtfsAcquireExclusiveScbEx
 *     NtfsCreateRootFcb
 *     NtfsCreateScb
 *     NtfsUpdateFcbInfoFromDisk
 *     NtfsUpdateIndexScbFromAttribute
 */

void __fastcall NtfsOpenRootDirectory(_QWORD *a1, __int64 a2)
{
  _DWORD *RootFcb; // rsi
  __int64 v5; // r11
  unsigned __int16 *v6; // rdx
  int v7; // r8d
  unsigned __int16 *i; // r10
  __int64 v9; // rax
  char v10; // [rsp+58h] [rbp+10h] BYREF

  v10 = 0;
  RootFcb = NtfsCreateRootFcb(a2);
  *(_QWORD *)(a2 + 32) = NtfsCreateScb((__int64)a1, (__int64)RootFcb, 160, &NtfsFileNameIndex, 0, 0LL, &v10);
  *(_QWORD *)(*(_QWORD *)(a2 + 32) + 664LL) = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 2uLL, 'oMtN');
  *(_WORD *)(*(_QWORD *)(a2 + 32) + 656LL) = 2;
  *(_WORD *)(*(_QWORD *)(a2 + 32) + 658LL) = 2;
  **(_WORD **)(*(_QWORD *)(a2 + 32) + 664LL) = 92;
  *(_DWORD *)(*(_QWORD *)(a2 + 32) + 672LL) = 0;
  v5 = *(_QWORD *)(a2 + 32);
  v6 = *(unsigned __int16 **)(v5 + 664);
  v7 = *(_DWORD *)(v5 + 672);
  for ( i = v6 + 1; v6 < i; v7 = *(unsigned __int16 *)(*(_QWORD *)(a2 + 784) + 2 * v9) + 37 * v7 )
  {
    v9 = *v6++;
  }
  *(_DWORD *)(v5 + 672) = v7;
  NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(a2 + 32), 0);
  *(_DWORD *)(*(_QWORD *)(a2 + 32) + 512LL) |= 0x100000u;
  NtfsUpdateFcbInfoFromDisk((__int64)a1, 1, 0, (__int64)RootFcb, 0LL, 0LL);
  NtfsUpdateIndexScbFromAttribute((__int64)a1, *(_QWORD *)(a2 + 32), 0LL, 48);
}
