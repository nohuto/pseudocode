/*
 * XREFs of ?_Insert_x@?$vector@_NV?$allocator@_N@std@@@std@@QEAA_KV?$_Vb_const_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@2@_K@Z @ 0x1800BEC0C
 * Callers:
 *     ?_Insert_n@?$vector@_NV?$allocator@_N@std@@@std@@QEAA?AV?$_Vb_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@2@V?$_Vb_const_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@2@_KAEB_N@Z @ 0x1800BEB14 (-_Insert_n@-$vector@_NV-$allocator@_N@std@@@std@@QEAA-AV-$_Vb_iterator@U-$_Wrap_alloc@V-$allocat.c)
 * Callees:
 *     ??H?$_Vb_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@std@@QEBA?AV01@_J@Z @ 0x180070324 (--H-$_Vb_iterator@U-$_Wrap_alloc@V-$allocator@I@std@@@std@@@std@@QEBA-AV01@_J@Z.c)
 *     ?_Xlen@?$vector@_NV?$allocator@_N@std@@@std@@QEBAXXZ @ 0x18007039C (-_Xlen@-$vector@_NV-$allocator@_N@std@@@std@@QEBAXXZ.c)
 *     ?_Insert_n@?$vector@IV?$allocator@_N@std@@@std@@IEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@I@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@I@std@@@std@@@2@_KAEBI@Z @ 0x1800BEE58 (-_Insert_n@-$vector@IV-$allocator@_N@std@@@std@@IEAA-AV-$_Vector_iterator@V-$_Vector_val@U-$_Sim.c)
 */

__int64 __fastcall std::vector<bool>::_Insert_x(const void **a1, _QWORD *a2, unsigned __int64 a3)
{
  char *v3; // r10
  __int64 v6; // r15
  const void *v7; // rcx
  char *v8; // rax
  unsigned __int64 v9; // r9
  unsigned __int64 v10; // rcx
  char *v11; // rbx
  __int64 v12; // rdx
  _DWORD *v14; // r10
  __int64 v15; // rcx
  __int64 v16; // r11
  __int128 v17; // xmm0
  __int64 v18; // r8
  _DWORD *v19; // r9
  unsigned __int64 v20; // rdx
  _DWORD *v21; // r10
  _DWORD *v22; // [rsp+30h] [rbp-40h]
  __int64 v23; // [rsp+38h] [rbp-38h]
  __int128 v24; // [rsp+40h] [rbp-30h]
  __int128 v25; // [rsp+50h] [rbp-20h] BYREF
  __int128 v26; // [rsp+60h] [rbp-10h] BYREF
  int v27; // [rsp+A0h] [rbp+30h] BYREF
  char v28; // [rsp+A8h] [rbp+38h] BYREF

  v3 = (char *)*a1;
  v6 = a2[1] + 32 * ((__int64)(*a2 - (_QWORD)*a1) >> 2);
  if ( a3 )
  {
    v7 = a1[3];
    if ( -1 - (__int64)v7 < a3 )
      std::vector<bool>::_Xlen();
    v8 = (char *)a1[1];
    v27 = 0;
    v9 = ((unsigned __int64)v7 + a3 + 31) >> 5;
    v10 = (v8 - v3) >> 2;
    if ( v10 <= v9 )
    {
      if ( v10 < v9 )
        std::vector<unsigned int>::_Insert_n(a1, &v28, v8, v9 - v10, &v27);
    }
    else
    {
      v11 = &v3[4 * v9];
      if ( v11 == v3 )
      {
        a1[1] = v3;
      }
      else if ( v11 != v8 )
      {
        memmove(&v3[4 * v9], v8, 0LL);
        a1[1] = v11;
      }
    }
    v12 = (__int64)a1[3];
    if ( v12 )
    {
      v14 = *a1;
      if ( v12 >= 0 )
        *(_QWORD *)&v24 = &v14[(unsigned __int64)v12 >> 5];
      else
        *(_QWORD *)&v24 = (char *)*a1 - 4LL - 4 * ((unsigned __int64)(-1 - v12) >> 5);
      *((_QWORD *)&v24 + 1) = (unsigned __int64)a1[3] & 0x1F;
      v23 = 0LL;
      v15 = v12 + a3;
      a1[3] = (const void *)(v12 + a3);
      v22 = v14;
      if ( v12 + a3 )
      {
        if ( v15 >= 0 )
          v22 = &v14[(unsigned __int64)v15 >> 5];
        else
          v22 = (_DWORD *)((char *)v14 - 4LL - 4 * ((unsigned __int64)(-1 - v15) >> 5));
        v23 = v15 & 0x1F;
      }
      v25 = (unsigned __int64)v14;
      v17 = *std::_Vb_iterator<std::_Wrap_alloc<std::allocator<unsigned int>>>::operator+(&v25, &v26, v6);
      v18 = v23;
      v19 = v22;
      v25 = v24;
      v20 = *((_QWORD *)&v24 + 1);
      v21 = (_DWORD *)v24;
      while ( v17 != __PAIR128__(v20, (unsigned __int64)v21) )
      {
        if ( v20 )
        {
          --v20;
        }
        else
        {
          v20 = v16;
          --v21;
        }
        if ( v18 )
        {
          --v18;
        }
        else
        {
          v18 = v16;
          --v19;
        }
        if ( ((1 << v20) & *v21) != 0 )
          *v19 |= 1 << v18;
        else
          *v19 &= ~(1 << v18);
      }
    }
    else
    {
      a1[3] = (const void *)a3;
    }
  }
  return v6;
}
