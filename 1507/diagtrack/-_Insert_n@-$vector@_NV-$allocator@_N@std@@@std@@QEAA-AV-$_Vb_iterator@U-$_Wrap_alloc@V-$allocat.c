/*
 * XREFs of ?_Insert_n@?$vector@_NV?$allocator@_N@std@@@std@@QEAA?AV?$_Vb_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@2@V?$_Vb_const_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@2@_KAEB_N@Z @ 0x1800BEB14
 * Callers:
 *     ?resize@?$vector@_NV?$allocator@_N@std@@@std@@QEAAX_K_N@Z @ 0x1800BE5E8 (-resize@-$vector@_NV-$allocator@_N@std@@@std@@QEAAX_K_N@Z.c)
 * Callees:
 *     ??H?$_Vb_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@std@@QEBA?AV01@_J@Z @ 0x180070324 (--H-$_Vb_iterator@U-$_Wrap_alloc@V-$allocator@I@std@@@std@@@std@@QEBA-AV01@_J@Z.c)
 *     ?_Insert_x@?$vector@_NV?$allocator@_N@std@@@std@@QEAA_KV?$_Vb_const_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@2@_K@Z @ 0x1800BEC0C (-_Insert_x@-$vector@_NV-$allocator@_N@std@@@std@@QEAA_KV-$_Vb_const_iterator@U-$_Wrap_alloc@V-$a.c)
 */

_OWORD *__fastcall std::vector<bool>::_Insert_n(unsigned __int64 *a1, _OWORD *a2, __int128 *a3, __int64 a4, _BYTE *a5)
{
  __int64 inserted; // rax
  __int128 *v9; // rax
  unsigned __int64 v10; // r10
  __int64 v11; // r11
  __int64 v12; // r11
  unsigned __int64 v13; // rcx
  _DWORD *v14; // rdx
  int v15; // eax
  __int128 v17; // [rsp+20h] [rbp-40h] BYREF
  __int128 v18; // [rsp+30h] [rbp-30h] BYREF
  __int128 v19; // [rsp+40h] [rbp-20h] BYREF
  __int128 v20; // [rsp+50h] [rbp-10h] BYREF

  v18 = *a3;
  inserted = std::vector<bool>::_Insert_x(a1, &v18, a4);
  v17 = *a1;
  v9 = std::_Vb_iterator<std::_Wrap_alloc<std::allocator<unsigned int>>>::operator+(&v17, &v19, inserted + a4);
  v17 = v10;
  v18 = *v9;
  v17 = *std::_Vb_iterator<std::_Wrap_alloc<std::allocator<unsigned int>>>::operator+(&v17, &v20, v11);
  v13 = *((_QWORD *)&v17 + 1);
  v14 = (_DWORD *)v17;
  while ( __PAIR128__(v13, (unsigned __int64)v14) != v18 )
  {
    v15 = 1 << v13;
    if ( *a5 )
      *v14 |= v15;
    else
      *v14 &= ~v15;
    if ( v13 >= 0x1F )
    {
      v13 = 0LL;
      ++v14;
    }
    else
    {
      ++v13;
    }
  }
  v18 = *a1;
  std::_Vb_iterator<std::_Wrap_alloc<std::allocator<unsigned int>>>::operator+(&v18, a2, v12);
  return a2;
}
