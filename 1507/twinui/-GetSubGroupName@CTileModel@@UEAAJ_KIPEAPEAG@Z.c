/*
 * XREFs of ?GetSubGroupName@CTileModel@@UEAAJ_KIPEAPEAG@Z @ 0x1802B48C0
 * Callers:
 *     <none>
 * Callees:
 *     ?_FindGroup@CGroupShaper@GridGrouping@@AEBAJ_KPEAPEAVCGroup@2@@Z @ 0x1802BA6CC (-_FindGroup@CGroupShaper@GridGrouping@@AEBAJ_KPEAPEAVCGroup@2@@Z.c)
 *     ?GetSubGroupName@CGroup@GridGrouping@@QEAAJIPEAPEAG@Z @ 0x1802BCAA0 (-GetSubGroupName@CGroup@GridGrouping@@QEAAJIPEAPEAG@Z.c)
 */

__int64 __fastcall CTileModel::GetSubGroupName(
        CTileModel *this,
        unsigned __int64 a2,
        unsigned int a3,
        unsigned __int16 **a4)
{
  GridGrouping::CGroupShaper *v5; // rcx
  int Group; // ebx
  struct GridGrouping::CGroup *v9; // [rsp+30h] [rbp+8h] BYREF

  *a4 = 0LL;
  v5 = (GridGrouping::CGroupShaper *)*((_QWORD *)this + 13);
  Group = -2147467259;
  if ( *((_BYTE *)v5 + 48) )
  {
    Group = GridGrouping::CGroupShaper::_FindGroup(v5, a2, &v9);
    if ( Group >= 0 )
      GridGrouping::CGroup::GetSubGroupName(v9, a3, a4);
  }
  return (unsigned int)Group;
}
