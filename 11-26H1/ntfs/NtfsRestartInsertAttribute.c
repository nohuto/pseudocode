/*
 * XREFs of NtfsRestartInsertAttribute @ 0x14019DF40
 * Callers:
 *     NtfsRepairSwapAttributes @ 0x1400F16D0 (NtfsRepairSwapAttributes.c)
 *     NtfsMergeFileRecords @ 0x14019B6C4 (NtfsMergeFileRecords.c)
 *     NtfsRedoAttribute @ 0x14019C48C (NtfsRedoAttribute.c)
 *     NtfsSetTotalAllocatedField @ 0x14019D8C4 (NtfsSetTotalAllocatedField.c)
 *     DoAction @ 0x14029BE64 (DoAction.c)
 * Callees:
 *     memmove @ 0x14005A340 (memmove.c)
 *     memset @ 0x14005A640 (memset.c)
 */

__int64 __fastcall NtfsRestartInsertAttribute(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        const void **a4,
        void *Src,
        unsigned int Size)
{
  char *v9; // r14
  size_t v10; // r8
  unsigned __int16 *v11; // rsi
  unsigned int v12; // r12d
  __int64 v13; // rdi
  __int64 v14; // rax
  size_t v15; // r8
  unsigned __int64 v16; // rcx
  unsigned __int16 v17; // ax
  __int64 result; // rax

  v9 = (char *)(a1 + a2);
  memmove(&v9[*(unsigned int *)(a3 + 4)], v9, *(_DWORD *)(a1 + 24) - a2);
  if ( Size || a4 )
  {
    if ( *(_BYTE *)(a3 + 8) )
    {
      v10 = *(unsigned __int16 *)(a3 + 10);
      if ( !*(_WORD *)(a3 + 10) )
        v10 = *(unsigned __int16 *)(a3 + 32);
    }
    else
    {
      v10 = 24LL;
    }
    v11 = (unsigned __int16 *)(a3 + 10);
    memmove(v9, (const void *)a3, v10);
    if ( a4 )
    {
      memmove(&v9[*v11], a4[1], *(unsigned __int16 *)a4);
      memset(
        &v9[*v11 + *(unsigned __int16 *)a4],
        0,
        ((*(unsigned __int16 *)a4 + 7) & 0xFFFFFFF8) - (unsigned __int64)*(unsigned __int16 *)a4);
    }
    v12 = Size + 7;
    if ( Src )
    {
      v13 = 20LL;
      v14 = 20LL;
      if ( *(_BYTE *)(a3 + 8) )
        v14 = 32LL;
      memmove(&v9[*(unsigned __int16 *)(v14 + a3)], Src, Size);
      v15 = (v12 & 0xFFFFFFF8) - Size;
      if ( *(_BYTE *)(a3 + 8) )
        v13 = 32LL;
      v16 = Size + (unsigned __int64)*(unsigned __int16 *)(v13 + a3);
    }
    else
    {
      v16 = *(unsigned __int16 *)(a3 + 20);
      v15 = v12 & 0xFFFFFFF8;
    }
    memset(&v9[v16], 0, v15);
  }
  else
  {
    memmove(v9, (const void *)a3, *(unsigned int *)(a3 + 4));
  }
  *(_DWORD *)(a1 + 24) += *(_DWORD *)(a3 + 4);
  v17 = *(_WORD *)(a3 + 14);
  if ( *(_WORD *)(a1 + 40) <= v17 )
    *(_WORD *)(a1 + 40) = v17 + 1;
  result = *(unsigned __int8 *)(a3 + 22);
  if ( (result & 1) != 0 )
    ++*(_WORD *)(a1 + 18);
  return result;
}
