/*
 * XREFs of ?FindRegularTile@CConflictResolutionDlg@@AEAAPEAVCItemTile@@H@Z
 * Callers:
 *     ?ApplyReadyTileIcons@CConflictResolutionDlg@@AEAAXXZ
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_63232498@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?Release@CValuePtr@@QEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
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
  __int64 v12; // [rsp+20h] [rbp-28h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_63232498>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_63232498>::GetImpl'::`2'::impl);
  v4 = *((_QWORD *)this + 36);
  if ( !v4 )
  {
    return 0LL;
  }
  v12 = 0LL;
  Children = (_DWORD *)DirectUI::Element::GetChildren(v4, (__int64)&v12);
  v6 = Children;
  if ( !Children || (v7 = *Children, (*Children & 0xFFFFFFF) == 0) )
  {
LABEL_12:
    CValuePtr::Release((CValuePtr *)&v12);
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
    {
      goto LABEL_12;
    }
  }
  CValuePtr::Release((CValuePtr *)&v12);
  return (struct CItemTile *)v10;
}
