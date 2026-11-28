/*
 * XREFs of IPropertyStore_GetIDList @ 0x18051BD34
 * Callers:
 *     ?CreateShellItemInAppsFolder@@YAJPEAUIPropertyStore@@AEBU_GUID@@PEAPEAXPEAPEAG@Z @ 0x1802B68AC (-CreateShellItemInAppsFolder@@YAJPEAUIPropertyStore@@AEBU_GUID@@PEAPEAXPEAPEAG@Z.c)
 *     ?_CreateAutoCompleteObjectCollection@CUNCBar@@IEAAJPEAVCImmersiveLauncherSearchTaskBase@@PEAPEAUIObjectCollection@@@Z @ 0x180434D4C (-_CreateAutoCompleteObjectCollection@CUNCBar@@IEAAJPEAVCImmersiveLauncherSearchTaskBase@@PEAPEAU.c)
 *     IPropertyStore_GetItem @ 0x18051BDB0 (IPropertyStore_GetItem.c)
 *     ?VerifyAppsFolderItem@@YAJPEAUIPropertyStore@@@Z @ 0x18057BC80 (-VerifyAppsFolderItem@@YAJPEAUIPropertyStore@@@Z.c)
 * Callees:
 *     PropVariantToIDList @ 0x180102EC0 (PropVariantToIDList.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     PropVariantClear_0 @ 0x18013BF52 (PropVariantClear_0.c)
 */

__int64 __fastcall IPropertyStore_GetIDList(__int64 a1, __int64 a2, LPITEMIDLIST *a3)
{
  int v4; // ebx
  PROPVARIANT pvar; // [rsp+20h] [rbp-28h] BYREF

  *a3 = 0LL;
  v4 = (*(__int64 (__fastcall **)(__int64, __int64, PROPVARIANT *))(*(_QWORD *)a1 + 40LL))(a1, a2, &pvar);
  if ( v4 >= 0 )
  {
    v4 = PropVariantToIDList(&pvar.vt, a3);
    PropVariantClear_0(&pvar);
  }
  return (unsigned int)v4;
}
