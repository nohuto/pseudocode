/*
 * XREFs of IsItemUnderVisibleTopLevelNamespace @ 0x18006DF30
 * Callers:
 *     ?ShouldShowItemInNavPane@@YA_NPEAUIShellItem@@@Z @ 0x1801AB060 (-ShouldShowItemInNavPane@@YA_NPEAUIShellItem@@@Z.c)
 *     _lambda_277ac964040a8e01851fe8ef244203e8_::operator() @ 0x1803AFF70 (_lambda_277ac964040a8e01851fe8ef244203e8_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180026C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?GetTopLevelNamespaceItem@@YAJPEAUIShellItem@@PEAPEAUIShellItem2@@@Z @ 0x1801B82B4 (-GetTopLevelNamespaceItem@@YAJPEAUIShellItem@@PEAPEAUIShellItem2@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

_BOOL8 __fastcall IsItemUnderVisibleTopLevelNamespace(struct IShellItem *a1)
{
  BOOL v2; // ebx
  int v4; // [rsp+38h] [rbp+10h] BYREF
  int v5; // [rsp+40h] [rbp+18h] BYREF
  struct IShellItem2 *v6; // [rsp+48h] [rbp+20h] BYREF

  v6 = 0LL;
  v4 = 0;
  v5 = 0;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v6);
  v2 = GetTopLevelNamespaceItem(a1, &v6) >= 0
    && ((unsigned int (__fastcall *)(struct IShellItem2 *, __int64, int *))v6->lpVtbl->GetAttributes)(
         v6,
         0x100000LL,
         &v5)
    && ((int (__fastcall *)(struct IShellItem2 *, const PROPERTYKEY *, int *))v6->lpVtbl->GetBool)(
         v6,
         &PKEY_IsPinnedToNameSpaceTree,
         &v4) >= 0
    && v4;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v6);
  return v2;
}
