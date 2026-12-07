/*
 * XREFs of ?ILFindFirstHiddenID@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST@@@Z
 * Callers:
 *     ?CreateTombstoneLnk@CBackupLocationManager@@QEBAJPEFBU_ITEMIDLIST@@PEAPEFAU2@@Z
 *     ?ILCloneWithHiddenID@@YAJPEFBU_ITEMIDLIST@@PEFBU_HIDDENITEMID@@PEAPEFAU1@@Z
 *     ?ILFindHiddenIDOn@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST@@W4IDLHID@@H@Z
 *     ?ReplacePidl@CPinList@@QEAAJPEAVCPinnedList@@PEFBU_ITEMIDLIST@@1W4PinnedListModifyFlags@@PEAPEFAU3@@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_ShellDataModel_HiddenPidlUnderflow@@@details@wil@@QEAA_NXZ
 */

const struct _HIDDENITEMID *__fastcall ILFindFirstHiddenID(const struct _ITEMIDLIST *a1)
{
  unsigned __int16 *v2; // rbx
  unsigned __int64 cb; // rdx
  __int64 v5; // r8

  v2 = 0LL;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_ShellDataModel_HiddenPidlUnderflow>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Servicing_ShellDataModel_HiddenPidlUnderflow>::GetImpl'::`2'::impl)
    && (!a1 || a1->mkid.cb < 2u) )
  {
    return 0LL;
  }
  cb = a1->mkid.cb;
  v5 = *(unsigned __int16 *)((char *)a1 + cb - 2);
  if ( (_WORD)v5 )
  {
    if ( v5 + 8 < cb )
    {
      v2 = (USHORT *)((char *)&a1->mkid.cb + v5);
      if ( *(USHORT *)((char *)&a1->mkid.cb + v5) < 8u
        || HIWORD(*((_DWORD *)v2 + 1)) != 0xBEEF
        || (unsigned int)v5 + *v2 > (unsigned int)cb )
      {
        return 0LL;
      }
    }
  }
  return (const struct _HIDDENITEMID *)v2;
}
