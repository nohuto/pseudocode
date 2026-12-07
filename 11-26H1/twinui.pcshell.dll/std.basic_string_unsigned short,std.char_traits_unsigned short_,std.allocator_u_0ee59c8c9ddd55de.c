/*
 * XREFs of ?compare@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAHQEBG@Z
 * Callers:
 *     ??$find@PEBGU?$less@X@std@@$0A@@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VUwpAppPackageInfo@@@2@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VUwpAppPackageInfo@@@2@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VUwpAppPackageInfo@@@2@@std@@@std@@@std@@@1@AEBQEBG@Z
 *     ?_ParseExperienceArguments@RetailDemoExperienceManager@@AEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z
 *     ?FindPaneViewInfoByContactId@PeoplePaneViewManager@@AEAAJPEBGAEAV?$shared_ptr@UPeoplePaneViewInfo@@@std@@@Z
 *     ?FindPendingShareViewInfoByContactId@PeoplePaneViewManager@@AEAAJPEBGAEAV?$shared_ptr@UPeoplePaneViewInfo@@@std@@@Z
 *     ?FindShareViewInfosByContactId@PeoplePaneViewManager@@AEAAJPEBGAEAV?$vector@V?$shared_ptr@UPeoplePaneViewInfo@@@std@@V?$allocator@V?$shared_ptr@UPeoplePaneViewInfo@@@std@@@2@@std@@@Z
 *     ?IsOverrideLayout@TaskbarLayoutPolicyManager@@AEAAHPEAUIXMLDOMNode@@@Z
 *     ?RemovePaneViewInfoForContactId@PeoplePaneViewManager@@AEAAXPEBG@Z
 *     ?RemovePendingShareViewInfoForContactId@PeoplePaneViewManager@@AEAAXPEBG@Z
 *     _lambda_da86ed8d661c25183b18c02454e8bd0c_::operator()
 * Callees:
 *     ?compare@?$_WChar_traits@G@std@@SAHQEBG0_K@Z
 *     ?length@?$_WChar_traits@_W@std@@SA_KPEB_W@Z
 */

char __fastcall std::wstring::compare(__int64 a1, __int64 a2)
{
  unsigned __int64 v2; // rax
  const wchar_t *v3; // rdx
  const wchar_t *v4; // r9
  unsigned __int64 v5; // rdi
  size_t v6; // rbx
  size_t v7; // r8
  int v8; // eax

  v2 = std::_WChar_traits<wchar_t>::length(a2);
  v5 = v2;
  v6 = *((_QWORD *)v4 + 2);
  if ( *((_QWORD *)v4 + 3) > 7uLL )
  {
    v4 = *(const wchar_t **)v4;
  }
  v7 = v6;
  if ( v2 < v6 )
  {
    v7 = v2;
  }
  v8 = std::_WChar_traits<unsigned short>::compare(v4, v3, v7);
  if ( !v8 )
  {
    if ( v6 < v5 )
    {
      LOBYTE(v8) = -1;
    }
    else
    {
      LOBYTE(v8) = v6 > v5;
    }
  }
  return v8;
}
