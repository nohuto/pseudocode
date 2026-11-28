/*
 * XREFs of ?GetSubGroupFirstItem@CTileModel@@UEAAJ_KIPEAI@Z @ 0x1802B4860
 * Callers:
 *     <none>
 * Callees:
 *     ?_FindGroup@CGroupShaper@GridGrouping@@AEBAJ_KPEAPEAVCGroup@2@@Z @ 0x1802BA6CC (-_FindGroup@CGroupShaper@GridGrouping@@AEBAJ_KPEAPEAVCGroup@2@@Z.c)
 *     ?GetSubGroupFirstItem@CGroup@GridGrouping@@QEAAJIPEAI@Z @ 0x1802BCA18 (-GetSubGroupFirstItem@CGroup@GridGrouping@@QEAAJIPEAI@Z.c)
 */

__int64 __fastcall CTileModel::GetSubGroupFirstItem(
        CTileModel *this,
        unsigned __int64 a2,
        unsigned int a3,
        unsigned int *a4)
{
  GridGrouping::CGroupShaper *v4; // rcx
  int Group; // ebx
  struct GridGrouping::CGroup *v9; // [rsp+30h] [rbp+8h] BYREF

  v4 = (GridGrouping::CGroupShaper *)*((_QWORD *)this + 13);
  Group = -2147467259;
  if ( *((_BYTE *)v4 + 48) )
  {
    Group = GridGrouping::CGroupShaper::_FindGroup(v4, a2, &v9);
    if ( Group >= 0 )
      GridGrouping::CGroup::GetSubGroupFirstItem(v9, a3, a4);
  }
  return (unsigned int)Group;
}
