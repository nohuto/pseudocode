/*
 * XREFs of ??$_Set_ptr_rep_and_enable_shared@VComposition@@@?$shared_ptr@VComposition@@@std@@AEAAXQEAVComposition@@QEAV_Ref_count_base@1@@Z @ 0x18015C064
 * Callers:
 *     ?TryMakeSharedComposition@Composition@@SA?AV?$shared_ptr@VComposition@@@std@@XZ @ 0x18015BEB0 (-TryMakeSharedComposition@Composition@@SA-AV-$shared_ptr@VComposition@@@std@@XZ.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800549D8 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_Decwref@_Ref_count_base@std@@QEAAXXZ @ 0x18019EBC4 (-_Decwref@_Ref_count_base@std@@QEAAXXZ.c)
 */

void __fastcall std::shared_ptr<Composition>::_Set_ptr_rep_and_enable_shared<Composition>(
        _QWORD *a1,
        _QWORD *a2,
        __int64 a3)
{
  __int64 v3; // rax
  volatile signed __int32 *v4; // rbx
  _QWORD *v5; // rax
  volatile signed __int32 *v6; // r8
  std::_Ref_count_base *v7; // rcx

  *a1 = a2;
  a1[1] = a3;
  if ( a2 )
  {
    v3 = a2[1];
    if ( !v3 || !*(_DWORD *)(v3 + 8) )
    {
      if ( a3 )
        _InterlockedIncrement((volatile signed __int32 *)(a3 + 8));
      v4 = (volatile signed __int32 *)a1[1];
      if ( v4 )
      {
        _InterlockedIncrement(v4 + 3);
        v5 = a2;
        v6 = v4;
      }
      else
      {
        v6 = 0LL;
        v5 = 0LL;
      }
      *a2 = v5;
      v7 = (std::_Ref_count_base *)a2[1];
      a2[1] = v6;
      if ( v7 )
        std::_Ref_count_base::_Decwref(v7);
      if ( v4 )
        std::_Ref_count_base::_Decref((std::_Ref_count_base *)v4);
    }
  }
}
