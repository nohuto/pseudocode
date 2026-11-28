/*
 * XREFs of FailForceReturn @ 0x18014F6F0
 * Callers:
 *     ?_InitPidl@CShellExecute@@AEAA?AW4TRYRESULT@@H@Z @ 0x18006DC54 (-_InitPidl@CShellExecute@@AEAA-AW4TRYRESULT@@H@Z.c)
 *     ?_Bind@CFSFolder@@IEAAJPEAUIBindCtx@@PEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z @ 0x1803FA0D8 (-_Bind@CFSFolder@@IEAAJPEAUIBindCtx@@PEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_BindToChild@CFSFolder@@IEAAJPEAUIBindCtx@@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@AEBU_GUID@@PEAPEAX@Z @ 0x1803FA76C (-_BindToChild@CFSFolder@@IEAAJPEAUIBindCtx@@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@AEBU_GUID@@PEAPEA.c)
 *     ?LoadHandler@CFileSysItemString@@QEAAJKPEBGPEAUIBindCtx@@PEAUIOplockProvider@@AEBU_GUID@@3PEAPEAX@Z @ 0x18043BD64 (-LoadHandler@CFileSysItemString@@QEAAJKPEBGPEAUIBindCtx@@PEAUIOplockProvider@@AEBU_GUID@@3PEAPEA.c)
 *     SimpleToRealIDListWithContext @ 0x1804E8A38 (SimpleToRealIDListWithContext.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall FailForceReturn(int a1)
{
  bool v1; // zf

  if ( a1 > -2147024672 )
  {
    if ( a1 == -2147023696 || a1 == -2147023693 || a1 == -2147023673 || a1 == -2147023652 )
      return 1LL;
    v1 = a1 == -2144927486;
    goto LABEL_11;
  }
  if ( a1 == -2147024672 || a1 == -2147221008 )
    return 1LL;
  if ( a1 <= -2147024895 )
    return 0LL;
  if ( a1 <= -2147024893 || a1 == -2147024891 )
    return 1LL;
  if ( a1 <= -2147024883 )
    return 0LL;
  if ( a1 > -2147024881 && a1 != -2147024843 )
  {
    v1 = a1 == -2147024829;
LABEL_11:
    if ( !v1 )
      return 0LL;
  }
  return 1LL;
}
