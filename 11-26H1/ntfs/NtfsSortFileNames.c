/*
 * XREFs of NtfsSortFileNames @ 0x14004EDC8
 * Callers:
 *     NtfsVerifyAndFixFileRecord @ 0x1400F2AE0 (NtfsVerifyAndFixFileRecord.c)
 * Callees:
 *     _local_unwind_0 @ 0x14005A186 (_local_unwind_0.c)
 *     NtfsCollateNames @ 0x14018CBA0 (NtfsCollateNames.c)
 *     NtfsRepairDeleteAttribute @ 0x140291C90 (NtfsRepairDeleteAttribute.c)
 */

char __fastcall NtfsSortFileNames(__int64 a1, int a2, __int64 a3, int a4, __int64 a5, __int64 a6)
{
  __int64 v6; // rbx
  _QWORD *PoolWithTag; // rsi
  __int64 v8; // r14
  __int64 i; // rcx
  __int64 v11; // rdx
  __int64 v12; // rbx
  __int64 v13; // r12
  __int64 v14; // r15
  int v15; // eax
  int v16; // r8d
  unsigned __int64 v17; // rcx
  _DWORD v18[10]; // [rsp+0h] [rbp-D8h] BYREF
  __int64 v19; // [rsp+28h] [rbp-B0h]
  int v20; // [rsp+40h] [rbp-98h]
  int v21; // [rsp+44h] [rbp-94h]
  int v22; // [rsp+48h] [rbp-90h]
  __int128 v23; // [rsp+50h] [rbp-88h] BYREF
  __int128 v24; // [rsp+60h] [rbp-78h] BYREF
  __int64 v25; // [rsp+70h] [rbp-68h]
  __int64 v26; // [rsp+78h] [rbp-60h]
  __int64 v27; // [rsp+80h] [rbp-58h]
  _QWORD *v28; // [rsp+88h] [rbp-50h]
  _DWORD *v29; // [rsp+90h] [rbp-48h]
  int v30; // [rsp+E0h] [rbp+8h]

  v30 = a1;
  v29 = v18;
  v6 = a3;
  v26 = *(_QWORD *)(a1 + 104);
  v24 = 0LL;
  v23 = 0LL;
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)528, 0x548uLL, 0x4846744Eu);
  v28 = PoolWithTag;
LABEL_2:
  v8 = 0LL;
  v21 = 0;
  for ( i = v6 + *(unsigned __int16 *)(v6 + 20); ; i += *(unsigned int *)(i + 4) )
  {
    v25 = i;
    if ( *(_DWORD *)i == -1 )
      break;
    if ( *(_DWORD *)i == 48 && !*(_BYTE *)(i + 9) )
    {
      PoolWithTag[v8] = i;
      v8 = (unsigned int)(v8 + 1);
      v21 = v8;
    }
  }
  if ( (unsigned int)v8 <= 1 )
  {
    local_unwind_0(v29, &loc_14004EE8C);
    return 1;
  }
  v11 = *PoolWithTag + *(unsigned __int16 *)(*PoolWithTag + 20LL);
  for ( LODWORD(v12) = 1; ; LODWORD(v12) = v12 + 1 )
  {
    v20 = v12;
    if ( (unsigned int)v12 >= (unsigned int)v8 )
      break;
    v13 = PoolWithTag[(unsigned int)v12];
    v14 = v13 + *(unsigned __int16 *)(v13 + 20);
    if ( *(_QWORD *)v11 == *(_QWORD *)v14 )
    {
      WORD1(v24) = 2 * *(unsigned __int8 *)(v11 + 64);
      LOWORD(v24) = WORD1(v24);
      *((_QWORD *)&v24 + 1) = v11 + 66;
      WORD1(v23) = 2 * *(unsigned __int8 *)(v14 + 64);
      LOWORD(v23) = WORD1(v23);
      *((_QWORD *)&v23 + 1) = v14 + 66;
      v22 = *(_DWORD *)(v26 + 780);
      v27 = *(_QWORD *)(v26 + 784);
      LOBYTE(v19) = 1;
      v15 = NtfsCollateNames(v27, v22, (unsigned int)&v24, (unsigned int)&v23, 1, v19);
      if ( !v15 )
      {
        LOBYTE(v19) = 0;
        v15 = NtfsCollateNames(v27, v22, (unsigned int)&v24, (unsigned int)&v23, 1);
        if ( !v15 )
        {
          *(_QWORD *)(a6 + 80) |= 0x2000000000uLL;
          v17 = PoolWithTag[(unsigned int)v12];
          if ( PoolWithTag[(unsigned int)(v12 - 1)] > v17 )
            v17 = PoolWithTag[(unsigned int)(v12 - 1)];
          NtfsRepairDeleteAttribute(v30, a2, v16, a4, v18[8], v17, a5, a6);
          v6 = a3;
          goto LABEL_2;
        }
      }
    }
    else
    {
      if ( *(_DWORD *)v11 > *(_DWORD *)v14 )
        goto LABEL_22;
      v15 = -1;
    }
    if ( v15 != 1 )
    {
      v11 = v14;
      continue;
    }
LABEL_22:
    PoolWithTag[(unsigned int)v12] = PoolWithTag[(unsigned int)(v12 - 1)];
    PoolWithTag[(unsigned int)(v12 - 1)] = v13;
    if ( (unsigned int)v12 <= 2 )
      v12 = 0LL;
    else
      v12 = (unsigned int)(v12 - 2);
    v20 = v12;
    v11 = PoolWithTag[v12] + *(unsigned __int16 *)(PoolWithTag[v12] + 20LL);
  }
  if ( PoolWithTag )
    ExFreePoolWithTag(PoolWithTag, 0);
  return 1;
}
