/*
 * XREFs of ?FindRegularTile@CConflictResolutionDlg@@AEAAPEAVCItemTile@@H@Z @ 0x1803BE558
 * Callers:
 *     ?ApplyReadyTileIcons@CConflictResolutionDlg@@AEAAXXZ @ 0x1803BDF30 (-ApplyReadyTileIcons@CConflictResolutionDlg@@AEAAXXZ.c)
 * Callees:
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x1800631C8 (-Release@CValuePtr@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_63232498@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1803C1F40 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_63232498@@@details@wil@@QEAA_NW4R.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
struct CItemTile *__fastcall CConflictResolutionDlg::FindRegularTile(CConflictResolutionDlg *this, int a2)
{
  __int64 v4; // rcx
  _DWORD *Children; // rax
  _DWORD *v6; // rdi
  int v7; // ecx
  __int64 v8; // rsi
  _DWORD *v9; // rbx
  _DWORD *v10; // rbx
  DirectUI::Value *v12; // [rsp+20h] [rbp-28h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_63232498>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_63232498>::GetImpl'::`2'::impl);
  v4 = *((_QWORD *)this + 36);
  if ( !v4 )
    return 0LL;
  v12 = 0LL;
  Children = (_DWORD *)DirectUI::Element::GetChildren(v4, &v12);
  v6 = Children;
  if ( !Children || (v7 = *Children, (*Children & 0xFFFFFFF) == 0) )
  {
LABEL_12:
    CValuePtr::Release(&v12);
    return 0LL;
  }
  v8 = 0LL;
  while ( 1 )
  {
    v9 = (v7 & 0x10000000) != 0 ? (_DWORD *)*((_QWORD *)v6 + 1) : v6 + 2;
    v10 = *(_DWORD **)&v9[2 * v8];
    if ( v10 )
    {
      if ( (struct DirectUI::IClassInfo *)(*(__int64 (__fastcall **)(_DWORD *))(*(_QWORD *)v10 + 280LL))(v10) == CItemTile::Class
        && v10[51] == a2 )
      {
        break;
      }
    }
    v8 = (unsigned int)(v8 + 1);
    v7 = *v6;
    if ( (unsigned int)v8 >= (*v6 & 0xFFFFFFFu) )
      goto LABEL_12;
  }
  CValuePtr::Release(&v12);
  return (struct CItemTile *)v10;
}
