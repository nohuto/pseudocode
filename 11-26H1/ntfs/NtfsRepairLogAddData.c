/*
 * XREFs of NtfsRepairLogAddData @ 0x14021BDC8
 * Callers:
 *     NtfsVerifyAndFixFileRecord @ 0x1400F2AE0 (NtfsVerifyAndFixFileRecord.c)
 *     NtfsVerifyAttributeRecord @ 0x14021AE20 (NtfsVerifyAttributeRecord.c)
 * Callees:
 *     memmove @ 0x14005A340 (memmove.c)
 *     memset @ 0x14005A640 (memset.c)
 *     NtfsRepairLogGrowBuffer @ 0x1400BB0B4 (NtfsRepairLogGrowBuffer.c)
 */

char __fastcall NtfsRepairLogAddData(__int64 a1, const void *a2, unsigned __int16 a3)
{
  __int64 v3; // rax
  size_t v4; // r15
  unsigned int v7; // ebx
  _WORD *PoolWithTag; // rax
  _WORD *v9; // rdi
  _WORD *v11; // r14
  __int64 v12; // rdx
  unsigned __int16 v13; // ax
  unsigned __int16 v14; // cx
  void *v15; // rdi
  __int16 v16; // ax
  _WORD *v17; // [rsp+30h] [rbp-10h] BYREF
  char v18; // [rsp+80h] [rbp+40h] BYREF
  unsigned __int16 v19; // [rsp+98h] [rbp+58h] BYREF

  v3 = *(_QWORD *)(a1 + 56);
  v4 = a3;
  v18 = 0;
  if ( v3 )
  {
    v11 = (_WORD *)(a1 + 54);
    v12 = *(unsigned __int16 *)(a1 + 54);
    v9 = (_WORD *)(v3 + v12);
    v17 = (_WORD *)(v3 + v12);
  }
  else
  {
    v7 = *(unsigned __int16 *)(a1 + 50) + 4096;
    if ( v7 >= 0xFFFF )
      LOWORD(v7) = -1;
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, (unsigned __int16)v7, 0x4846744Eu);
    v17 = PoolWithTag;
    v9 = PoolWithTag;
    if ( !PoolWithTag )
      goto LABEL_5;
    memset(PoolWithTag, 0, (unsigned __int16)v7);
    v11 = (_WORD *)(a1 + 54);
    *(_QWORD *)(a1 + 56) = v9;
    *(_WORD *)(a1 + 54) = 0;
    LOWORD(v12) = 0;
    *(_WORD *)(a1 + 48) = v7;
  }
  v13 = *(_WORD *)(a1 + 50);
  v14 = *(_WORD *)(a1 + 48) - v12;
  v19 = v14;
  if ( v13 )
  {
    if ( v14 <= v13 )
    {
      v19 = 0;
      v14 = 0;
    }
    else
    {
      v14 -= v13;
      v19 = v14;
    }
  }
  if ( v14 >= (unsigned __int16)(v4 + 4) )
    goto LABEL_15;
  if ( NtfsRepairLogGrowBuffer(a1, v4 + 4, &v17, &v19, &v18) )
  {
    v9 = v17;
LABEL_15:
    *v9 = 0;
    v9[1] = v4;
    v15 = v9 + 2;
    memmove(v15, a2, v4);
    v16 = v4 + (_WORD)v15;
    goto LABEL_16;
  }
  v16 = (__int16)v17;
LABEL_16:
  if ( v18 )
  {
LABEL_5:
    ++*(_DWORD *)(a1 + 72);
    return 0;
  }
  *v11 = v16 - *(_WORD *)(a1 + 56);
  return 1;
}
