/*
 * XREFs of ?IsPinRequired@CEfsUtil@@QEAAJPEAHK@Z @ 0x18040A0C8
 * Callers:
 *     ?_BindToChild@CFSFolder@@IEAAJPEAUIBindCtx@@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@AEBU_GUID@@PEAPEAX@Z @ 0x1803FA76C (-_BindToChild@CFSFolder@@IEAAJPEAUIBindCtx@@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@AEBU_GUID@@PEAPEA.c)
 *     ?GetHandlerClsidAndFlags@CFileSysItemString@@QEAAJPEBGPEAU_GUID@@PEAW4HANDLERFLAGS@@@Z @ 0x18043AF34 (-GetHandlerClsidAndFlags@CFileSysItemString@@QEAAJPEBGPEAU_GUID@@PEAW4HANDLERFLAGS@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CEfsUtil::IsPinRequired(CEfsUtil *this, int *a2, __int16 a3)
{
  if ( (a3 & 0x4010) == 0x4000 )
    return CEfsUtil::IsPinRequired(this, a2);
  *a2 = 0;
  return 0LL;
}
