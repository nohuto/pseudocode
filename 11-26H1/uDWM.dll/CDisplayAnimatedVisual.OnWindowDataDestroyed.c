/*
 * XREFs of ?OnWindowDataDestroyed@CDisplayAnimatedVisual@@QEAAXPEAVCWindowData@@@Z
 * Callers:
 *     ?OnWindowDataDestroyed@CWindowList@@QEAAXPEAVCWindowData@@@Z
 * Callees:
 *     ?erase@?$_Tree@V?$_Tset_traits@PEAVCWindowData@@U?$less@PEAVCWindowData@@@std@@V?$allocator@PEAVCWindowData@@@3@$0A@@std@@@std@@QEAA?AV?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@PEAVCWindowData@@@std@@@std@@@2@V32@@Z
 */

void __fastcall CDisplayAnimatedVisual::OnWindowDataDestroyed(CDisplayAnimatedVisual *this, struct CWindowData *a2)
{
  char *v3; // rcx
  __int64 v5; // r8
  __int64 v6; // rdx
  __int64 v7; // rdx
  __int64 v8; // r8
  __int64 v9; // rcx
  __int64 *v10; // rax
  __int64 *v11; // rax
  __int64 v12; // [rsp+58h] [rbp+10h] BYREF

  if ( a2 )
  {
    v3 = (char *)this + 304;
    v5 = *(_QWORD *)v3;
    v6 = *(_QWORD *)(*(_QWORD *)v3 + 8LL);
    if ( !*(_BYTE *)(v6 + 25) )
    {
      do
      {
        v10 = (__int64 *)(v6 + 16);
        if ( *(_QWORD *)(v6 + 32) >= (unsigned __int64)a2 )
        {
          v10 = (__int64 *)v6;
          v5 = v6;
        }
        v6 = *v10;
      }
      while ( !*(_BYTE *)(*v10 + 25) );
    }
    if ( !*(_BYTE *)(v5 + 25) && v5 != *(_QWORD *)v3 && (unsigned __int64)a2 >= *(_QWORD *)(v5 + 32) )
    {
      std::_Tree<std::_Tset_traits<CWindowData *,std::less<CWindowData *>,std::allocator<CWindowData *>,0>>::erase(
        (__int64)v3,
        &v12,
        v5);
    }
    v7 = *((_QWORD *)this + 40);
    v8 = v7;
    v9 = *(_QWORD *)(v7 + 8);
    if ( !*(_BYTE *)(v9 + 25) )
    {
      do
      {
        v11 = (__int64 *)(v9 + 16);
        if ( *(_QWORD *)(v9 + 32) >= (unsigned __int64)a2 )
        {
          v11 = (__int64 *)v9;
          v8 = v9;
        }
        v9 = *v11;
      }
      while ( !*(_BYTE *)(*v11 + 25) );
    }
    if ( !*(_BYTE *)(v8 + 25) && v8 != v7 && (unsigned __int64)a2 >= *(_QWORD *)(v8 + 32) )
    {
      std::_Tree<std::_Tset_traits<CWindowData *,std::less<CWindowData *>,std::allocator<CWindowData *>,0>>::erase(
        (__int64)this + 320,
        &v12,
        v8);
    }
  }
}
