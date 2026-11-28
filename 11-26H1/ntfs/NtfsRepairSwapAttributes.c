/*
 * XREFs of NtfsRepairSwapAttributes @ 0x1400F16D0
 * Callers:
 *     NtfsSortFileRecord @ 0x14004F050 (NtfsSortFileRecord.c)
 * Callees:
 *     memmove @ 0x14005A340 (memmove.c)
 *     NtfsWriteLog @ 0x14012EFF0 (NtfsWriteLog.c)
 *     NtfsRestartRemoveAttribute @ 0x14019DEA0 (NtfsRestartRemoveAttribute.c)
 *     NtfsRestartInsertAttribute @ 0x14019DF40 (NtfsRestartInsertAttribute.c)
 *     NtfsRepairLogAddMsg @ 0x14021B6A0 (NtfsRepairLogAddMsg.c)
 */

void __fastcall NtfsRepairSwapAttributes(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        _QWORD *a4,
        _DWORD *a5,
        char a6,
        __int64 a7)
{
  _QWORD *v7; // rbx
  __int64 v10; // r14
  __int64 v11; // r14
  PVOID v12; // r12
  unsigned int *PoolWithTag; // rdi
  __int16 v14; // ax
  __int64 v15; // r8
  unsigned __int64 v16; // rbx
  int v17; // ebx
  unsigned int v18; // ebx
  unsigned int v19; // ecx
  int v20; // eax
  __int64 v21; // [rsp+20h] [rbp-98h]
  __int64 v22; // [rsp+28h] [rbp-90h]
  __int64 v23; // [rsp+30h] [rbp-88h]
  __int64 v24; // [rsp+70h] [rbp-48h]
  __int64 v25; // [rsp+80h] [rbp-38h] BYREF
  PVOID v26; // [rsp+88h] [rbp-30h]
  int v27; // [rsp+C0h] [rbp+8h]

  v27 = a1;
  v7 = a4;
  if ( a4[6] )
    v10 = *(unsigned int *)(a4[4] + 16LL);
  else
    v10 = *(unsigned int *)(a2 + 8);
  v11 = v10 << *(_BYTE *)(*(_QWORD *)(a2 + 96) + 492LL);
  v25 = 0LL;
  v24 = *(_QWORD *)(a1 + 104);
  v12 = 0LL;
  v26 = 0LL;
  PoolWithTag = (unsigned int *)ExAllocatePoolWithTag((POOL_TYPE)528, (unsigned int)a5[1], 0x4846744Eu);
  memmove(PoolWithTag, a5, (unsigned int)a5[1]);
  v14 = *((unsigned __int8 *)PoolWithTag + 9);
  v15 = 0LL;
  if ( (_BYTE)v14 )
  {
    v16 = (unsigned __int16)(2 * v14);
    LOWORD(v25) = 2 * v14;
    WORD1(v25) = v16 + 2;
    v12 = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), (unsigned __int16)(v16 + 2), 0x4846744Eu);
    v26 = v12;
    memmove(v12, (char *)PoolWithTag + *((unsigned __int16 *)PoolWithTag + 5), (unsigned int)v16);
    v15 = 0LL;
    *((_WORD *)v12 + (v16 >> 1)) = 0;
    v7 = a4;
  }
  if ( !a6 )
    *(_QWORD *)(a3 + 8) = NtfsWriteLog(
                            v27,
                            *(_QWORD *)(v24 + 48),
                            v7[2],
                            6,
                            0LL,
                            0,
                            5,
                            (__int64)a5,
                            a5[1],
                            v11,
                            (unsigned __int16)a5 - (unsigned __int16)a3,
                            0,
                            *(_DWORD *)(v24 + 360));
  NtfsRestartRemoveAttribute(a3, (unsigned int)((_DWORD)a5 - a3), v15);
  v17 = (_DWORD)a5 + a5[1];
  if ( !a6 )
    *(_QWORD *)(a3 + 8) = NtfsWriteLog(
                            v27,
                            *(_QWORD *)(v24 + 48),
                            a4[2],
                            5,
                            (__int64)PoolWithTag,
                            PoolWithTag[1],
                            6,
                            0LL,
                            0,
                            v11,
                            (unsigned __int16)v17 - (unsigned __int16)a3,
                            0,
                            *(_DWORD *)(v24 + 360));
  v18 = v17 - a3;
  if ( *((_BYTE *)PoolWithTag + 8) )
  {
    v20 = *((unsigned __int16 *)PoolWithTag + 16);
    v19 = PoolWithTag[1] - v20;
  }
  else
  {
    v19 = PoolWithTag[4];
    LOWORD(v20) = *((_WORD *)PoolWithTag + 10);
  }
  NtfsRestartInsertAttribute(a3, v18, PoolWithTag, &v25, (char *)PoolWithTag + (unsigned __int16)v20, v19);
  if ( a7 )
  {
    *(_DWORD *)(a7 + 12) |= 1u;
    *(_QWORD *)(a7 + 96) |= 0x8000000000000uLL;
    LODWORD(v23) = *((unsigned __int16 *)a5 + 7);
    LODWORD(v22) = *a5;
    LODWORD(v21) = *((unsigned __int16 *)PoolWithTag + 7);
    NtfsRepairLogAddMsg(a7, 25031LL, L"%x%x%x%x%I64x", *PoolWithTag, v21, v22, v23, *(_QWORD *)(a2 + 8));
  }
  if ( v12 )
    ExFreePoolWithTag(v12, 0);
  ExFreePoolWithTag(PoolWithTag, 0);
}
