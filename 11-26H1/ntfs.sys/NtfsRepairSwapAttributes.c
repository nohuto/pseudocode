/*
 * XREFs of NtfsRepairSwapAttributes
 * Callers:
 *     NtfsSortFileRecord
 * Callees:
 *     memmove
 *     NtfsRepairLogAddMsg
 *     NtfsRestartInsertAttribute
 *     NtfsRestartRemoveAttribute
 *     NtfsWriteLog
 */

void __fastcall NtfsRepairSwapAttributes(
        __int64 a1,
        __int64 a2,
        LARGE_INTEGER *a3,
        __int64 a4,
        _DWORD *a5,
        char a6,
        __int64 a7)
{
  __int64 v7; // rbx
  __int64 v10; // r14
  __int64 v11; // r14
  PVOID v12; // r12
  unsigned int *PoolWithTag; // rdi
  __int16 v14; // ax
  unsigned __int64 v15; // rbx
  int v16; // ebx
  unsigned int v17; // ebx
  unsigned int v18; // ecx
  int v19; // eax
  __int64 v20; // [rsp+20h] [rbp-98h]
  __int64 v21; // [rsp+28h] [rbp-90h]
  __int64 v22; // [rsp+30h] [rbp-88h]
  __int64 v23; // [rsp+70h] [rbp-48h]
  const void *v24; // [rsp+80h] [rbp-38h] BYREF
  PVOID v25; // [rsp+88h] [rbp-30h]

  v7 = a4;
  if ( *(_QWORD *)(a4 + 48) )
  {
    v10 = *(unsigned int *)(*(_QWORD *)(a4 + 32) + 16LL);
  }
  else
  {
    v10 = *(unsigned int *)(a2 + 8);
  }
  v11 = v10 << *(_BYTE *)(*(_QWORD *)(a2 + 96) + 492LL);
  v24 = 0LL;
  v23 = *(_QWORD *)(a1 + 104);
  v12 = 0LL;
  v25 = 0LL;
  PoolWithTag = (unsigned int *)ExAllocatePoolWithTag((POOL_TYPE)528, (unsigned int)a5[1], 'HFtN');
  memmove(PoolWithTag, a5, (unsigned int)a5[1]);
  v14 = *((unsigned __int8 *)PoolWithTag + 9);
  if ( (_BYTE)v14 )
  {
    v15 = (unsigned __int16)(2 * v14);
    LOWORD(v24) = 2 * v14;
    WORD1(v24) = v15 + 2;
    v12 = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), (unsigned __int16)(v15 + 2), 'HFtN');
    v25 = v12;
    memmove(v12, (char *)PoolWithTag + *((unsigned __int16 *)PoolWithTag + 5), (unsigned int)v15);
    *((_WORD *)v12 + (v15 >> 1)) = 0;
    v7 = a4;
  }
  if ( !a6 )
  {
    a3[1] = NtfsWriteLog(
              a1,
              *(_QWORD *)(v23 + 48),
              *(void **)(v7 + 16),
              6,
              0LL,
              0,
              5,
              (unsigned __int64 *)a5,
              a5[1],
              v11,
              (unsigned __int16)a5 - (unsigned __int16)a3,
              0,
              *(_DWORD *)(v23 + 360));
  }
  NtfsRestartRemoveAttribute((__int64)a3, (_DWORD)a5 - (_DWORD)a3);
  v16 = (_DWORD)a5 + a5[1];
  if ( !a6 )
  {
    a3[1] = NtfsWriteLog(
              a1,
              *(_QWORD *)(v23 + 48),
              *(void **)(a4 + 16),
              5,
              (unsigned __int64 *)PoolWithTag,
              PoolWithTag[1],
              6,
              0LL,
              0,
              v11,
              (unsigned __int16)v16 - (unsigned __int16)a3,
              0,
              *(_DWORD *)(v23 + 360));
  }
  v17 = v16 - (_DWORD)a3;
  if ( *((_BYTE *)PoolWithTag + 8) )
  {
    v19 = *((unsigned __int16 *)PoolWithTag + 16);
    v18 = PoolWithTag[1] - v19;
  }
  else
  {
    v18 = PoolWithTag[4];
    LOWORD(v19) = *((_WORD *)PoolWithTag + 10);
  }
  NtfsRestartInsertAttribute(
    (__int64)a3,
    v17,
    (__int64)PoolWithTag,
    &v24,
    (char *)PoolWithTag + (unsigned __int16)v19,
    v18);
  if ( a7 )
  {
    *(_DWORD *)(a7 + 12) |= 1u;
    *(_QWORD *)(a7 + 96) |= 0x8000000000000uLL;
    LODWORD(v22) = *((unsigned __int16 *)a5 + 7);
    LODWORD(v21) = *a5;
    LODWORD(v20) = *((unsigned __int16 *)PoolWithTag + 7);
    NtfsRepairLogAddMsg(a7, 0x61C7u, L"%x%x%x%x%I64x", *PoolWithTag, v20, v21, v22, *(_QWORD *)(a2 + 8));
  }
  if ( v12 )
  {
    ExFreePoolWithTag(v12, 0);
  }
  ExFreePoolWithTag(PoolWithTag, 0);
}
