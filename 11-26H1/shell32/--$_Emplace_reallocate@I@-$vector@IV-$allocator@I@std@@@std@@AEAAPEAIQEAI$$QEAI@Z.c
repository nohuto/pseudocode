/*
 * XREFs of ??$_Emplace_reallocate@I@?$vector@IV?$allocator@I@std@@@std@@AEAAPEAIQEAI$$QEAI@Z @ 0x180490DC8
 * Callers:
 *     ?push_back@?$vector@IV?$allocator@I@std@@@std@@QEAAX$$QEAI@Z @ 0x180491158 (-push_back@-$vector@IV-$allocator@I@std@@@std@@QEAAX$$QEAI@Z.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z @ 0x1801FCA9C (--$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z.c)
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z @ 0x1801FCB50 (--$_Deallocate@$0BA@@std@@YAXPEAX_K@Z.c)
 *     ?_Throw_bad_array_new_length@std@@YAXXZ @ 0x18022738C (-_Throw_bad_array_new_length@std@@YAXXZ.c)
 *     memcpy_0 @ 0x1802ABB44 (memcpy_0.c)
 *     ??1_Reallocation_guard2@?$vector@IV?$allocator@I@std@@@std@@QEAA@XZ @ 0x180490F30 (--1_Reallocation_guard2@-$vector@IV-$allocator@I@std@@@std@@QEAA@XZ.c)
 */

_DWORD *__fastcall std::vector<unsigned int>::_Emplace_reallocate<unsigned int>(_QWORD *a1, _BYTE *a2, _DWORD *a3)
{
  _QWORD *v3; // r14
  __int64 v6; // rax
  __int64 v7; // rsi
  unsigned __int64 v8; // rcx
  unsigned __int64 v9; // r15
  unsigned __int64 v10; // rax
  unsigned __int64 v11; // rcx
  _QWORD *v12; // rdi
  _DWORD *v13; // r14
  void *v14; // rcx
  _BYTE *v15; // r8
  _QWORD *v16; // rdx
  size_t v17; // r8
  _QWORD *v18; // rcx
  _QWORD v21[3]; // [rsp+28h] [rbp-60h] BYREF
  _QWORD *v22; // [rsp+40h] [rbp-48h]
  _DWORD *v23; // [rsp+48h] [rbp-40h]

  v3 = (_QWORD *)*a1;
  v6 = a1[1] - *a1;
  if ( v6 == -4 )
    std::_Xlength_error("vector too long");
  v7 = 0x3FFFFFFFFFFFFFFFLL;
  v8 = (__int64)(a1[2] - (_QWORD)v3) >> 2;
  v9 = (v6 >> 2) + 1;
  if ( v8 <= 0x3FFFFFFFFFFFFFFFLL - (v8 >> 1) )
  {
    v10 = (v8 >> 1) + v8;
    v11 = v9;
    if ( v10 >= v9 )
      v11 = v10;
    if ( v11 > 0x3FFFFFFFFFFFFFFFLL )
      std::_Throw_bad_array_new_length();
    v7 = v11;
  }
  v21[0] = a1;
  v21[2] = v7;
  v12 = std::_Allocate<16,std::_Default_allocate_traits>(4 * v7);
  v13 = (_DWORD *)((char *)v12 + ((a2 - (_BYTE *)v3) & 0xFFFFFFFFFFFFFFFCuLL));
  v22 = v13;
  v23 = v13 + 1;
  *v13 = *a3;
  v14 = v12;
  v15 = (_BYTE *)a1[1];
  v16 = (_QWORD *)*a1;
  if ( a2 == v15 )
  {
    v17 = v15 - (_BYTE *)v16;
  }
  else
  {
    memcpy_0(v12, v16, (size_t)&a2[-*a1]);
    v16 = a2;
    v17 = a1[1] - (_QWORD)a2;
    v22 = v12;
    v14 = v13 + 1;
  }
  memcpy_0(v14, v16, v17);
  v18 = (_QWORD *)*a1;
  v21[1] = 0LL;
  if ( v18 )
    std::_Deallocate<16>(v18, (const struct std::nothrow_t *)((a1[2] - (_QWORD)v18) & 0xFFFFFFFFFFFFFFFCuLL));
  *a1 = v12;
  a1[1] = (char *)v12 + 4 * v9;
  a1[2] = (char *)v12 + 4 * v7;
  std::vector<unsigned int>::_Reallocation_guard2::~_Reallocation_guard2(v21);
  return v13;
}
