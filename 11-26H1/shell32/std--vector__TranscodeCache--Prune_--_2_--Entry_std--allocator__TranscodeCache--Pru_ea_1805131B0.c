/*
 * XREFs of std::vector__TranscodeCache::Prune_::_2_::Entry_std::allocator__TranscodeCache::Prune_::_2_::Entry___::_Emplace_reallocate__TranscodeCache::Prune_::_2_::Entry_const_&_ @ 0x1805131B0
 * Callers:
 *     std::vector__TranscodeCache::Prune_::_2_::Entry_std::allocator__TranscodeCache::Prune_::_2_::Entry___::_Emplace_one_at_back__TranscodeCache::Prune_::_2_::Entry_const_&_ @ 0x18051310C (std--vector__TranscodeCache--Prune_--_2_--Entry_std--allocator__TranscodeCache--Prune_--_2_--Ent.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z @ 0x1801FCA9C (--$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z.c)
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z @ 0x1801FCB50 (--$_Deallocate@$0BA@@std@@YAXPEAX_K@Z.c)
 *     ?_Throw_bad_array_new_length@std@@YAXXZ @ 0x18022738C (-_Throw_bad_array_new_length@std@@YAXXZ.c)
 *     memcpy_0 @ 0x1802ABB44 (memcpy_0.c)
 *     std::vector__TranscodeCache::Prune_::_2_::Entry_std::allocator__TranscodeCache::Prune_::_2_::Entry___::_Reallocation_guard2::__Reallocation_guard2 @ 0x180514964 (std--vector__TranscodeCache--Prune_--_2_--Entry_std--allocator__TranscodeCache--Pru_ea_180514964.c)
 */

_QWORD *__fastcall std::vector__TranscodeCache::Prune_::_2_::Entry_std::allocator__TranscodeCache::Prune_::_2_::Entry___::_Emplace_reallocate__TranscodeCache::Prune_::_2_::Entry_const___(
        _QWORD *a1,
        _BYTE *a2,
        __int128 *a3)
{
  _QWORD *v3; // r15
  __int64 v5; // rsi
  unsigned __int64 v7; // rax
  unsigned __int64 v9; // r14
  unsigned __int64 v10; // rcx
  unsigned __int64 v11; // rax
  unsigned __int64 v12; // rcx
  _QWORD *v13; // rax
  __int128 v14; // xmm0
  _QWORD *v15; // rdi
  void *v16; // rcx
  _QWORD *v17; // r15
  __int128 v18; // xmm1
  _BYTE *v19; // r8
  _QWORD *v20; // rdx
  size_t v21; // r8
  _QWORD *v22; // rcx
  _QWORD v24[3]; // [rsp+20h] [rbp-68h] BYREF
  _QWORD *v25; // [rsp+38h] [rbp-50h]
  _QWORD *v26; // [rsp+40h] [rbp-48h]

  v3 = (_QWORD *)*a1;
  v5 = 0x186186186186186LL;
  v7 = 0xCF3CF3CF3CF3CF3DuLL * ((__int64)(a1[1] - *a1) >> 3);
  if ( v7 == 0x186186186186186LL )
    std::_Xlength_error("vector too long");
  v9 = v7 + 1;
  v10 = 0xCF3CF3CF3CF3CF3DuLL * ((__int64)(a1[2] - (_QWORD)v3) >> 3);
  if ( v10 <= 0x186186186186186LL - (v10 >> 1) )
  {
    v11 = (v10 >> 1) + v10;
    v12 = v9;
    if ( v11 >= v9 )
      v12 = v11;
    if ( v12 > 0x186186186186186LL )
      std::_Throw_bad_array_new_length();
    v5 = v12;
  }
  v13 = std::_Allocate<16,std::_Default_allocate_traits>(168 * v5);
  v14 = *a3;
  v15 = v13;
  v24[0] = a1;
  v24[2] = v5;
  v16 = v13;
  v17 = &v13[21 * ((a2 - (_BYTE *)v3) / 168)];
  v25 = v17;
  *(_OWORD *)v17 = v14;
  v18 = a3[1];
  v26 = v17 + 21;
  *((_OWORD *)v17 + 1) = v18;
  *((_OWORD *)v17 + 2) = a3[2];
  *((_OWORD *)v17 + 3) = a3[3];
  *((_OWORD *)v17 + 4) = a3[4];
  *((_OWORD *)v17 + 5) = a3[5];
  *((_OWORD *)v17 + 6) = a3[6];
  *((_OWORD *)v17 + 7) = a3[7];
  *((_OWORD *)v17 + 8) = a3[8];
  *((_OWORD *)v17 + 9) = a3[9];
  v17[20] = *((_QWORD *)a3 + 20);
  v19 = (_BYTE *)a1[1];
  v20 = (_QWORD *)*a1;
  if ( a2 == v19 )
  {
    v21 = v19 - (_BYTE *)v20;
  }
  else
  {
    memcpy_0(v13, v20, (size_t)&a2[-*a1]);
    v16 = v17 + 21;
    v21 = a1[1] - (_QWORD)a2;
    v25 = v15;
    v20 = a2;
  }
  memcpy_0(v16, v20, v21);
  v22 = (_QWORD *)*a1;
  v24[1] = 0LL;
  if ( v22 )
    std::_Deallocate<16>(v22, (const struct std::nothrow_t *)(8 * ((__int64)(a1[2] - (_QWORD)v22) >> 3)));
  *a1 = v15;
  a1[1] = &v15[21 * v9];
  a1[2] = &v15[21 * v5];
  std::vector__TranscodeCache::Prune_::_2_::Entry_std::allocator__TranscodeCache::Prune_::_2_::Entry___::_Reallocation_guard2::__Reallocation_guard2(v24);
  return v17;
}
