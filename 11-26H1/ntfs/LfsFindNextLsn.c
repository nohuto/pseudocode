/*
 * XREFs of LfsFindNextLsn @ 0x1401B7EA4
 * Callers:
 *     LfsSearchForwardByClient @ 0x1401B7D68 (LfsSearchForwardByClient.c)
 * Callees:
 *     LfsLsnFinalOffset @ 0x1401B8054 (LfsLsnFinalOffset.c)
 *     LfsPinOrMapData @ 0x1401B8108 (LfsPinOrMapData.c)
 *     LfsNextLogPageOffset @ 0x14026AF88 (LfsNextLogPageOffset.c)
 */

char __fastcall LfsFindNextLsn(__int64 a1, __int64 a2, signed __int64 *a3, __int64 a4)
{
  char v7; // r14
  __int64 v8; // rbx
  __int64 v9; // r13
  __int64 v10; // rdi
  unsigned __int64 v11; // r8
  signed __int64 v12; // rcx
  _BYTE v14[8]; // [rsp+50h] [rbp-58h] BYREF
  __int64 v15; // [rsp+58h] [rbp-50h] BYREF
  unsigned __int64 v16; // [rsp+60h] [rbp-48h]
  PVOID Bcb; // [rsp+68h] [rbp-40h] BYREF
  __int64 v18; // [rsp+70h] [rbp-38h] BYREF
  __int64 v19; // [rsp+78h] [rbp-30h]

  v15 = 0LL;
  v18 = 0LL;
  Bcb = 0LL;
  v7 = 0;
  v16 = *(_QWORD *)a2 << *(_DWORD *)(a1 + 120) >> ((unsigned __int8)*(_DWORD *)(a1 + 120) - 3);
  v8 = v16;
  LfsLsnFinalOffset(a1, *(_QWORD *)a2, *(unsigned int *)(a2 + 24), &v15);
  v9 = v15;
  LODWORD(v15) = v15 & *(_DWORD *)(a1 + 48);
  v10 = *(_QWORD *)a2 >> *(_DWORD *)(a1 + 124);
  v19 = v10;
  if ( v9 <= v8 )
    v19 = ++v10;
  ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD, _BYTE, _BYTE, _BYTE *, __int64 *, PVOID *, __int64))LfsPinOrMapData)(
    a1,
    v15,
    *(unsigned int *)(a1 + 40),
    0LL,
    0,
    0,
    v14,
    &v18,
    &Bcb,
    a4);
  if ( *(_QWORD *)a2 == *(_QWORD *)(v18 + 8) )
  {
    v14[0] = 0;
    LfsNextLogPageOffset(a1, v15, &v15, v14);
    v11 = v15 + *(unsigned int *)(a1 + 80);
    v16 = v11;
    if ( v14[0] )
      v19 = ++v10;
  }
  else
  {
    HIDWORD(v16) = (unsigned __int64)(v9 + 7) >> 32;
    LODWORD(v16) = (v9 + 7) & 0xFFFFFFF8;
    v11 = v16;
  }
  v12 = (v10 << *(_DWORD *)(a1 + 124)) + (v11 >> 3);
  *a3 = v12;
  if ( v12 >= *(_QWORD *)(a1 + 264) && v12 <= **(_QWORD **)(a1 + 200) )
    v7 = 1;
  if ( Bcb )
    CcUnpinData(Bcb);
  return v7;
}
