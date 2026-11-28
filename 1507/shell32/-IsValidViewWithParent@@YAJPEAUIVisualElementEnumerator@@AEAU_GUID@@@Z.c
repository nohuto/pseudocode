/*
 * XREFs of ?IsValidViewWithParent@@YAJPEAUIVisualElementEnumerator@@AEAU_GUID@@@Z @ 0x1805BEDAC
 * Callers:
 *     ?CanResurrectStartTile@ViewPinUnpinController@@UEAAJU_GUID@@PEAH@Z @ 0x1805BD740 (-CanResurrectStartTile@ViewPinUnpinController@@UEAAJU_GUID@@PEAH@Z.c)
 *     ?FindLastGroupInView@ViewPinVerb@@AEAAJAEAV?$ComPtr@UITileViewInformation@@@WRL@Microsoft@@@Z @ 0x1805BE5E0 (-FindLastGroupInView@ViewPinVerb@@AEAAJAEAV-$ComPtr@UITileViewInformation@@@WRL@Microsoft@@@Z.c)
 *     ?ResurrectStartTile@ViewPinUnpinController@@UEAAJU_GUID@@@Z @ 0x1805BF4C0 (-ResurrectStartTile@ViewPinUnpinController@@UEAAJU_GUID@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

_BOOL8 __fastcall IsValidViewWithParent(struct IVisualElementEnumerator *a1, struct _GUID *a2)
{
  __int128 v2; // xmm0
  BOOL v4; // esi
  __int64 v5; // rbx
  __int128 v7; // [rsp+20h] [rbp-10h] BYREF
  __int64 v8; // [rsp+50h] [rbp+20h] BYREF
  __int64 v9; // [rsp+58h] [rbp+28h] BYREF

  v2 = (__int128)*a2;
  v4 = 0;
  v9 = 0LL;
  v7 = v2;
  v8 = 0LL;
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v9);
  if ( (*(int (__fastcall **)(struct IVisualElementEnumerator *, __int128 *, __int64 *))(*(_QWORD *)a1 + 64LL))(
         a1,
         &v7,
         &v9) >= 0 )
  {
    v5 = v9;
    if ( v9 )
    {
      Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v8);
      if ( (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v5 + 64LL))(v5, &v8) >= 0 )
        v4 = v8 != 0;
    }
  }
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v8);
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v9);
  return v4;
}
