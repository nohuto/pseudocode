/*
 * XREFs of ?erase@?$vector@_NV?$allocator@_N@std@@@std@@QEAA?AV?$_Vb_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@2@V?$_Vb_const_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@2@0@Z @ 0x1800BE8F0
 * Callers:
 *     ?resize@?$vector@_NV?$allocator@_N@std@@@std@@QEAAX_K_N@Z @ 0x1800BE5E8 (-resize@-$vector@_NV-$allocator@_N@std@@@std@@QEAAX_K_N@Z.c)
 * Callees:
 *     ?_Trim@?$vector@_NV?$allocator@_N@std@@@std@@QEAAX_K@Z @ 0x180070268 (-_Trim@-$vector@_NV-$allocator@_N@std@@@std@@QEAAX_K@Z.c)
 *     ??H?$_Vb_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@std@@QEBA?AV01@_J@Z @ 0x180070324 (--H-$_Vb_iterator@U-$_Wrap_alloc@V-$allocator@I@std@@@std@@@std@@QEBA-AV01@_J@Z.c)
 */

_OWORD *__fastcall std::vector<bool>::erase(const void **a1, _OWORD *a2, __int128 *a3, __int128 *a4)
{
  __int128 v4; // xmm0
  char *v5; // r11
  __int64 v6; // r8
  char *v9; // r10
  __int64 v10; // r8
  __int128 v11; // xmm0
  __int64 v12; // rdx
  char *v13; // r9
  __int64 v14; // rdx
  __int64 v15; // rsi
  __int64 v16; // r8
  __int64 v17; // r8
  unsigned __int64 v18; // r9
  char *v19; // rdx
  unsigned __int64 v20; // r10
  char *v21; // rbx
  __int128 v23; // [rsp+20h] [rbp-30h]
  __int128 v24; // [rsp+30h] [rbp-20h]
  __int128 v25; // [rsp+40h] [rbp-10h] BYREF

  v4 = *a3;
  v5 = (char *)*a1;
  v6 = 0LL;
  v9 = (char *)*a1;
  v23 = (unsigned __int64)*a1;
  if ( a1[3] )
  {
    v10 = *((_QWORD *)&v4 + 1) + 32 * ((__int64)(v4 - (_QWORD)v5) >> 2);
    if ( v10 >= 0 )
      v9 = &v5[4 * ((unsigned __int64)v10 >> 5)];
    else
      v9 = &v5[-4LL - 4 * ((unsigned __int64)(-1 - v10) >> 5)];
    v6 = v10 & 0x1F;
    *(_QWORD *)&v23 = v9;
    *((_QWORD *)&v23 + 1) = (unsigned int)v6;
  }
  v11 = *a4;
  v12 = 0LL;
  v13 = (char *)*a1;
  v25 = v11;
  v24 = (unsigned __int64)v5;
  if ( a1[3] )
  {
    v14 = *((_QWORD *)&v25 + 1) + 32 * ((__int64)(v25 - (_QWORD)v5) >> 2);
    if ( v14 >= 0 )
      v13 = &v5[4 * ((unsigned __int64)v14 >> 5)];
    else
      v13 = &v5[-4LL - 4 * ((unsigned __int64)(-1 - v14) >> 5)];
    v12 = v14 & 0x1F;
    *(_QWORD *)&v24 = v13;
    *((_QWORD *)&v24 + 1) = (unsigned int)v12;
  }
  v15 = v6 + 32 * ((v9 - v5) >> 2);
  if ( v9 != v13 || v6 != v12 )
  {
    v16 = 0LL;
    if ( a1[3] )
    {
      v17 = (__int64)a1[3];
      if ( v17 >= 0 )
        v5 += 4 * ((unsigned __int64)v17 >> 5);
      else
        v5 += -4LL - 4 * ((unsigned __int64)(-1 - v17) >> 5);
      v16 = (unsigned __int64)a1[3] & 0x1F;
    }
    v18 = *((_QWORD *)&v23 + 1);
    v19 = (char *)v23;
    v25 = v24;
    v20 = *((_QWORD *)&v24 + 1);
    v21 = (char *)v24;
    while ( v21 != v5 || v20 != v16 )
    {
      if ( ((1 << v20) & *(_DWORD *)v21) != 0 )
        *(_DWORD *)v19 |= 1 << v18;
      else
        *(_DWORD *)v19 &= ~(1 << v18);
      if ( v18 >= 0x1F )
      {
        v18 = 0LL;
        v19 += 4;
      }
      else
      {
        ++v18;
      }
      if ( v20 >= 0x1F )
      {
        v20 = 0LL;
        v21 += 4;
      }
      else
      {
        ++v20;
      }
    }
    std::vector<bool>::_Trim(a1, (const void *)(v18 + 32 * ((v19 - (_BYTE *)*a1) >> 2)));
  }
  v25 = (unsigned __int64)*a1;
  std::_Vb_iterator<std::_Wrap_alloc<std::allocator<unsigned int>>>::operator+(&v25, a2, v15);
  return a2;
}
