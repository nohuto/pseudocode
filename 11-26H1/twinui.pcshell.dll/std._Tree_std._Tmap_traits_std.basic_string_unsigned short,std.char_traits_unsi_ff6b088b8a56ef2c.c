/*
 * XREFs of ??$find@PEBGU?$less@X@std@@$0A@@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VUwpAppPackageInfo@@@2@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VUwpAppPackageInfo@@@2@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VUwpAppPackageInfo@@@2@@std@@@std@@@std@@@1@AEBQEBG@Z
 * Callers:
 *     ?IsAppActive@UwpAppStateManager@@UEAA_NPEBG@Z
 *     ?TerminateApp@UwpAppStateManager@@UEAAXPEBGW4TerminationType@AppLimits@FamilySafety@Internal@Windows@@@Z
 * Callees:
 *     ?compare@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAHQEBG@Z
 */

_QWORD *__fastcall std::_Tree<std::_Tmap_traits<std::wstring,std::shared_ptr<UwpAppPackageInfo>,std::less<void>,std::allocator<std::pair<std::wstring const,std::shared_ptr<UwpAppPackageInfo>>>,0>>::find<unsigned short const *,std::less<void>,0>(
        RTL_SRWLOCK *a1,
        _QWORD *a2,
        __int64 *a3)
{
  _BYTE *Ptr; // rbx
  _BYTE *v7; // rsi
  int v8; // eax
  _BYTE *v9; // rcx
  int v10; // eax
  _QWORD *result; // rax

  Ptr = a1->Ptr;
  v7 = (_BYTE *)*((_QWORD *)a1->Ptr + 1);
  if ( !v7[25] )
  {
    do
    {
      LOBYTE(v8) = std::wstring::compare((__int64)(v7 + 32), *a3);
      v9 = v7 + 16;
      if ( v8 >= 0 )
      {
        Ptr = v7;
        v9 = v7;
      }
      v7 = *(_BYTE **)v9;
    }
    while ( !*(_BYTE *)(*(_QWORD *)v9 + 25LL) );
  }
  if ( Ptr[25] || (LOBYTE(v10) = std::wstring::compare((__int64)(Ptr + 32), *a3), v10 > 0) )
  {
    Ptr = a1->Ptr;
  }
  result = a2;
  *a2 = Ptr;
  return result;
}
