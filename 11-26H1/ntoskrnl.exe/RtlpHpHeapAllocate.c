/*
 * XREFs of RtlpHpHeapAllocate
 * Callers:
 *     RtlpHpHeapCreate
 * Callees:
 *     memset_0
 *     RtlpHpAllocVA
 *     RtlpHpFreeVA
 *     RtlpHpLfhContextMaximumExtension
 *     RtlpHpMetadataAlloc
 *     RtlpHpMetadataCommit
 *     RtlpHpVsCalculateAffinitySlotCount
 */

unsigned __int64 __fastcall RtlpHpHeapAllocate(int a1, unsigned int a2, __int128 *a3)
{
  unsigned int v6; // eax
  __int64 v7; // r10
  unsigned __int64 v8; // rcx
  unsigned __int64 v9; // rcx
  unsigned __int64 v10; // r14
  int v11; // edi
  int v12; // edi
  unsigned __int64 v13; // rbx
  __int64 v14; // rax
  int v15; // edi
  unsigned __int64 v16; // rcx
  unsigned __int64 v18; // [rsp+30h] [rbp-20h] BYREF
  __int128 v19; // [rsp+40h] [rbp-10h] BYREF
  unsigned __int64 v20; // [rsp+90h] [rbp+40h] BYREF
  unsigned __int64 v21; // [rsp+98h] [rbp+48h] BYREF

  v20 = 0LL;
  v21 = 0LL;
  RtlpHpLfhContextMaximumExtension(a2);
  v6 = RtlpHpVsCalculateAffinitySlotCount(a2);
  v18 = 4096LL;
  v8 = 4LL * v6 + v7 + (v6 << 7) - (unsigned __int64)((4 * (_BYTE)v6 - 1) & 0x3F);
  v9 = v8 - (((_WORD)v8 - 1602) & 0xFFF);
  v10 = v9 + 6590;
  v20 = v9 + 6590;
  if ( (a1 & 0x2000000) != 0 )
  {
    v11 = a1 & 0x40000000;
LABEL_3:
    v12 = -v11;
    v19 = *a3;
    if ( (int)RtlpHpAllocVA(&v21, (__int64 *)&v20, 0LL, 0x2000, v12 != 0 ? 64 : 4, &v19) < 0
      || (v19 = *a3, (int)RtlpHpAllocVA(&v21, (__int64 *)&v18, 0LL, 4096, v12 != 0 ? 64 : 4, &v19) < 0) )
    {
      v13 = 0LL;
      goto LABEL_16;
    }
    v13 = v21;
    v15 = 0;
    v21 = 0LL;
    goto LABEL_13;
  }
  v11 = a1 & 0x40000000;
  if ( v11 || *((_BYTE *)a3 + 2) || (*(_BYTE *)a3 & 6) != 6 && (unsigned __int8)(*((_BYTE *)a3 + 1) - 2) > 2u )
  {
    goto LABEL_3;
  }
  v19 = *a3;
  v14 = RtlpHpMetadataAlloc(v9 + 6590, 0x1000uLL, 1, (__int64)&v19);
  v13 = v14;
  if ( !v14 )
  {
    goto LABEL_16;
  }
  v19 = *a3;
  RtlpHpMetadataCommit(v14, v14 + v18, v20 - v18, (__int64)&v19, 0);
  v15 = 1;
LABEL_13:
  memset_0((void *)v13, 0, 0x980uLL);
  *(_QWORD *)(v13 + 240) = v13 + 2432;
  v16 = v13 + v18;
  *(_QWORD *)(v13 + 256) = v10 + v13;
  *(_QWORD *)(v13 + 248) = v16;
  *(_QWORD *)(v13 + 264) = v13 + v20;
  if ( v15 )
  {
    *(_WORD *)(v13 + 30) |= 1u;
  }
  _InterlockedAdd64((volatile signed __int64 *)(v13 + 128), v20 >> 12);
  _InterlockedAdd64((volatile signed __int64 *)(v13 + 136), v18 >> 12);
LABEL_16:
  if ( v21 )
  {
    v19 = *a3;
    RtlpHpFreeVA(&v21, &v20, 0x8000LL, (__int64)&v19);
  }
  return v13;
}
