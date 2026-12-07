/*
 * XREFs of ?ILFindFirstHiddenID@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST_RELATIVE@@@Z
 * Callers:
 *     ?ILCloneWithHiddenID@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEFBU_HIDDENITEMID@@PEAPEAU1@@Z
 *     ?ILFindHiddenIDOn@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST_RELATIVE@@W4IDLHID@@H@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_ShellDataModel_HiddenPidlUnderflow@@@details@wil@@QEAA_NXZ
 */

const struct _HIDDENITEMID *__fastcall ILFindFirstHiddenID(const struct _ITEMIDLIST_RELATIVE *a1)
{
  unsigned __int16 *v2; // rbx
  unsigned __int64 v4; // rdx
  __int64 v5; // r8

  v2 = 0LL;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_ShellDataModel_HiddenPidlUnderflow>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Servicing_ShellDataModel_HiddenPidlUnderflow>::GetImpl'::`2'::impl)
    && (!a1 || *(_WORD *)a1 < 2u) )
  {
    return 0LL;
  }
  v4 = *(unsigned __int16 *)a1;
  v5 = *(unsigned __int16 *)((char *)a1 + v4 - 2);
  if ( (_WORD)v5 )
  {
    if ( v5 + 8 < v4 )
    {
      v2 = (unsigned __int16 *)((char *)a1 + v5);
      if ( *(_WORD *)((char *)a1 + v5) < 8u
        || HIWORD(*((_DWORD *)v2 + 1)) != 0xBEEF
        || (unsigned int)v5 + *v2 > (unsigned int)v4 )
      {
        return 0LL;
      }
    }
  }
  return (const struct _HIDDENITEMID *)v2;
}
