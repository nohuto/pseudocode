/*
 * XREFs of ?FoundItem@CAutoPlayParams@@UEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z @ 0x180351360
 * Callers:
 *     <none>
 * Callees:
 *     ?GetPerceivedType@@YA?AW4tagPERCEIVED@@PEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z @ 0x1801E8A34 (-GetPerceivedType@@YA-AW4tagPERCEIVED@@PEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z.c)
 *     ?IsWinUIDialogOpen@CAutoPlayParams@@AEAA_NXZ @ 0x180352894 (-IsWinUIDialogOpen@CAutoPlayParams@@AEAA_NXZ.c)
 *     ?_FoundContent@CAutoPlayParams@@AEAAXK@Z @ 0x180354BBC (-_FoundContent@CAutoPlayParams@@AEAAXK@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_62141177@@@details@wil@@QEAA_NXZ @ 0x180355C98 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_62141177@@@details@wil@@QEAA_NXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CAutoPlayParams::FoundItem(
        CAutoPlayParams *this,
        struct IShellFolder *a2,
        const struct _ITEMID_CHILD *a3)
{
  __int64 v7; // rcx
  int PerceivedType; // ecx
  int v9; // eax

  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_62141177>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_62141177>::GetImpl'::`2'::impl) )
  {
    if ( !CAutoPlayParams::IsWinUIDialogOpen(this) )
      return 2147500037LL;
  }
  else
  {
    v7 = *((_QWORD *)this + 7);
    if ( !v7 || (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v7 + 64LL))(v7) )
      return 2147500037LL;
  }
  PerceivedType = GetPerceivedType(a2, a3);
  if ( PerceivedType == 2 )
  {
    v9 = 1024;
  }
  else if ( PerceivedType == 3 )
  {
    v9 = 512;
  }
  else
  {
    v9 = 0;
    if ( PerceivedType == 4 )
      v9 = 2048;
  }
  if ( (v9 & ~*((_DWORD *)this + 25)) != 0 )
    CAutoPlayParams::_FoundContent(this, v9 & ~*((_DWORD *)this + 25));
  return 0LL;
}
