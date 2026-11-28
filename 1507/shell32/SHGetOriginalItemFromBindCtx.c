/*
 * XREFs of SHGetOriginalItemFromBindCtx @ 0x1804E883C
 * Callers:
 *     ?v_ParseDisplayName@CPublishedItemsFolder@@EEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x1803950C0 (-v_ParseDisplayName@CPublishedItemsFolder@@EEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMID.c)
 *     ?_TrySimpleParse@CFSFolder@@IEAAJPEBGPEAUIBindCtx@@PEAPEAU_ITEMIDLIST_RELATIVE@@@Z @ 0x1804065DC (-_TrySimpleParse@CFSFolder@@IEAAJPEBGPEAUIBindCtx@@PEAPEAU_ITEMIDLIST_RELATIVE@@@Z.c)
 * Callees:
 *     ?GetObjectFromBindCtx@@YAJPEAUIBindCtx@@PEBGAEBU_GUID@@PEAPEAX@Z @ 0x180064E5C (-GetObjectFromBindCtx@@YAJPEAUIBindCtx@@PEBGAEBU_GUID@@PEAPEAX@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall SHGetOriginalItemFromBindCtx(struct IBindCtx *a1, __int64 a2, void *a3, _QWORD *a4)
{
  int ObjectFromBindCtx; // ebp
  void *v7; // [rsp+40h] [rbp+18h] BYREF

  v7 = a3;
  if ( a4 )
    *a4 = 0LL;
  ObjectFromBindCtx = GetObjectFromBindCtx(a1, L"ParseOriginalItem", &GUID_b3a4b685_b685_4805_99d9_5dead2873236, &v7);
  if ( ObjectFromBindCtx >= 0 )
  {
    ObjectFromBindCtx = (*(__int64 (__fastcall **)(void *, _QWORD, _QWORD, _QWORD *))(*(_QWORD *)v7 + 32LL))(
                          v7,
                          0LL,
                          0LL,
                          a4);
    (*(void (__fastcall **)(void *))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return (unsigned int)ObjectFromBindCtx;
}
