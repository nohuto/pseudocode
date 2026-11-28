/*
 * XREFs of NtfsSortFileRecord @ 0x1C003E81C
 * Callers:
 *     NtfsVerifyAndFixFileRecord @ 0x1C01A51CC (NtfsVerifyAndFixFileRecord.c)
 * Callees:
 *     memmove @ 0x1C0025F40 (memmove.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsCompareAttributes @ 0x1C003C368 (NtfsCompareAttributes.c)
 *     NtfsCompareResidentAttributes @ 0x1C003C434 (NtfsCompareResidentAttributes.c)
 *     NtfsUpdateGlobalRepairFlags @ 0x1C003EDF0 (NtfsUpdateGlobalRepairFlags.c)
 *     NtfsRepairDeleteAttribute @ 0x1C019F964 (NtfsRepairDeleteAttribute.c)
 *     NtfsRepairSwapAttributes @ 0x1C01A3398 (NtfsRepairSwapAttributes.c)
 */

char __fastcall NtfsSortFileRecord(__int64 a1, int a2, unsigned __int16 *a3, int a4, __int64 a5, __int64 a6)
{
  __int64 v8; // rax
  unsigned __int16 *v9; // rsi
  unsigned __int16 *PoolWithTag; // r14
  _BYTE *v11; // rdi
  __int64 v12; // rbx
  int v13; // eax
  int v14; // eax
  __int64 v15; // rdx
  int v16; // r8d
  __int64 v17; // r9
  int v18; // r8d
  int Src; // [rsp+20h] [rbp-78h]
  int Srca; // [rsp+20h] [rbp-78h]
  char v22; // [rsp+A0h] [rbp+8h]
  __int64 v24; // [rsp+B0h] [rbp+18h]

  v8 = *(_QWORD *)(a1 + 64);
  v24 = v8;
  v9 = a3;
  PoolWithTag = 0LL;
  v22 = 0;
LABEL_2:
  while ( 1 )
  {
    v11 = (char *)v9 + v9[10];
    if ( *(_DWORD *)v11 == -1 )
      break;
    v12 = (__int64)&v11[*((unsigned int *)v11 + 1)];
    while ( 1 )
    {
      if ( *(_DWORD *)v12 == -1 )
        goto LABEL_27;
      v13 = NtfsCompareAttributes(v8, (__int64)v11, v12);
      if ( v13 > 0 )
      {
        if ( PoolWithTag )
        {
LABEL_7:
          v9 = a3;
          v8 = v24;
          goto LABEL_2;
        }
        *(_QWORD *)(a6 + 80) |= 0x800000000uLL;
        NtfsRepairSwapAttributes(a1, a2, (int)v9, a4, v11, 0, a6);
        goto LABEL_9;
      }
      if ( !v13 )
      {
        if ( *(_BYTE *)(v12 + 8)
          || (*(_BYTE *)(v12 + 22) & 1) == 0
          || v11[8]
          || (v11[22] & 1) == 0
          || (v14 = NtfsCompareResidentAttributes((__int64)v11, v12)) == 0 )
        {
          if ( PoolWithTag )
            goto LABEL_7;
          *(_QWORD *)(a6 + 80) |= 0x1000000000uLL;
          NtfsUpdateGlobalRepairFlags(v11, a6);
          NtfsUpdateGlobalRepairFlags(v12, v15);
          NtfsRepairDeleteAttribute(a1, a2, v16, a4, Src, v12, a5, v17);
          NtfsRepairDeleteAttribute(a1, a2, v18, a4, Srca, (__int64)v11, a5, a6);
LABEL_9:
          v22 = 1;
          goto LABEL_10;
        }
        if ( v14 > 0 )
          break;
      }
      v11 = (_BYTE *)v12;
      v12 += *(unsigned int *)(v12 + 4);
      v8 = v24;
    }
    if ( v22 || PoolWithTag )
    {
      *(_QWORD *)(a6 + 80) |= 0x800000000uLL;
      NtfsRepairSwapAttributes(a1, a2, (int)v9, a4, v11, PoolWithTag == v9, a6);
    }
    else
    {
      PoolWithTag = (unsigned __int16 *)ExAllocatePoolWithTag(
                                          (POOL_TYPE)528,
                                          *(unsigned int *)(*(_QWORD *)(a1 + 64) + 344LL),
                                          0x4846744Eu);
      memmove(PoolWithTag, a3, *(unsigned int *)(*(_QWORD *)(a1 + 64) + 344LL));
      v9 = PoolWithTag;
    }
LABEL_10:
    v8 = v24;
  }
LABEL_27:
  if ( PoolWithTag )
    ExFreePoolWithTag(PoolWithTag, 0);
  return 1;
}
