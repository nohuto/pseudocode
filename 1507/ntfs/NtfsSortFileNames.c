/*
 * XREFs of NtfsSortFileNames @ 0x1C003E554
 * Callers:
 *     NtfsVerifyAndFixFileRecord @ 0x1C01A51CC (NtfsVerifyAndFixFileRecord.c)
 * Callees:
 *     _local_unwind_0 @ 0x1C0025E26 (_local_unwind_0.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsCollateNames @ 0x1C00F9470 (NtfsCollateNames.c)
 *     NtfsRepairDeleteAttribute @ 0x1C019F964 (NtfsRepairDeleteAttribute.c)
 */

char __fastcall NtfsSortFileNames(__int64 a1, int a2, __int64 a3, int a4, __int64 a5, __int64 a6)
{
  __int64 v6; // rbx
  _QWORD *PoolWithTag; // rsi
  unsigned int v8; // r14d
  __int64 i; // rcx
  __int64 v11; // rdx
  unsigned int j; // ebx
  __int64 v13; // r12
  __int64 v14; // r15
  int v15; // eax
  unsigned __int64 v16; // rdx
  _DWORD v17[10]; // [rsp+0h] [rbp-D8h] BYREF
  __int64 v18; // [rsp+28h] [rbp-B0h]
  unsigned int v19; // [rsp+40h] [rbp-98h]
  int v20; // [rsp+44h] [rbp-94h]
  unsigned int v21; // [rsp+48h] [rbp-90h]
  __int16 v22; // [rsp+50h] [rbp-88h] BYREF
  __int16 v23; // [rsp+52h] [rbp-86h]
  __int64 v24; // [rsp+58h] [rbp-80h]
  __int16 v25; // [rsp+60h] [rbp-78h] BYREF
  __int16 v26; // [rsp+62h] [rbp-76h]
  __int64 v27; // [rsp+68h] [rbp-70h]
  __int64 v28; // [rsp+70h] [rbp-68h]
  _QWORD *v29; // [rsp+78h] [rbp-60h]
  __int64 v30; // [rsp+80h] [rbp-58h]
  __int64 v31; // [rsp+88h] [rbp-50h]
  _DWORD *v32; // [rsp+90h] [rbp-48h]
  int v33; // [rsp+E0h] [rbp+8h]

  v33 = a1;
  v32 = v17;
  v6 = a3;
  v28 = *(_QWORD *)(a1 + 64);
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)528, 0x548uLL, 0x4846744Eu);
  v29 = PoolWithTag;
LABEL_2:
  v8 = 0;
  v21 = 0;
  for ( i = v6 + *(unsigned __int16 *)(v6 + 20); ; i += *(unsigned int *)(i + 4) )
  {
    v31 = i;
    if ( *(_DWORD *)i == -1 )
      break;
    if ( *(_DWORD *)i == 48 && !*(_BYTE *)(i + 9) )
    {
      PoolWithTag[v8++] = i;
      v21 = v8;
    }
  }
  if ( v8 <= 1 )
  {
    local_unwind_0();
    return 1;
  }
  v11 = *PoolWithTag + *(unsigned __int16 *)(*PoolWithTag + 20LL);
  for ( j = 1; ; ++j )
  {
    v19 = j;
    if ( j >= v8 )
      break;
    v13 = PoolWithTag[j];
    v14 = v13 + *(unsigned __int16 *)(v13 + 20);
    if ( *(_QWORD *)v11 == *(_QWORD *)v14 )
    {
      v23 = 2 * *(unsigned __int8 *)(v11 + 64);
      v22 = v23;
      v24 = v11 + 66;
      v26 = 2 * *(unsigned __int8 *)(v14 + 64);
      v25 = v26;
      v27 = v14 + 66;
      v20 = *(_DWORD *)(v28 + 788);
      v30 = *(_QWORD *)(v28 + 792);
      LOBYTE(v18) = 1;
      v15 = NtfsCollateNames(v30, v20, (unsigned int)&v22, (unsigned int)&v25, 1, v18);
      if ( !v15 )
      {
        LOBYTE(v18) = 0;
        v15 = NtfsCollateNames(v30, v20, (unsigned int)&v22, (unsigned int)&v25, 1);
        if ( !v15 )
        {
          *(_QWORD *)(a6 + 80) |= 0x2000000000uLL;
          v16 = PoolWithTag[j - 1];
          if ( v16 <= PoolWithTag[j] )
            v16 = PoolWithTag[j];
          NtfsRepairDeleteAttribute(v33, a2, a6, a4, v17[8], v16, a5, a6);
          v6 = a3;
          goto LABEL_2;
        }
      }
    }
    else
    {
      if ( *(_DWORD *)v11 > (unsigned int)*(_QWORD *)v14 )
        goto LABEL_22;
      v15 = -1;
    }
    if ( v15 != 1 )
    {
      v11 = v14;
      continue;
    }
LABEL_22:
    PoolWithTag[j] = PoolWithTag[j - 1];
    PoolWithTag[j - 1] = v13;
    if ( j <= 2 )
      j = 0;
    else
      j -= 2;
    v19 = j;
    v11 = PoolWithTag[j] + *(unsigned __int16 *)(PoolWithTag[j] + 20LL);
  }
  if ( PoolWithTag )
    ExFreePoolWithTag(PoolWithTag, 0);
  return 1;
}
