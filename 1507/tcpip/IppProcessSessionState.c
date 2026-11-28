/*
 * XREFs of IppProcessSessionState @ 0x1C0158AF8
 * Callers:
 *     IppInspectBuildHeaders @ 0x1C0157F20 (IppInspectBuildHeaders.c)
 * Callees:
 *     RtlAcquireReadLock @ 0x1C006F054 (RtlAcquireReadLock.c)
 *     _guard_dispatch_icall_nop @ 0x1C00B40B0 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00B40C0 (memmove.c)
 */

__int64 __fastcall IppProcessSessionState(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v3; // esi
  int v7; // eax
  bool v8; // zf
  int v9; // eax
  char v10; // cl
  unsigned __int16 v11; // ax
  char *PoolWithTagPriority; // rax
  char *v13; // rbp
  unsigned __int16 v14; // ax
  unsigned __int16 v15; // ax
  char *v16; // rax
  char *v17; // rbp
  int NewIrql; // [rsp+38h] [rbp+10h] BYREF

  v3 = 0;
  if ( (*(_BYTE *)(a3 + 176) & 2) != 0 )
    return 0LL;
  if ( *(_DWORD *)(a3 + 36) == -1 )
  {
    if ( (*(unsigned int (__fastcall **)(__int64))(a1 + 176))(a3 + 224) == 3 )
    {
      v7 = *(__int16 *)(a2 + 40);
      *(_DWORD *)(a3 + 36) = v7;
      if ( !v7 )
        *(_BYTE *)(a3 + 178) |= 0x10u;
    }
    else
    {
      *(_DWORD *)(a3 + 36) = *(__int16 *)(a2 + 42);
    }
  }
  v8 = (*(_BYTE *)(a3 + 89) & 8) == 0;
  v9 = *(_DWORD *)(a2 + 44);
  NewIrql = v9;
  if ( !v8 )
  {
    v10 = (NewIrql ^ *(_BYTE *)(a3 + 88)) & 4;
    BYTE1(NewIrql) |= 8u;
    LOBYTE(NewIrql) = v10 ^ NewIrql;
    v9 = NewIrql;
  }
  *(_DWORD *)(a3 + 88) = v9;
  if ( !*(_WORD *)(a2 + 52) && !*(_WORD *)(a2 + 66) )
    return 0LL;
  RtlAcquireReadLock((volatile signed __int32 *)(a2 + 112), (KIRQL *)&NewIrql);
  if ( !*(_QWORD *)(a3 + 72) )
  {
    v11 = *(_WORD *)(a2 + 52);
    if ( v11 )
    {
      PoolWithTagPriority = (char *)ExAllocatePoolWithTagPriority((POOL_TYPE)512, v11, 0x676E7049u, LowPoolPriority);
      v13 = PoolWithTagPriority;
      if ( !PoolWithTagPriority )
        goto LABEL_15;
      memmove(PoolWithTagPriority, *(const void **)(a2 + 56), *(unsigned __int16 *)(a2 + 52));
      *(_QWORD *)(a3 + 72) = v13;
      *(_WORD *)(a3 + 48) = *(_WORD *)(a2 + 52);
      v14 = *(_WORD *)(a2 + 64);
      if ( v14 )
        *(_QWORD *)(a3 + 240) = &v13[v14];
    }
  }
  *(_BYTE *)(a3 + 177) ^= (*(_BYTE *)(a3 + 177) ^ (16 * *(_BYTE *)(a2 + 80))) & 0x10;
  if ( *(_QWORD *)(a3 + 80) )
    goto LABEL_22;
  v15 = *(_WORD *)(a2 + 66);
  if ( !v15 )
    goto LABEL_22;
  v16 = (char *)ExAllocatePoolWithTagPriority((POOL_TYPE)512, v15, 0x676E7049u, LowPoolPriority);
  v17 = v16;
  if ( v16 )
  {
    memmove(v16, *(const void **)(a2 + 72), *(unsigned __int16 *)(a2 + 66));
    *(_QWORD *)(a3 + 80) = v17;
    *(_WORD *)(a3 + 50) = *(_WORD *)(a2 + 66);
    *(_QWORD *)(a3 + 240) = v17 + 8;
    goto LABEL_22;
  }
LABEL_15:
  v3 = -1073741670;
LABEL_22:
  _InterlockedDecrement((volatile signed __int32 *)(a2 + 120));
  KeLowerIrql(NewIrql);
  return v3;
}
