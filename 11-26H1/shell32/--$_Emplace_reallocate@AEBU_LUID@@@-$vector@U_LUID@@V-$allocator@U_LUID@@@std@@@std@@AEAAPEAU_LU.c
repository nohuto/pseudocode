/*
 * XREFs of ??$_Emplace_reallocate@AEBU_LUID@@@?$vector@U_LUID@@V?$allocator@U_LUID@@@std@@@std@@AEAAPEAU_LUID@@QEAU2@AEBU2@@Z @ 0x1801FCEBC
 * Callers:
 *     ?CreateWallpaperVisuals@CWallpaperWindow@@IEAAJXZ @ 0x1800F5000 (-CreateWallpaperVisuals@CWallpaperWindow@@IEAAJXZ.c)
 *     ?GetCurrentMonitors@Composition@@QEAAJAEAV?$vector@PEAUHMONITOR__@@V?$allocator@PEAUHMONITOR__@@@std@@@std@@@Z @ 0x1800F6874 (-GetCurrentMonitors@Composition@@QEAAJAEAV-$vector@PEAUHMONITOR__@@V-$allocator@PEAUHMONITOR__@@.c)
 * Callees:
 *     ??$_Get_size_of_n@$07@std@@YA_K_K@Z @ 0x18009C5D8 (--$_Get_size_of_n@$07@std@@YA_K_K@Z.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z @ 0x1801FCA9C (--$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z.c)
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z @ 0x1801FCB50 (--$_Deallocate@$0BA@@std@@YAXPEAX_K@Z.c)
 *     memcpy_0 @ 0x1802ABB44 (memcpy_0.c)
 */

_QWORD *__fastcall std::vector<_LUID>::_Emplace_reallocate<_LUID const &>(__int64 a1, char *a2, _QWORD *a3)
{
  __int64 v4; // rax
  unsigned __int64 v7; // r15
  unsigned __int64 v8; // rsi
  unsigned __int64 v9; // rcx
  unsigned __int64 v10; // r14
  unsigned __int64 v11; // rdx
  SIZE_T size_of; // rax
  _QWORD *v13; // rax
  _QWORD *v14; // r15
  _QWORD *v15; // rdi
  void *v16; // rcx
  char *v17; // r8
  _BYTE *v18; // rdx
  size_t v19; // r8
  _QWORD *result; // rax

  v4 = *(_QWORD *)(a1 + 8) - *(_QWORD *)a1;
  if ( v4 == -8 )
    std::_Xlength_error("vector too long");
  v7 = (unsigned __int64)&a2[-*(_QWORD *)a1];
  v8 = 0x1FFFFFFFFFFFFFFFLL;
  v9 = (__int64)(*(_QWORD *)(a1 + 16) - *(_QWORD *)a1) >> 3;
  v10 = (v4 >> 3) + 1;
  v11 = v9 >> 1;
  if ( v9 <= 0x1FFFFFFFFFFFFFFFLL - (v9 >> 1) )
  {
    v8 = v11 + v9;
    if ( v11 + v9 < v10 )
      v8 = (v4 >> 3) + 1;
  }
  size_of = std::_Get_size_of_n<8>(v8);
  v13 = std::_Allocate<16,std::_Default_allocate_traits>(size_of);
  v14 = (_QWORD *)((char *)v13 + (v7 & 0xFFFFFFFFFFFFFFF8uLL));
  v15 = v13;
  *v14 = *a3;
  v16 = v13;
  v17 = *(char **)(a1 + 8);
  v18 = *(_BYTE **)a1;
  if ( a2 == v17 )
  {
    v19 = v17 - v18;
  }
  else
  {
    memcpy_0(v13, v18, (size_t)&a2[-*(_QWORD *)a1]);
    v16 = v14 + 1;
    v19 = *(_QWORD *)(a1 + 8) - (_QWORD)a2;
    v18 = a2;
  }
  memcpy_0(v16, v18, v19);
  if ( *(_QWORD *)a1 )
    std::_Deallocate<16>(
      *(_QWORD **)a1,
      (const struct std::nothrow_t *)((*(_QWORD *)(a1 + 16) - *(_QWORD *)a1) & 0xFFFFFFFFFFFFFFF8uLL));
  *(_QWORD *)a1 = v15;
  result = v14;
  *(_QWORD *)(a1 + 8) = &v15[v10];
  *(_QWORD *)(a1 + 16) = &v15[v8];
  return result;
}
