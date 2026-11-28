/*
 * XREFs of ?resize@?$vector@_NV?$allocator@_N@std@@@std@@QEAAX_K_N@Z @ 0x1800BE5E8
 * Callers:
 *     ??$OnEvent@VCFakeSRWLock@DelayLoad@Performance@@@CEventSourceHandler@Performance@Windows@Microsoft@@QEAAJPEBU_EVENT_HEADER@@PEBXKAEA_NAEAV?$CDelayLoadedModule@VCFakeSRWLock@DelayLoad@Performance@@@DelayLoad@1@@Z @ 0x1800BE254 (--$OnEvent@VCFakeSRWLock@DelayLoad@Performance@@@CEventSourceHandler@Performance@Windows@Microso.c)
 * Callees:
 *     ??H?$_Vb_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@std@@QEBA?AV01@_J@Z @ 0x180070324 (--H-$_Vb_iterator@U-$_Wrap_alloc@V-$allocator@I@std@@@std@@@std@@QEBA-AV01@_J@Z.c)
 *     ?erase@?$vector@_NV?$allocator@_N@std@@@std@@QEAA?AV?$_Vb_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@2@V?$_Vb_const_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@2@0@Z @ 0x1800BE8F0 (-erase@-$vector@_NV-$allocator@_N@std@@@std@@QEAA-AV-$_Vb_iterator@U-$_Wrap_alloc@V-$allocator@I.c)
 *     ?_Insert_n@?$vector@_NV?$allocator@_N@std@@@std@@QEAA?AV?$_Vb_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@2@V?$_Vb_const_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@2@_KAEB_N@Z @ 0x1800BEB14 (-_Insert_n@-$vector@_NV-$allocator@_N@std@@@std@@QEAA-AV-$_Vb_iterator@U-$_Wrap_alloc@V-$allocat.c)
 */

void __fastcall std::vector<bool>::resize(unsigned __int64 *a1, unsigned __int64 a2)
{
  __int64 v2; // r8
  int v3; // r10d
  unsigned __int64 v4; // rcx
  unsigned __int64 v5; // r11
  __int128 *v6; // rax
  __int64 v7; // r10
  _BYTE v8[16]; // [rsp+30h] [rbp-50h] BYREF
  __int128 v9; // [rsp+40h] [rbp-40h] BYREF
  __int128 v10; // [rsp+50h] [rbp-30h] BYREF
  __int128 v11; // [rsp+60h] [rbp-20h] BYREF
  _BYTE v12[16]; // [rsp+70h] [rbp-10h] BYREF

  v2 = a1[3];
  v3 = (int)a1;
  v8[0] = 0;
  if ( a2 <= v2 )
  {
    if ( a2 < v2 )
    {
      v5 = *a1;
      v9 = *a1;
      if ( v2 )
      {
        if ( v2 >= 0 )
          *(_QWORD *)&v9 = v5 + 4 * ((unsigned __int64)v2 >> 5);
        else
          *(_QWORD *)&v9 = -4LL - 4 * ((unsigned __int64)(-1 - v2) >> 5) + v5;
        *((_QWORD *)&v9 + 1) = v2 & 0x1F;
      }
      v10 = v5;
      v6 = std::_Vb_iterator<std::_Wrap_alloc<std::allocator<unsigned int>>>::operator+(&v10, &v11, a2);
      v10 = v9;
      v9 = *v6;
      std::vector<bool>::erase(v7, v12, &v9, &v10);
    }
  }
  else
  {
    v4 = *a1;
    v9 = v4;
    if ( v2 )
    {
      if ( v2 >= 0 )
        *(_QWORD *)&v9 = v4 + 4 * ((unsigned __int64)v2 >> 5);
      else
        *(_QWORD *)&v9 = -4LL - 4 * ((unsigned __int64)(-1 - v2) >> 5) + v4;
      *((_QWORD *)&v9 + 1) = v2 & 0x1F;
    }
    v10 = v9;
    std::vector<bool>::_Insert_n(v3, (unsigned int)&v9, (unsigned int)&v10, a2 - v2, (__int64)v8);
  }
}
